/*
 * Program: BF1942_r.exe
 * Function: FUN_0078584b
 * Entry: 0078584b
 * Naming: address-based
 */


void FUN_0078584b(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = param_1;
  *(undefined4 *)(in_ECX + 0x44) = param_2;
  *(undefined4 *)(in_ECX + 0x48) = param_3;
  *(int *)(in_ECX + 0x4c) = param_4;
  cVar1 = thunk_FUN_00472e32();
  if ((cVar1 == '\0') && (param_4 != 0)) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    cVar1 = thunk_FUN_00472e32();
    if ((cVar1 != '\0') && (param_4 == 0)) {
      *(undefined4 *)(in_ECX + 0x4c) = 0x3c;
    }
  }
  return;
}


