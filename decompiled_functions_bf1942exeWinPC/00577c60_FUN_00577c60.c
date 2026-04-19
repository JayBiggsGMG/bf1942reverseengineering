// Function: FUN_00577c60
// Address: 00577c60


int __fastcall FUN_00577c60(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(char *)((int)param_1 + 0x71) != '\0') {
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if (*(int **)(iVar1 + 0x5c) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(iVar1 + 0x5c) + 8))(DAT_009034a4);
      param_1[0x1e] = iVar1;
      *(undefined1 *)((int)param_1 + 0x71) = 0;
      return iVar1;
    }
    piVar2 = (int *)FUN_00508e10(DAT_008dcd7c,DAT_008de478);
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 8))(DAT_009034a4);
      param_1[0x1e] = iVar1;
      *(undefined1 *)((int)param_1 + 0x71) = 0;
      return iVar1;
    }
    param_1[0x1e] = 0;
    *(undefined1 *)((int)param_1 + 0x71) = 0;
  }
  return param_1[0x1e];
}


