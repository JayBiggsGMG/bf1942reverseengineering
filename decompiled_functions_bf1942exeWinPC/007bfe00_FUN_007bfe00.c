// Function: FUN_007bfe00
// Address: 007bfe00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007bfe00(int param_1,undefined4 *param_2,float *param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 local_4;
  
  pfVar7 = param_3;
  piVar2 = *(int **)(param_1 + 4);
  cVar1 = *(char *)(piVar2[1] + 0x15);
  bVar4 = true;
  local_4 = 1;
  piVar5 = piVar2;
  piVar6 = (int *)piVar2[1];
  while (cVar1 == '\0') {
    if ((ABS(*param_3 - (float)piVar6[3]) < (float)_DAT_0093c228) || (*param_3 <= (float)piVar6[3]))
    {
      piVar9 = (int *)piVar6[2];
      bVar4 = false;
      local_4 = 0;
    }
    else {
      piVar9 = (int *)*piVar6;
      bVar4 = true;
      local_4 = 1;
    }
    piVar5 = piVar6;
    piVar6 = piVar9;
    cVar1 = *(char *)((int)piVar9 + 0x15);
  }
  param_3 = (float *)piVar5;
  if (bVar4) {
    if (piVar5 == (int *)*piVar2) {
      local_4 = 1;
      goto LAB_007bfea3;
    }
    FUN_004a8aa0();
  }
  if ((ABS(param_3[3] - *pfVar7) < (float)_DAT_0093c228) || (param_3[3] <= *pfVar7)) {
    *(undefined1 *)(param_2 + 1) = 0;
    *param_2 = param_3;
    return;
  }
LAB_007bfea3:
  puVar8 = (undefined4 *)FUN_00744720(&param_3,local_4,piVar5,pfVar7);
  uVar3 = *puVar8;
  *(undefined1 *)(param_2 + 1) = 1;
  *param_2 = uVar3;
  return;
}


