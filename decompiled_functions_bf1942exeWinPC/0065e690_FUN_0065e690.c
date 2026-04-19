// Function: FUN_0065e690
// Address: 0065e690


void __fastcall FUN_0065e690(int param_1)

{
  int iVar1;
  int local_4;
  
  *(undefined4 *)(param_1 + 4) = 1;
  local_4 = param_1;
  iVar1 = FUN_0045baf0(0x1a8);
  if (iVar1 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_0065e420();
  }
  FUN_00748870(&local_4);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}


