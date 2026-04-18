// Function: FUN_0060c270
// Address: 0060c270


undefined4 __thiscall FUN_0060c270(int param_1,undefined4 param_2)

{
  int *piVar1;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if ((*piVar1 != *(int *)(param_1 + 0xc)) && (*(int *)(*piVar1 + 0x10) != 0)) {
    FUN_00668880();
    FUN_00669230(*(undefined4 *)(param_1 + 0x5c));
    FUN_00668890();
    return 0;
  }
  return 9;
}


