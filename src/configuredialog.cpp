/*
  This file is part of KAddressBook.

  SPDX-FileCopyrightText: 2024-2026 Laurent Montel <montel@kde.org>

  SPDX-License-Identifier: GPL-2.0-or-later
*/

#include "configuredialog.h"

#include <KConfigGroup>
#include <KSharedConfig>
#include <kconfig_version.h>
using namespace Qt::Literals::StringLiterals;

namespace
{
constexpr auto myConfigureDialogConfigGroupName = "ConfigureDialog"_L1;
}

ConfigureDialog::ConfigureDialog(QWidget *parent)
    : KCMultiDialog(parent)
{
}

ConfigureDialog::~ConfigureDialog()
{
    writeConfig();
}

void ConfigureDialog::showEvent(QShowEvent *ev)
{
    KPageDialog::showEvent(ev);
    readConfig();
}

void ConfigureDialog::readConfig()
{
    const KConfigGroup group(KSharedConfig::openStateConfig(), myConfigureDialogConfigGroupName);
    const QSize size = group.readEntry("Size", QSize(600, 400));
    if (size.isValid()) {
        resize(size);
    }
}

void ConfigureDialog::writeConfig()
{
    KConfigGroup group(KSharedConfig::openStateConfig(), myConfigureDialogConfigGroupName);
    group.writeEntry("Size", size());
#if KCONFIG_VERSION >= QT_VERSION_CHECK(6, 33, 0)
    group.syncNow();
#else
    group.sync();
#endif
}
