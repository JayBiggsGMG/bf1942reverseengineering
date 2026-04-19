// Function: FUN_00553a10
// Address: 00553a10


undefined4 * __fastcall FUN_00553a10(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0050d720();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00537010(param_1);
    *puVar1 = &PTR_LAB_008f9e00;
    puVar1[0x1b] = &PTR_LAB_008f9dec;
    *(undefined1 *)(puVar1 + 0x48) = 1;
    puVar1[0x49] = 0;
    FUN_004a16b0(0x1000,0);
    return puVar1;
  }
  return (undefined4 *)0x0;
}


