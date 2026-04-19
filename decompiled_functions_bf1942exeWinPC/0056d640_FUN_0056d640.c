// Function: FUN_0056d640
// Address: 0056d640


undefined4 FUN_0056d640(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    if (iVar1 == param_2) {
      return *(undefined4 *)(param_1 + 0x4c);
    }
  }
  return 0;
}


