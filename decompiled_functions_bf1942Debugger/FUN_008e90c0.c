/*
 * Program: BF1942_r.exe
 * Function: FUN_008e90c0
 * Entry: 008e90c0
 * Naming: address-based
 */


void FUN_008e90c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  FUN_008fff50();
  *in_ECX = &PTR_FUN_00bb5e08;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  FUN_0072d433(0x1518,1);
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  in_ECX[0x1d] = 0;
  iVar1 = thunk_FUN_00494e6c(0x14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008f9554(0,0,0,0x3f800000);
  }
  in_ECX[5] = uVar2;
  return;
}


