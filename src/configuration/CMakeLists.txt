add_library(kaddressbook_config_plugins MODULE)

# precompiled headers support
if(ENABLE_PCH)
    target_precompile_headers(
        kaddressbook_config_plugins
        PRIVATE
            <QObject>
            <QString>
            <QStringList>
            <QWidget>
            <QVBoxLayout>
            <KLocalizedString>
            <KPluginFactory>
            <memory>
    )
endif()

target_sources(
    kaddressbook_config_plugins
    PRIVATE
        kaddressbook_config_plugins.cpp
        kaddressbookconfigpluginlistwidget.cpp
        kaddressbook_config_plugins.h
        kaddressbookconfigpluginlistwidget.h
)

ecm_qt_declare_logging_category(kaddressbook_config_plugins HEADER kaddressbook_configure_debug.h IDENTIFIER KADDRESSBOOK_CONFIGURE_LOG CATEGORY_NAME org.kde.pim.kaddressbook_configure
        DESCRIPTION "kaddressbook (configure)"
        EXPORT KADDRESSBOOK
)

if(COMPILE_WITH_UNITY_CMAKE_SUPPORT)
    set_target_properties(
        kaddressbook_config_plugins
        PROPERTIES
            UNITY_BUILD
                ON
    )
endif()
target_link_libraries(
    kaddressbook_config_plugins
    KF6::KCMUtils
    KF6::I18n
    kaddressbookprivate
    KPim6AddressbookImportExport
)

install(TARGETS kaddressbook_config_plugins DESTINATION ${KDE_INSTALL_PLUGINDIR}/pim6/kcms/kaddressbook)

if(HAVE_ACTIVITY_SUPPORT)
    add_library(kaddressbook_config_activities MODULE)

    # precompiled headers support
    if(ENABLE_PCH)
        target_precompile_headers(
            kaddressbook_config_activities
            PRIVATE
                <QObject>
                <QString>
                <QWidget>
                <QVBoxLayout>
                <KLocalizedString>
                <KPluginFactory>
                <memory>
        )
    endif()

    target_sources(
        kaddressbook_config_activities
        PRIVATE
            kaddressbook_config_activities.cpp
            kaddressbook_config_activities.h
    )

    ecm_qt_declare_logging_category(kaddressbook_config_activities HEADER kaddressbook_configure_debug.h IDENTIFIER KADDRESSBOOK_CONFIGURE_LOG CATEGORY_NAME org.kde.pim.kaddressbook_configure
        DESCRIPTION "kaddressbook (configure)"
        EXPORT KADDRESSBOOK
    )

    if(COMPILE_WITH_UNITY_CMAKE_SUPPORT)
        set_target_properties(
            kaddressbook_config_activities
            PROPERTIES
                UNITY_BUILD
                    ON
        )
    endif()
    target_link_libraries(
        kaddressbook_config_activities
        KF6::KCMUtils
        KF6::I18n
        kaddressbookprivate
        KPim6::PimCommonActivities
    )

    install(TARGETS kaddressbook_config_activities DESTINATION ${KDE_INSTALL_PLUGINDIR}/pim6/kcms/kaddressbook)
endif()

##################################################
if(TARGET KF6::UserFeedbackWidgets)
    add_library(kaddressbook_config_userfeedback MODULE)

    # precompiled headers support
    if(ENABLE_PCH)
        target_precompile_headers(
            kaddressbook_config_userfeedback
            PRIVATE
                <QObject>
                <QString>
                <QWidget>
                <QVBoxLayout>
                <KLocalizedString>
                <KPluginFactory>
                <memory>
        )
    endif()

    target_sources(
        kaddressbook_config_userfeedback
        PRIVATE
            kaddressbook_config_userfeedback.cpp
            kaddressbook_config_userfeedback.h
    )

    if(COMPILE_WITH_UNITY_CMAKE_SUPPORT)
        set_target_properties(
            kaddressbook_config_userfeedback
            PROPERTIES
                UNITY_BUILD
                    ON
        )
    endif()
    target_link_libraries(
        kaddressbook_config_userfeedback
        KF6::KCMUtils
        KF6::I18n
        kaddressbookprivate
        KF6::UserFeedbackWidgets
    )

    install(TARGETS kaddressbook_config_userfeedback DESTINATION ${KDE_INSTALL_PLUGINDIR}/pim6/kcms/kaddressbook)
endif()
######################################################

add_library(kaddressbook_config_ldap MODULE)

# precompiled headers support
if(ENABLE_PCH)
    target_precompile_headers(
        kaddressbook_config_ldap
        PRIVATE
            <QObject>
            <QString>
            <QWidget>
            <QVBoxLayout>
            <KLocalizedString>
            <KPluginFactory>
            <memory>
    )
endif()

target_sources(
    kaddressbook_config_ldap
    PRIVATE
        kaddressbook_config_ldap.h
        kaddressbook_config_ldap.cpp
)

if(COMPILE_WITH_UNITY_CMAKE_SUPPORT)
    set_target_properties(
        kaddressbook_config_ldap
        PROPERTIES
            UNITY_BUILD
                ON
    )
endif()
target_link_libraries(
    kaddressbook_config_ldap
    KF6::KCMUtils
    KF6::I18n
    kaddressbookprivate
    KPim6::LdapWidgets
)

if(HAVE_ACTIVITY_SUPPORT)
    target_link_libraries(kaddressbook_config_ldap KPim6::PimCommonActivities)
endif()
install(TARGETS kaddressbook_config_ldap DESTINATION ${KDE_INSTALL_PLUGINDIR}/pim6/kcms/kaddressbook)
