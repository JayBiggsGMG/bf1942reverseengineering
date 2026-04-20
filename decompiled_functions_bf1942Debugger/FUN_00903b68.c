/*
 * Program: BF1942_r.exe
 * Function: FUN_00903b68
 * Entry: 00903b68
 * Naming: address-based
 */


void FUN_00903b68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  int in_ECX;
  int *piVar1;
  float10 fVar2;
  undefined1 local_20 [12];
  float local_14;
  undefined4 local_10;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    if (*(float *)(in_ECX + 0x14) < 1.0) {
      if (*(float *)(in_ECX + 0x14) <= 0.0) {
        return;
      }
      FUN_008eae2e(param_5,0,0x3f800000);
      local_14 = *(float *)(param_5 + 0xc) * *(float *)(in_ECX + 0x14);
      if ((*(int **)(in_ECX + 8) == (int *)0x0) ||
         (fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1),
         fVar2 != (float10)0.0)) {
        local_10 = 0x3f800000;
      }
      else {
        local_10 = 0xbf800000;
      }
      piVar1 = *(int **)(in_ECX + 4);
      param_5 = local_20;
    }
    (**(code **)(*piVar1 + 0x54))(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


