/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getIntroMoviePath
 * Entry: 005e3fa0
 * Naming: semantic
 */


/* dice::bf::Setup::getIntroMoviePath(std::string) const */

longlong __thiscall dice::bf::Setup::getIntroMoviePath(longlong param_1,undefined8 param_2)

{
  uint local_20 [8];
  
  __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsN4dice4ref219NoCaseStringCompareESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSM_18__generic_iteratorILu7__bool80EEERKT_
            (local_20,param_1 + 0x640,param_2);
  if ((ulonglong)local_20[0] == (param_1 + 0x644U & 0xffffffff)) {
    param_1 = param_1 + 0x64c;
  }
  else {
    param_1 = (ulonglong)local_20[0] + 0x18;
  }
  return param_1;
}


