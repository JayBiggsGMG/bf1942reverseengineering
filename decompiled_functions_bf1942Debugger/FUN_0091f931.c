/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f931
 * Entry: 0091f931
 * Naming: address-based
 */


void FUN_0091f931(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x14))();
  if (cVar1 == '\0') {
    *(undefined1 *)((int)in_ECX + 0x59) = 0;
    in_ECX[0x22] = -0x40800000;
    if (in_ECX[0x3c] != 0) {
      FUN_00913420();
      in_ECX[0x3c] = 0;
    }
  }
  else {
    FUN_0091e809(param_1);
    FUN_0091d70a(param_1);
    if (in_ECX[0x17] == 0) {
      FUN_0091f4a9();
    }
    else {
      FUN_0091f4d1();
    }
    *(undefined1 *)(in_ECX + 0x16) = 0;
    *(undefined1 *)(in_ECX + 0x24) = 0;
  }
  return;
}


