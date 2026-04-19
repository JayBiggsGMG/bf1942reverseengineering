// Function: FUN_0068e0f0
// Address: 0068e0f0


void __fastcall FUN_0068e0f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBP;
  undefined4 *puVar4;
  
  piVar2 = *(int **)(param_1 + 0xc);
  if ((piVar2 != (int *)0x0) && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    if (piVar2 == *(int **)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return;
    }
    iVar1 = (**(code **)(*piVar2 + 8))(DAT_008dcbe0);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 8))(DAT_008dcbe0);
    if ((iVar1 != 0) && (piVar2 != (int *)0x0)) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc) + 0x3c))();
      puVar4 = (undefined4 *)&stack0xffffffb8;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      (**(code **)(*piVar2 + 0x7c))(unaff_EBP);
      (**(code **)(**(int **)(param_1 + 0xc) + 0x40))(&stack0xffffffb4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


