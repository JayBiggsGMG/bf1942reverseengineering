// Function: FUN_00461140
// Address: 00461140


void __fastcall FUN_00461140(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  do {
    if ((param_1 == (int *)0x0) ||
       ((((iVar1 = (**(code **)(*param_1 + 0x78))(), iVar1 == 0 && (param_1[0x15] == 0)) &&
         (param_1[0x17] == 0)) &&
        ((iVar1 = (**(code **)(*(int *)param_1[0x13] + 0xc))(), iVar1 != DAT_008dcca8 &&
         (iVar1 != DAT_008dccfc)))))) {
      return;
    }
    if (param_1[0x14] == 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x3c))();
LAB_004611aa:
      piVar3 = param_1 + 2;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1[0x13] + 0x28))(DAT_008dccd0);
      if (iVar1 != 0) {
        piVar2 = (int *)(**(code **)(*param_1 + 0x70))();
        goto LAB_004611aa;
      }
    }
    (**(code **)(*param_1 + 0x78))();
    FUN_00461140();
    param_1 = (int *)param_1[0x15];
  } while( true );
}


