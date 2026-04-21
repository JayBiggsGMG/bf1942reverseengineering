// Function: FUN_007ef3f0
// Address: 007ef3f0


undefined4 __thiscall FUN_007ef3f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int **)(param_1 + 0xc) != (int *)0x0) && (*(int **)(param_1 + 8) != (int *)0x0)) {
    iVar1 = **(int **)(param_1 + 8);
    (**(code **)(**(int **)(param_1 + 0xc) + 0x5c))(param_2,param_3);
    uVar2 = FUN_00804af0();
    uVar2 = (**(code **)(iVar1 + 0x40))(param_2,uVar2);
    return uVar2;
  }
  return 1;
}


