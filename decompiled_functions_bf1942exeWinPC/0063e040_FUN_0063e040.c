// Function: FUN_0063e040
// Address: 0063e040


undefined4 __fastcall FUN_0063e040(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    uVar1 = 0;
    do {
      (**(code **)(**(int **)(param_1 + 0x90) + 0xf4))(*(int **)(param_1 + 0x90),uVar1,0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 8);
    (**(code **)(**(int **)(param_1 + 0x90) + 0x130))(*(int **)(param_1 + 0x90),2);
    (**(code **)(**(int **)(param_1 + 0x90) + 0x160))(*(int **)(param_1 + 0x90),0);
    (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(*(int **)(param_1 + 0x90),0,0);
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x14c))(*(int **)(param_1 + 0x90),iVar2,0,0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    (**(code **)(**(int **)(param_1 + 0x90) + 8))(*(int **)(param_1 + 0x90));
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return 1;
}


