// Function: FUN_0064e090
// Address: 0064e090


void __fastcall FUN_0064e090(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_006038c0();
  FUN_0045fce0();
  bVar1 = false;
  uVar3 = DAT_009c9f08;
  if (*(int *)(param_1 + 0x10) != 1) {
    if (*(int *)(param_1 + 0x10) == 2) {
      (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(param_1 + 0x94),0);
      (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(param_1 + 0x98),0);
      bVar1 = true;
      goto LAB_0064e0f9;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x90);
  }
  (**(code **)(*DAT_009a99d4 + 0x78))(uVar3,0);
LAB_0064e0f9:
  if (*(int *)(param_1 + 0x48) == 0) {
    if (bVar1) {
      (**(code **)(*DAT_009a99d4 + 0x88))();
      FUN_00603900();
      return;
    }
    (**(code **)(*DAT_009a99d4 + 0x84))(4,0,0);
  }
  else {
    uVar4 = 0;
    while (uVar2 = (**(code **)(**(int **)(param_1 + 0x48) + 0xc))(), uVar4 < uVar2) {
      (**(code **)(**(int **)(param_1 + 0x48) + 0x10))(uVar4);
      if (bVar1) {
        (**(code **)(*DAT_009a99d4 + 0x88))();
        (**(code **)(**(int **)(param_1 + 0x48) + 0x14))(uVar4);
        uVar4 = uVar4 + 1;
      }
      else {
        (**(code **)(*DAT_009a99d4 + 0x84))(4,0,0);
        (**(code **)(**(int **)(param_1 + 0x48) + 0x14))(uVar4);
        uVar4 = uVar4 + 1;
      }
    }
  }
  FUN_00603900();
  return;
}


