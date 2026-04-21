/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getClassNameFromTemplateClassID
 * Entry: 0018f3b4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::getClassNameFromTemplateClassID(unsigned int) const */

ObjectTemplateManager * __thiscall
dice::ref2::world::ObjectTemplateManager::getClassNameFromTemplateClassID
          (ObjectTemplateManager *this,uint param_1)

{
  uint uStack0000001c;
  ObjectTemplateManager *local_20 [8];
  
  uStack0000001c = param_1;
  if (DAT_009a2808 == '\0') {
    std::string::string((string *)&DAT_009a27f0,"UnknownTemplateClass");
    ___register_global_object(&DAT_009a27f0,std::string::~string,&DAT_009a27fc);
    DAT_009a2808 = '\x01';
  }
  __ZNKSt14__tree_deleterISt4pairIKjSsENSt18__map_do_transformIjSsSt4lessIjESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIjEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x30,&stack0x0000001c);
  if (local_20[0] == this + 0x34) {
    local_20[0] = (ObjectTemplateManager *)&DAT_009a27f0;
  }
  else {
    local_20[0] = local_20[0] + 0x10;
  }
  return local_20[0];
}


