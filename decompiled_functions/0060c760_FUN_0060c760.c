// Function: FUN_0060c760
// Address: 0060c760


void __thiscall FUN_0060c760(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if ((*piVar1 != *(int *)(param_1 + 0xc)) && (*(int *)(*piVar1 + 0x10) != 0)) {
    *(undefined4 *)(param_1 + 0x4c) = param_3;
    FUN_00668f70(param_1 + 0x40);
  }
  return;
}


