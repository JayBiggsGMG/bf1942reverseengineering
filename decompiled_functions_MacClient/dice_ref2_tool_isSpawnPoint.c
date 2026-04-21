/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::isSpawnPoint
 * Entry: 0020f15c
 * Naming: semantic
 */


/* dice::ref2::tool::isSpawnPoint(dice::ref2::world::IObject*) */

ulonglong dice::ref2::tool::isSpawnPoint(IObject *param_1)

{
  ulonglong uVar1;
  
  if (param_1 == (IObject *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c47c);
    uVar1 = ((-uVar1 | uVar1) << 0x20) >> 0x3f;
  }
  return uVar1;
}


