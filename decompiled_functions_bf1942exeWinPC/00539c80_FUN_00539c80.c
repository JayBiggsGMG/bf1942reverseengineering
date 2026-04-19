// Function: FUN_00539c80
// Address: 00539c80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00539c80(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = param_1[0x13];
  if ((*(int *)(iVar4 + 0x394) != 0) && (*(int *)(iVar4 + 0x39c) != 1)) {
    if ((*(char *)(iVar4 + 0x545) != '\0') && (iVar1 = FUN_005394e0(), 0 < **(int **)(iVar1 + 4))) {
      return;
    }
    puVar2 = (undefined4 *)FUN_00539950();
    *puVar2 = *(undefined4 *)(iVar4 + 0x3a8);
    if (((int *)param_1[0x44] != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*(int *)param_1[0x44] + 0xc))(0), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0xc))(1);
    }
    if ((_DAT_008c41ac < *(float *)(iVar4 + 0x2cc)) &&
       (iVar4 = (**(code **)(*param_1 + 0x78))(), iVar4 != 0)) {
      piVar3 = (int *)(**(code **)(*param_1 + 0x78))();
      (**(code **)(*piVar3 + 0x28))(0,1);
    }
    if (_DAT_008c41ac < (float)param_1[0x7d]) {
      FUN_005391b0(0);
    }
  }
  return;
}


