/*
 * Program: BF1942_r.exe
 * Function: FUN_0088c63a
 * Entry: 0088c63a
 * Naming: address-based
 */


void FUN_0088c63a(undefined4 param_1,int *param_2,float param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = (**(code **)(*param_2 + 0xcc))();
  if (param_3 < 0.0) {
    iVar2 = FUN_007f13a4(uVar1);
    if ((*(uint *)(iVar2 + 4) >> 4 & 1) == 0) {
      param_3 = 75.0;
    }
    else {
      param_3 = 600.0;
    }
  }
  iVar2 = *in_ECX;
  uVar1 = FUN_0088b4a9(param_2);
  (**(code **)(iVar2 + 0x44))(param_1,param_3,param_2,1,uVar1);
  return;
}


