// Function: FUN_00668af0
// Address: 00668af0


void __fastcall FUN_00668af0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    CloseHandle((HANDLE)*puVar1);
    FUN_0045bb60(puVar1);
  }
  return;
}


