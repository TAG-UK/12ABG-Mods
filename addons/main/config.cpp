#include "script_version.hpp"

#define QUOTE(var) #var

class CfgPatches {
    class TAG_Mods_Main {
        name = "TAG UK | 12th Armoured Battlegroup - Mods Main";
        units[] = {};
        weapons[] = {};
        requiredVersion = 1.62;
        requiredAddons[] = {"A3_Data_F"};
        author = "TAG UK | 12th Armoured Battlegroup";
        authors[] = {"TAG UK | 12th Armoured Battlegroup"};
        version = QUOTE(MAJOR.MINOR.PATCHLVL);
        versionStr = QUOTE(MAJOR.MINOR.PATCHLVL);
        versionAr[] = {MAJOR,MINOR,PATCHLVL};
    };
};

// Global Editor Category (The "NATO/CSAT" level tab)
class CfgEditorCategories {
    class TAG_Editor_Cat {
        displayName = "TAG UK | 12th Armoured Battlegroup";
    };
};

// Global Subcategory (The "Infantry/Cars" folder inside the tab)
class CfgEditorSubcategories {
    class TAG_SubCat_Vehicles {
        displayName = "Vehicles (Reinforced)";
    };
};

// Global Faction (Links to Side and Category)
class CfgFactionClasses {
    class TAG_Faction {
        displayName = "TAG UK | 12th Armoured Battlegroup";
        side = 1; // BLUFOR
        priority = 1;
    };
};

class CfgMods {
    author = "TAG UK | 12th Armoured Battlegroup";
    logo = "z\tag\addons\main\data\icon_128_ca.paa";
    logoOver = "z\tag\addons\main\data\icon_128_highlight_ca.paa";
    logoSmall = "z\tag\addons\main\data\icon_64_ca.paa";
    name = "TAG UK | 12th Armoured Battlegroup - Mods";
    overview = "TAG UK | 12th Armoured Battlegroup";
    picture = "z\tag\addons\main\data\title_co.paa";
    tooltip = "TAG UK";
    tooltipOwned = "TAG UK | 12th Armoured Battlegroup";
};
