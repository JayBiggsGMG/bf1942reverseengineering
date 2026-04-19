// Function: FUN_00802bc0
// Address: 00802bc0


void __fastcall FUN_00802bc0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x78);
  if (puVar1 != *(undefined4 **)(param_1 + 0x7c)) {
    do {
      FUN_00802a40(*puVar1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(param_1 + 0x7c));
  }
  return;
}


