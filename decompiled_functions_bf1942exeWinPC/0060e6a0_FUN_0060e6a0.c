// Function: FUN_0060e6a0
// Address: 0060e6a0


undefined4 __thiscall
FUN_0060e6a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  undefined4 uVar2;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if ((*piVar1 != *(int *)(param_1 + 0xc)) && (*(int *)(*piVar1 + 0x10) != 0)) {
    uVar2 = FUN_00668d60(param_3,param_4,param_5);
    return uVar2;
  }
  return 5;
}


