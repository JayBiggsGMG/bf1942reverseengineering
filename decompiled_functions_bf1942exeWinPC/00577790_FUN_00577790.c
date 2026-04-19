// Function: FUN_00577790
// Address: 00577790


int __thiscall FUN_00577790(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x5c))(param_2);
  if (*(char *)((int)param_1 + 0x21) == '\0') {
LAB_00577801:
    return param_1[10];
  }
  piVar1 = (int *)(**(code **)(*param_1 + 0x10))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(DAT_00903490,DAT_00903490);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_00508e10(DAT_008dcd7c,DAT_008de478);
    if (piVar1 == (int *)0x0) {
      param_1[10] = 0;
      *(undefined1 *)((int)param_1 + 0x21) = 0;
      goto LAB_00577801;
    }
  }
  iVar2 = (**(code **)(*piVar1 + 8))(DAT_009034a4);
  param_1[10] = iVar2;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  return iVar2;
}


