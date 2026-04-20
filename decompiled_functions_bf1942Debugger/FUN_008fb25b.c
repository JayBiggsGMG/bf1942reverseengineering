/*
 * Program: BF1942_r.exe
 * Function: FUN_008fb25b
 * Entry: 008fb25b
 * Naming: address-based
 */


void FUN_008fb25b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_20 [24];
  float local_8;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (((iVar1 != 0) && (fVar2 = (float10)FUN_008ead6b(), (float10)1.0 <= fVar2)) &&
     (fVar2 = (float10)FUN_008ead6b(), fVar2 < (float10)2.0)) {
    fVar2 = (float10)FUN_008ead6b();
    FUN_008eae2e(param_5,iVar1,0x3f800000);
    param_5 = local_20;
    local_8 = (float)(fVar2 - (float10)1.0);
  }
  FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
  return;
}


