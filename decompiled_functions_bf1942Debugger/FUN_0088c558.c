/*
 * Program: BF1942_r.exe
 * Function: FUN_0088c558
 * Entry: 0088c558
 * Naming: address-based
 */


void FUN_0088c558(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  
  uVar2 = (**(code **)(*param_3 + 0xcc))();
  piVar3 = (int *)FUN_007f13a4(uVar2);
  if (piVar3 != (int *)0x0) {
    iVar1 = *in_ECX;
    uVar2 = (**(code **)(*param_3 + 0xd4))(param_4,param_5);
    uVar2 = (**(code **)(*piVar3 + 0x18))(param_2,uVar2);
    (**(code **)(iVar1 + 0x40))(param_1,uVar2);
  }
  return;
}


