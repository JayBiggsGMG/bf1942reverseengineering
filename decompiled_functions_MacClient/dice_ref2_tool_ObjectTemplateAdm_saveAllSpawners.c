/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::saveAllSpawners
 * Entry: 00215608
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::saveAllSpawners() */

undefined8 __thiscall dice::ref2::tool::ObjectTemplateAdm::saveAllSpawners(ObjectTemplateAdm *this)

{
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  std::string::string(asStack_60,"temp/SoldierSpawns.con");
  saveAllObjects(this,asStack_60,1,0,0);
  std::string::~string(asStack_60);
  std::string::string(asStack_54,"temp/ObjectSpawns.con");
  saveAllObjects(this,asStack_54,0,1,0);
  std::string::~string(asStack_54);
  std::string::string(asStack_48,"temp/ControlPoints.con");
  saveAllObjects(this,asStack_48,0,0,1);
  std::string::~string(asStack_48);
  std::string::string(asStack_3c,"temp/SoldierSpawnTemplates.con");
  saveAllSpawnTemplates(this,asStack_3c,1,0,0);
  std::string::~string(asStack_3c);
  std::string::string(asStack_30,"temp/ObjectSpawnTemplates.con");
  saveAllSpawnTemplates(this,asStack_30,0,1,0);
  std::string::~string(asStack_30);
  std::string::string(asStack_24,"temp/ControlPointTemplates.con");
  saveAllSpawnTemplates(this,asStack_24,0,0,1);
  std::string::~string(asStack_24);
  return 1;
}


