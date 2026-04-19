// Function: FUN_005bdd30
// Address: 005bdd30


void __fastcall FUN_005bdd30(int param_1)

{
  int *piVar1;
  int *unaff_retaddr;
  
  if (*(int **)(param_1 + 0x80) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x80) + 8))(DAT_009034a0);
    FUN_004625c0(*(undefined4 *)(param_1 + 0x38));
    (**(code **)(*unaff_retaddr + 0x5c))();
    (**(code **)(**(int **)(param_1 + 0x80) + 0x24))(&stack0xffffffbc);
    FUN_006038c0();
    FUN_00460040();
    (**(code **)(**(int **)(param_1 + 0x7c) + 100))();
    FUN_0045fdc0();
    FUN_0045ffc0();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*DAT_009a9468 + 0x38))(unaff_retaddr,1);
      (**(code **)(*piVar1 + 0xc))(unaff_retaddr,0);
      (**(code **)(*DAT_009a9468 + 0x3c))();
    }
    FUN_00603900();
  }
  return;
}


