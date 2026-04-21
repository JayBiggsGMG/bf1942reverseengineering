/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getPlayerControlObject
 * Entry: 0082902c
 * Naming: semantic
 */


/* dice::ref2::world::getPlayerControlObject(dice::ref2::world::IObject*) */

ulonglong dice::ref2::world::getPlayerControlObject(IObject *param_1)

{
  ulonglong uVar1;
  int *piVar2;
  
  if (param_1 == (IObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
    if ((uVar1 & 0xffffffff) != 0) break;
    piVar2 = (int *)piVar2[0x14];
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  return uVar1;
}


