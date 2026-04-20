/*
 * Program: BF1942_r.exe
 * Function: FUN_0089efc2
 * Entry: 0089efc2
 * Naming: address-based
 */


void FUN_0089efc2(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  FUN_0088b06c();
  *in_ECX = &PTR_FUN_00baf0c8;
  *(undefined1 *)(in_ECX + 1) = 1;
  FUN_0089e9ba();
  FUN_0089e9dd();
  FUN_0089e9f0();
  FUN_0089ea13();
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a5178(0x40,1);
  }
  in_ECX[0xe] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006a26df(0x10,1);
  }
  in_ECX[0xf] = uVar2;
  return;
}


