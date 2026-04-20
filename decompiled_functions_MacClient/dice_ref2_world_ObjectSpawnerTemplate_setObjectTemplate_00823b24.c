/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::setObjectTemplate
 * Entry: 00823b24
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::setObjectTemplate(std::string) */

void __thiscall
dice::ref2::world::ObjectSpawnerTemplate::setObjectTemplate
          (ObjectSpawnerTemplate *param_1,string *param_2)

{
  string asStack_20 [32];
  
  std::string::string(asStack_20,param_2);
  setObjectTemplate(_param_1,0,asStack_20);
  std::string::~string(asStack_20);
  return;
}


