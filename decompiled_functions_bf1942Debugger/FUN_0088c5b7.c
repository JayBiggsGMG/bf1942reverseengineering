/*
 * Program: BF1942_r.exe
 * Function: FUN_0088c5b7
 * Entry: 0088c5b7
 * Naming: address-based
 */


void FUN_0088c5b7(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  uVar1 = (**(code **)(*param_1 + 0xcc))();
  iVar2 = FUN_007f13a4(uVar1);
  if (iVar2 == -0x24) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x2c);
  }
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_0088b16b();
    iVar2 = *in_ECX;
    uVar1 = FUN_0088b3b7(param_1);
    (**(code **)(iVar2 + 0x44))(param_2,(float)fVar3,param_1,1,uVar1);
    iVar2 = *in_ECX;
    uVar1 = FUN_0088b3b7(param_1);
    (**(code **)(iVar2 + 0x44))(param_2,(float)fVar3,param_1,0,uVar1);
  }
  return;
}


