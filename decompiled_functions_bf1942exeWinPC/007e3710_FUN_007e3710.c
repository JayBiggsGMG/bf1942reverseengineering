// Function: FUN_007e3710
// Address: 007e3710


undefined1 __thiscall
FUN_007e3710(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = FUN_007f32c0(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    return 0;
  }
  local_c = param_5;
  local_14 = 0x16;
  local_10 = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*param_1 + 0x6c))(param_2,param_4,param_3,&local_14);
  return 1;
}


