// Function: FUN_00511820
// Address: 00511820


byte * __fastcall FUN_00511820(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_005091c0();
    *(byte *)(param_1 + 0xa4) = *(byte *)(iVar2 + 0xf8) >> 1 & 1;
    return (byte *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    cVar1 = **(char **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_005091c0();
    *(byte *)(iVar2 + 0xf8) = *(byte *)(iVar2 + 0xf8) ^ (cVar1 << 1 ^ *(byte *)(iVar2 + 0xf8)) & 2;
  }
  return (byte *)0x0;
}


