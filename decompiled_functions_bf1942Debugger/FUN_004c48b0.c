/*
 * Program: BF1942_r.exe
 * Function: FUN_004c48b0
 * Entry: 004c48b0
 * Naming: address-based
 */


void FUN_004c48b0(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x16b4);
  if (iVar1 < 0xe) {
    *(ushort *)(in_ECX + 0x16b0) =
         *(ushort *)(in_ECX + 0x16b0) | (ushort)(param_2 << ((byte)iVar1 & 0x1f));
    *(int *)(in_ECX + 0x16b4) = iVar1 + 3;
  }
  else {
    *(ushort *)(in_ECX + 0x16b0) =
         *(ushort *)(in_ECX + 0x16b0) | (ushort)(param_2 << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) =
         *(undefined1 *)(in_ECX + 0x16b0);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
         *(undefined1 *)(in_ECX + 0x16b1);
    iVar1 = *(int *)(in_ECX + 0x16b4);
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    *(int *)(in_ECX + 0x16b4) = iVar1 + -0xd;
    *(ushort *)(in_ECX + 0x16b0) = (ushort)param_2 >> (0x10U - (char)iVar1 & 0x1f);
  }
  FUN_004c4527(1);
  return;
}


