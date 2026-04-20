/*
 * Program: BF1942_r.exe
 * Function: FUN_008c0339
 * Entry: 008c0339
 * Naming: address-based
 */


void FUN_008c0339(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  FUN_008e1f0d(param_2,param_3);
  *in_ECX = &PTR_FUN_00bb3550;
  in_ECX[0xb] = param_1;
  *(undefined1 *)(in_ECX + 0xc) = 1;
  piVar1 = (int *)FUN_007f13a4(param_1);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
    in_ECX[8] = *puVar2;
    in_ECX[9] = puVar2[1];
    in_ECX[10] = puVar2[2];
  }
  FUN_00833b2e(in_ECX);
  return;
}


