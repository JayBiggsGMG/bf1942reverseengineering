/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::KeyMap::convertKey
 * Entry: 00267764
 * Naming: semantic
 */


/* dice::matchmaking::KeyMap::convertKey(std::string const&) const */

KeyMap * __thiscall dice::matchmaking::KeyMap::convertKey(KeyMap *this,string *param_1)

{
  KeyMap *local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,this,param_1);
  if (local_20[0] == this + 4) {
    local_20[0] = (KeyMap *)&DAT_009badc8;
  }
  else {
    local_20[0] = local_20[0] + 0x18;
  }
  return local_20[0];
}


