/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab29f
 * Entry: 008ab29f
 * Naming: address-based
 */


void FUN_008ab29f(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  FUN_008ab255(in_ECX[2]);
  iVar1 = thunk_FUN_00494e6c(0x40);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_008aab27();
  }
  in_ECX[2] = puVar2;
  *puVar2 = *in_ECX;
  *(undefined4 *)(in_ECX[2] + 0x20) = 0;
  *(undefined4 *)(in_ECX[2] + 0x24) = 1;
  FUN_008aab64(in_ECX[2]);
  return;
}


