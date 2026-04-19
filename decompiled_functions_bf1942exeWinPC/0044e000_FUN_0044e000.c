// Function: FUN_0044e000
// Address: 0044e000


void __fastcall FUN_0044e000(int param_1)

{
  undefined4 *puVar1;
  int local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x25c);
  local_4 = param_1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0044c500(&local_4,0,0);
    return;
  }
  FUN_0044c500(&local_4,*puVar1,puVar1);
  return;
}


