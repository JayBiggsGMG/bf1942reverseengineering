/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac13d
 * Entry: 008ac13d
 * Naming: address-based
 */


void FUN_008ac13d(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bb0324;
  piVar1 = (int *)(**(code **)(*(int *)in_ECX[1] + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x24))(0xeaa654fb,0xeaa654fb);
  if (iVar2 == 0) {
    iVar2 = *DAT_00c3ada8;
    uVar3 = (**(code **)(*(int *)in_ECX[1] + 0x10))(in_ECX[7]);
    (**(code **)(iVar2 + 0x2c))(0,uVar3);
    iVar2 = *DAT_00c3ada8;
    uVar3 = (**(code **)(*(int *)in_ECX[1] + 0x10))(in_ECX[7]);
    (**(code **)(iVar2 + 0x2c))(1,uVar3);
  }
  thunk_FUN_00494f3a(in_ECX[7]);
  *in_ECX = &PTR_LAB_00ba8358;
  return;
}


