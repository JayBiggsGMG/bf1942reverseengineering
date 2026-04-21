// Function: FUN_00512be0
// Address: 00512be0


byte * __fastcall FUN_00512be0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    iVar2 = FUN_005091c0();
    *(byte *)(param_1 + 0xa4) = *(byte *)(iVar2 + 0xf8) >> 5 & 1;
    return (byte *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    cVar1 = **(char **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    iVar2 = FUN_005091c0();
    *(byte *)(iVar2 + 0xf8) =
         *(byte *)(iVar2 + 0xf8) ^ (cVar1 << 5 ^ *(byte *)(iVar2 + 0xf8)) & 0x20;
  }
  return (byte *)0x0;
}


