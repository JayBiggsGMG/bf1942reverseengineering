// Function: FUN_00808f5d
// Address: 00808f5d


undefined4
FUN_00808f5d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,float param_6)

{
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  thunk_FUN_00808e26(local_24,param_2,param_5,param_6);
  thunk_FUN_00808e26(local_14,param_3,param_4,param_6);
  param_6 = (1.0 - param_6) * param_6;
  thunk_FUN_00808e26(param_1,local_24,local_14,param_6 + param_6);
  return param_1;
}


