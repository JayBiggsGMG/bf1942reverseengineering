// Function: FUN_00790160
// Address: 00790160


bool __fastcall FUN_00790160(int param_1)

{
  int *piVar1;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_00740a00(&local_4,&stack0x00000004);
  return *piVar1 != *(int *)(param_1 + 0xfc);
}


