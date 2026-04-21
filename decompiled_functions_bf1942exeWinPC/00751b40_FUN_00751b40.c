// Function: FUN_00751b40
// Address: 00751b40


int FUN_00751b40(int param_1)

{
  char cVar1;
  
  if ((*(uint *)(param_1 + 4) >> 0x16 & 1) != 0) {
    return (*(uint *)(param_1 + 4) >> 0x1e) << 8;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x68))();
  if ((cVar1 != '\0') &&
     (((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0 || ((*(uint *)(param_1 + 4) >> 6 & 1) != 0)))) {
    return 1;
  }
  return 0;
}


