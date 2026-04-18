// Function: FUN_006a5da0
// Address: 006a5da0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006a5da0(int param_1,undefined4 param_2)

{
  int iVar1;
  float fVar2;
  undefined4 unaff_ESI;
  bool bVar3;
  
  bVar3 = *(int *)(*(int *)(DAT_00971eac + 0x2d8) + 0x34) != 0;
  *(bool *)(param_1 + 0x7ce) = bVar3;
  iVar1 = *(int *)(DAT_00a5c630 + 0x10);
  fVar2 = (float)*(int *)(iVar1 + 0x18) * _DAT_008c409c;
  if ((((*(char *)(param_1 + 0x7cc) == '\0') || (*(char *)(iVar1 + 8) != '\0')) ||
      (*(char *)(iVar1 + 0x1c) == '\0')) ||
     (((fVar2 == _DAT_008c41e8 || (*(char *)(param_1 + 0x7cd) == '\0')) || (bVar3)))) {
    *(undefined4 *)(param_1 + 0x7c8) = param_2;
  }
  else {
    fVar2 = (float)*(int *)(iVar1 + 0x14) * _DAT_008c409c * fVar2;
    if (fVar2 == _DAT_008c41ac) {
      fVar2 = (float)_DAT_008fb7c8;
    }
    *(undefined4 *)(param_1 + 0x7c8) = param_2;
    switch(param_2) {
    case 1:
      if (*(int **)(param_1 + 0x708) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x708) + 0x4c))(1);
        (**(code **)(**(int **)(param_1 + 0x708) + 0x50))(unaff_ESI);
      }
      if (*(int **)(param_1 + 0x704) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x704) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x70c) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x710) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x710) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x714) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x714) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x718) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x718) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a5efa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + 0x71c) + 0x4c))();
        return;
      }
      break;
    case 2:
      if (*(int **)(param_1 + 0x704) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x704) + 0x4c))(1);
        (**(code **)(**(int **)(param_1 + 0x704) + 0x50))(unaff_ESI);
      }
      if (*(int **)(param_1 + 0x708) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x708) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x70c) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x710) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x710) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x714) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x714) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x718) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x718) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a5f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + 0x71c) + 0x4c))();
        return;
      }
      break;
    case 3:
      if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x70c) + 0x4c))(1);
        (**(code **)(**(int **)(param_1 + 0x70c) + 0x50))(unaff_ESI);
      }
      if (*(int **)(param_1 + 0x708) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x708) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x704) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x704) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x710) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x710) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x714) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x714) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x718) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x718) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a6026. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + 0x71c) + 0x4c))();
        return;
      }
      break;
    case 4:
      if (*(int **)(param_1 + 0x714) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x714) + 0x4c))(1);
        (**(code **)(**(int **)(param_1 + 0x714) + 0x50))(unaff_ESI);
      }
      if (*(int **)(param_1 + 0x708) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x708) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x704) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x704) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x70c) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x710) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x710) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x718) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x718) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a60bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + 0x71c) + 0x4c))();
        return;
      }
      break;
    case 5:
      if (*(int **)(param_1 + 0x710) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x710) + 0x4c))(1);
        (**(code **)(**(int **)(param_1 + 0x710) + 0x50))(unaff_ESI);
      }
      if (*(int **)(param_1 + 0x708) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x708) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x704) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x704) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x70c) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x714) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x714) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x718) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x718) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a6152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + 0x71c) + 0x4c))();
        return;
      }
      break;
    case 6:
      if (*(int **)(param_1 + 0x718) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x718) + 0x4c))(1);
        (**(code **)(**(int **)(param_1 + 0x718) + 0x50))(fVar2);
      }
      if (*(int **)(param_1 + 0x708) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x708) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x704) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x704) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x70c) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x710) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x710) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x714) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x714) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x71c) + 0x4c))(0);
      }
    case 7:
      if (*(int **)(param_1 + 0x71c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x71c) + 0x4c))(1);
        (**(code **)(**(int **)(param_1 + 0x71c) + 0x50))(fVar2);
      }
      if (*(int **)(param_1 + 0x708) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x708) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x704) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x704) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x70c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x70c) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x710) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x710) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x714) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x714) + 0x4c))(0);
      }
      if (*(int **)(param_1 + 0x718) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006a6263. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1 + 0x718) + 0x4c))();
        return;
      }
    }
  }
  return;
}


