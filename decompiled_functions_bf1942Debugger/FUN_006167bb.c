/*
 * Program: BF1942_r.exe
 * Function: FUN_006167bb
 * Entry: 006167bb
 * Naming: address-based
 */


void FUN_006167bb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  puVar2 = in_ECX + 3;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  *(undefined1 *)(in_ECX + 9) = param_5;
  return;
}


