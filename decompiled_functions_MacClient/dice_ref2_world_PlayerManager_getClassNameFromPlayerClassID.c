/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::getClassNameFromPlayerClassID
 * Entry: 00033524
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::getClassNameFromPlayerClassID(unsigned int) const */

PlayerManager * __thiscall
dice::ref2::world::PlayerManager::getClassNameFromPlayerClassID(PlayerManager *this,uint param_1)

{
  uint uStack0000001c;
  PlayerManager *local_20 [8];
  
  uStack0000001c = param_1;
  if (DAT_0097f838 == '\0') {
    std::string::string((string *)&DAT_0097f820,"UnknownPlayerClass");
    ___register_global_object(&DAT_0097f820,std::string::~string,&DAT_0097f82c);
    DAT_0097f838 = '\x01';
  }
  __ZNKSt14__tree_deleterISt4pairIKjSsENSt18__map_do_transformIjSsSt4lessIjESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIjEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this + 0x30,&stack0x0000001c);
  if (local_20[0] == this + 0x34) {
    local_20[0] = (PlayerManager *)&DAT_0097f820;
  }
  else {
    local_20[0] = local_20[0] + 0x10;
  }
  return local_20[0];
}


