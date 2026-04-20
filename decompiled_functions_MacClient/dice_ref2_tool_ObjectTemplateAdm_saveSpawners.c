/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveSpawners
 * Entry: 00215764
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveSpawners(__bool8, __bool8, __bool8) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::saveSpawners
          (ObjectTemplateAdm *param_1,char param_2,char param_3,char param_4)

{
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  if (param_2 != '\0') {
    std::string::string(asStack_60,"temp/SoldierSpawns.con");
    saveAllObjects(_param_1,asStack_60,1,0,0);
    std::string::~string(asStack_60);
    std::string::string(asStack_54,"temp/SoldierSpawnTemplates.con");
    saveAllSpawnTemplates(_param_1,asStack_54,1,0,0);
    std::string::~string(asStack_54);
  }
  if (param_3 != '\0') {
    std::string::string(asStack_48,"temp/ObjectSpawns.con");
    saveAllObjects(_param_1,asStack_48,0,1,0);
    std::string::~string(asStack_48);
    std::string::string(asStack_3c,"temp/ObjectSpawnTemplates.con");
    saveAllSpawnTemplates(_param_1,asStack_3c,0,1,0);
    std::string::~string(asStack_3c);
  }
  if (param_4 != '\0') {
    std::string::string(asStack_30,"temp/ControlPoints.con");
    saveAllObjects(_param_1,asStack_30,0,0,1);
    std::string::~string(asStack_30);
    std::string::string(asStack_24,"temp/ControlPointTemplates.con");
    saveAllSpawnTemplates(_param_1,asStack_24,0,0,1);
    std::string::~string(asStack_24);
  }
  return;
}


