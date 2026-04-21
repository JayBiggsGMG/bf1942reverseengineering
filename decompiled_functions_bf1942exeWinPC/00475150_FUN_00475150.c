// Function: FUN_00475150
// Address: 00475150


void __fastcall FUN_00475150(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_4;
  
  if (param_1[2] == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 1;
    if (param_1[0xdc] != 0) {
      local_4 = param_2;
      FUN_0047d8b0(param_1[0xdc],&local_4,param_1[0xdf],0,0,4);
    }
  }
  return;
}


