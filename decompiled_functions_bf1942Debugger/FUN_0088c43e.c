/*
 * Program: BF1942_r.exe
 * Function: FUN_0088c43e
 * Entry: 0088c43e
 * Naming: address-based
 */


float10 FUN_0088c43e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  
  uVar2 = (**(code **)(*param_3 + 0xcc))();
  iVar3 = FUN_007f13a4(uVar2);
  if (iVar3 == 0) {
    fVar4 = (float10)0.0;
  }
  else {
    iVar1 = *in_ECX;
    uVar2 = (**(code **)(*param_3 + 0xd4))(iVar3);
    fVar4 = (float10)(**(code **)(iVar1 + 0x18))(param_1,param_2,0x42480000,uVar2);
  }
  return fVar4;
}


