// Function: FUN_0062c930
// Address: 0062c930


void __thiscall FUN_0062c930(int param_1,int param_2)

{
  int *piVar1;
  
  if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 != 0)) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x2c))(*(undefined4 *)(param_1 + 0x98),0);
    piVar1 = *(int **)(param_2 + 4);
    if (piVar1 != *(int **)(param_2 + 8)) {
      do {
        DAT_009595e5 = '\x01' - (*(char *)(*piVar1 + 0x5c) != -1);
        FUN_0062b8d0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c));
        piVar1 = piVar1 + 1;
      } while (piVar1 != *(int **)(param_2 + 8));
    }
    DAT_009595e5 = 1;
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x30))();
    FUN_00723ee0(0,0);
  }
  return;
}


