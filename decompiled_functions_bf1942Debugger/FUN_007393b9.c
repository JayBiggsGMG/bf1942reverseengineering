/*
 * Program: BF1942_r.exe
 * Function: FUN_007393b9
 * Entry: 007393b9
 * Naming: address-based
 */


void FUN_007393b9(void)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *in_ECX = &PTR_LAB_00b864b0;
  in_ECX[1] = 1;
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  puVar1 = in_ECX + 0x11;
  iVar2 = 0;
  do {
    iVar3 = iVar2 + 1;
    puVar1[-0xb] = 0;
    *puVar1 = 0x3f800000;
    puVar1[8] = 0;
    *(undefined1 *)((int)in_ECX + iVar2 + 0x84) = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar3;
  } while (iVar3 < 8);
  in_ECX[0x27] = 0xffffffff;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)((int)in_ECX + 0xb1) = 1;
  return;
}


