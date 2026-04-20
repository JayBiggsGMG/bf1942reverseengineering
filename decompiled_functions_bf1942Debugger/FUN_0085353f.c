/*
 * Program: BF1942_r.exe
 * Function: FUN_0085353f
 * Entry: 0085353f
 * Naming: address-based
 */


float10 FUN_0085353f(int param_1,int *param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 uVar4;
  
  if ((*(uint *)(param_1 + 4) >> 0x16 & 1) == 0) {
    uVar1 = (**(code **)(*param_2 + 0xdc))();
    fVar2 = (float10)FUN_007f67f2(0x33,uVar1);
    if ((*(uint *)(param_1 + 4) >> 6 & 1) == 0) {
      uVar1 = (**(code **)(*param_2 + 0xdc))();
      uVar4 = 0x2a;
    }
    else {
      uVar1 = (**(code **)(*param_2 + 0xdc))();
      uVar4 = 0x35;
    }
    fVar3 = (float10)FUN_007f67f2(uVar4,uVar1);
    fVar2 = ((float10)1.0 - fVar3) * (float10)(float)(fVar2 + (float10)1.0);
  }
  else {
    fVar2 = (float10)1;
  }
  return fVar2;
}


