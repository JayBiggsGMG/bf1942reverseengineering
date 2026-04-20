/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac601
 * Entry: 008ac601
 * Naming: address-based
 */


void FUN_008ac601(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  *in_ECX = &PTR_FUN_00bb0324;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  in_ECX[0xc] = 0;
  in_ECX[5] = param_2;
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00bb033c;
    puVar1[1] = in_ECX;
  }
  uVar2 = FUN_008ac28e();
  in_ECX[7] = uVar2;
  return;
}


