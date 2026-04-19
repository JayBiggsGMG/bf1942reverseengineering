// Function: FUN_0060e760
// Address: 0060e760


undefined1 __thiscall FUN_0060e760(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int local_4;
  
  local_4 = param_1;
  piVar2 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if ((*piVar2 != *(int *)(param_1 + 0xc)) && (*(int *)(*piVar2 + 0x10) != 0)) {
    FUN_00668880();
    uVar1 = FUN_00669620(param_3);
    FUN_00668890();
    return uVar1;
  }
  return 0;
}


