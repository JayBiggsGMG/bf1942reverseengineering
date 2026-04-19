// Function: FUN_0060e700
// Address: 0060e700


undefined4 __thiscall
FUN_0060e700(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_4;
  
  local_4 = param_1;
  piVar1 = (int *)FUN_0063c8a0(&local_4,&param_2);
  if ((*piVar1 != *(int *)(param_1 + 0xc)) && (*(int *)(*piVar1 + 0x10) != 0)) {
    uVar3 = *param_3;
    uVar4 = param_4;
    uVar2 = FUN_005828e0(param_4);
    uVar3 = FUN_00668d60(uVar3,uVar2,uVar4);
    return uVar3;
  }
  return 5;
}


