// Function: FUN_00643860
// Address: 00643860


bool FUN_00643860(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  local_14 = (undefined1)param_2;
  local_10 = (undefined1)param_3;
  local_f = (undefined1)((uint)param_3 >> 8);
  local_e = (undefined1)((uint)param_3 >> 0x10);
  local_c = (undefined1)param_4;
  local_a = (undefined1)((uint)param_4 >> 0x10);
  local_9 = (undefined1)((uint)param_4 >> 0x18);
  local_8 = (undefined1)param_5;
  local_7 = (undefined1)((uint)param_5 >> 8);
  local_6 = (undefined1)((uint)param_5 >> 0x10);
  local_5 = (undefined1)((uint)param_5 >> 0x18);
  local_13 = (undefined1)((uint)param_2 >> 8);
  local_4 = (undefined1)param_6;
  local_3 = (undefined1)((ushort)param_6 >> 8);
  local_12 = (undefined1)((uint)param_2 >> 0x10);
  iVar1 = (**(code **)(*param_1 + 0x10))(&local_14,0x12);
  return iVar1 == 0x12;
}


