/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitTemplate::getKitIcon
 * Entry: 000f380c
 * Naming: semantic
 */


/* dice::ref2::world::KitTemplate::getKitIcon(int) */

void dice::ref2::world::KitTemplate::getKitIcon(int param_1)

{
  longlong in_r4;
  uint local_20 [8];
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,in_r4 + 0x1e8,&stack0x00000020);
  if ((ulonglong)local_20[0] != (in_r4 + 0x1ecU & 0xffffffff)) {
    std::string::assign((string *)param_1,(string *)(local_20[0] + 0x10));
  }
  return;
}


