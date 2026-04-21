// Function: FUN_00800390
// Address: 00800390


undefined4 __thiscall FUN_00800390(int param_1,int param_2)

{
  int local_4;
  
  if ((param_2 == *(int *)(param_1 + 0x40)) && (*(char *)(param_1 + 8) != '\0')) {
    return *(undefined4 *)(param_1 + 4);
  }
  local_4 = param_1;
  FUN_007444a0(&local_4,&param_2);
  if (local_4 == *(int *)(param_1 + 0x5c)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x30) + *(int *)(local_4 + 0x10) * 4);
}


