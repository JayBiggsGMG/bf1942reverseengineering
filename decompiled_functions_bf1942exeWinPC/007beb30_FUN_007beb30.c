// Function: FUN_007beb30
// Address: 007beb30


void __fastcall
FUN_007beb30(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int local_c [3];
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    local_c[2] = param_3;
    local_c[1] = 0;
    local_c[0] = param_1;
    (**(code **)(*param_4 + 4))(local_c,param_5);
  }
  return;
}


