// Function: FUN_006644c0
// Address: 006644c0


void __fastcall FUN_006644c0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    if (*(char *)(param_1 + 0x5d) != '\0') {
      FUN_00664290();
      return;
    }
    (**(code **)(*DAT_009a99d8 + 0x58))();
    uVar3 = 0;
    (**(code **)(*DAT_009a99d8 + 0x54))(0);
    uVar1 = (**(code **)(*DAT_009a99d8 + 0x68))();
    (**(code **)(*DAT_009a99d8 + 100))(4);
    uVar2 = (**(code **)(*DAT_009a99d8 + 0x10))(param_1 + 8);
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 4))();
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    (**(code **)(*DAT_009a99d8 + 100))(uVar1);
    (**(code **)(*DAT_009a99d8 + 0x54))(uVar3);
  }
  return;
}


