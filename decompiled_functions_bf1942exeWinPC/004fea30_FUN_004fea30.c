// Function: FUN_004fea30
// Address: 004fea30


void __fastcall FUN_004fea30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x2f8) != 0) {
    iVar1 = FUN_00406a20();
    (**(code **)(**(int **)(param_1 + 0x2f8) + 0x3c))(*(undefined4 *)(iVar1 + 0xa4),0xffffffff);
    *(undefined4 *)(param_1 + 0x2f8) = 0;
    *(undefined1 *)(param_1 + 0x14c) = 0;
    FUN_004fae80(0);
    if (*(int *)(param_1 + 0x2c8) != -1) {
      piVar2 = (int *)(**(code **)(*(int *)(param_1 + -4) + 0x14))(*(int *)(param_1 + 0x2c8));
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcc58);
        (**(code **)(*piVar2 + 0x28))();
      }
    }
  }
  return;
}


