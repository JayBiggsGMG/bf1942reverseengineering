/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4527
 * Entry: 004c4527
 * Naming: address-based
 */


void FUN_004c4527(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 *in_EDX;
  byte bVar2;
  
  iVar1 = FUN_004c44d0();
  *(undefined4 *)(iVar1 + 0x16ac) = 8;
  if (param_1 != 0) {
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = (byte)in_ECX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    bVar2 = (byte)((uint)in_ECX >> 8);
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = ~(byte)in_ECX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    *(byte *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = ~bVar2;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *(undefined1 *)(*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 8)) = *in_EDX;
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    in_EDX = in_EDX + 1;
  }
  return;
}


