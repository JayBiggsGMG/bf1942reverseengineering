// Function: FUN_005391b0
// Address: 005391b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005391b0(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  iVar1 = param_1[0x13];
  if (_DAT_008c41ac <= *(float *)(iVar1 + 0x3dc)) {
    iVar4 = param_1[0x14];
    iVar5 = 0;
    if (((iVar4 != 0) && (*(int **)(iVar4 + 0x4c) != (int *)0x0)) &&
       (iVar3 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(), iVar3 == DAT_008dcd10)) {
      iVar5 = iVar4;
    }
    param_1[0x7c] = -0x40800000;
    if (param_2 == '\0') {
      if (((float)param_1[0x7d] <= _DAT_008c41ac) || (DAT_008f6998 <= (float)param_1[0x7d])) {
        if (((float)param_1[0x7d] < _DAT_008c41ac) && (_DAT_008c41ac < (float)param_1[0x7e])) {
          param_1[0x7d] = param_1[0x7e];
          (**(code **)(*DAT_009ab868 + 0x14))(param_1[0x7e]);
          param_1[0x7e] = -0x40800000;
        }
      }
      else {
        FUN_006a9b20(0);
        if ((*(byte *)(param_1 + 1) & 1) == 0) {
          param_1[0x7e] = param_1[0x7d];
          (**(code **)(*param_1 + 0x28))(0x5000,0);
        }
        else {
          param_1[0x7e] = -0x40800000;
          (**(code **)(*DAT_009ab868 + 0x14))(param_1[0x7d]);
        }
        if (((param_1[0x14] != 0) &&
            (piVar2 = *(int **)(param_1[0x14] + 0x4c), piVar2 != (int *)0x0)) &&
           (iVar4 = (**(code **)(*piVar2 + 0xc))(), iVar4 == DAT_008dcd10)) {
          FUN_00539140(0x3f800000,iVar1 + 0x3f0);
        }
      }
      param_1[0x7d] = -0x40800000;
    }
    else {
      if (param_1[0x7d] != -0x40800000) {
        return;
      }
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x290) == '\0')) {
        param_1[0x7d] = (int)DAT_008f6998;
        return;
      }
      if (*(char *)(iVar1 + 0x3d8) != '\0') {
        FUN_006a9b20(1);
      }
      if (param_1[0x7e] == -0x40800000) {
        fVar6 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
        param_1[0x7d] = (int)(float)fVar6;
      }
      else {
        param_1[0x7d] = param_1[0x7e];
      }
      param_1[0x7e] = *(int *)(iVar1 + 0x3dc);
      (**(code **)(*param_1 + 0x28))(0x5000,0);
      if ((((_DAT_008c41ac < *(float *)(iVar1 + 0x3e0)) && (param_1[0x14] != 0)) &&
          (piVar2 = *(int **)(param_1[0x14] + 0x4c), piVar2 != (int *)0x0)) &&
         (iVar4 = (**(code **)(*piVar2 + 0xc))(), iVar4 == DAT_008dcd10)) {
        FUN_00539140(*(undefined4 *)(iVar1 + 0x3e0),iVar1 + 0x3e4);
      }
    }
    if ((float)param_1[0x7d] < _DAT_008c41ac) {
      *(undefined1 *)(param_1 + 0x9e) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x9e) = 1;
  }
  return;
}


