/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitPart::setTeam
 * Entry: 000f3cf4
 * Naming: semantic
 */


/* dice::ref2::world::KitPart::setTeam(int) */

void __thiscall dice::ref2::world::KitPart::setTeam(KitPart *this,int param_1)

{
  ulonglong uVar1;
  int iStack0000001c;
  uint local_20;
  uint local_1c [7];
  
  uVar1 = (ulonglong)*(uint *)(this + 0x4c);
  *(int *)(this + 0x10c) = param_1;
  iStack0000001c = param_1;
  __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
            (&local_20,uVar1 + 0x194,&stack0x0000001c);
  if ((ulonglong)local_20 == (uVar1 + 0x198 & 0xffffffff)) {
    __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
              (local_1c,uVar1 + 0x194,&DAT_008fe2d8);
    local_20 = local_1c[0];
  }
  if ((ulonglong)local_20 != (uVar1 + 0x198 & 0xffffffff)) {
    setGeometry((IObject *)this,(string *)(local_20 + 0x10));
  }
  return;
}


