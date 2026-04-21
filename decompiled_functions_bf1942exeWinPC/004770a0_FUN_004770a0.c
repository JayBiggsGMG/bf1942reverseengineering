// Function: FUN_004770a0
// Address: 004770a0


bool __fastcall FUN_004770a0(SOCKET param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_4;
  
  local_4 = param_2;
  iVar1 = setsockopt(param_1,0xffff,0x1002,(char *)&local_4,4);
  return iVar1 != -1;
}


