// Function: FUN_00411a50
// Address: 00411a50


void __fastcall FUN_00411a50(int param_1)

{
  undefined4 *puVar1;
  int local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  local_4 = param_1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00478870(&local_4,0,0);
    return;
  }
  FUN_00478870(&local_4,*puVar1,puVar1);
  return;
}


