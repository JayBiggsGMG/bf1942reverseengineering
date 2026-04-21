// Function: FUN_005727a0
// Address: 005727a0


void __fastcall FUN_005727a0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_007fd420();
  FUN_007fb1c0();
  (**(code **)(*param_1 + 4))(puVar1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  return;
}


