/*
 * Program: Battlefield 1942
 * Function: FUN_00675258
 * Entry: 00675258
 * Naming: address-based
 */


undefined8 FUN_00675258(undefined8 param_1,int *param_2)

{
  int *piVar2;
  int iVar3;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x20))(param_2,0x492fe0fe,0xd0867dfb);
  if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x14))(), iVar3 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


