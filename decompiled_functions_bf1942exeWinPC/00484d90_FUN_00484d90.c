// Function: FUN_00484d90
// Address: 00484d90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00484d90(int param_1)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  pfVar1 = (float *)(param_1 + 4);
  *pfVar1 = 0.0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar7 = *(int *)(param_1 + 0x34);
  if ((iVar7 != 0) && (*(int *)(param_1 + 0x38) - iVar7 >> 2 != 0)) {
    iVar6 = 0;
    for (; iVar7 != *(int *)(param_1 + 0x38); iVar7 = iVar7 + 4) {
      FUN_004a13f0();
      piVar4 = (int *)FUN_00484900();
      if (piVar4 == (int *)0x0) {
LAB_00484e15:
        piVar4 = (int *)FUN_004a13f0();
        iVar5 = (**(code **)(*piVar4 + 0x3c))();
        iVar6 = iVar6 + 1;
        *pfVar1 = *pfVar1 + *(float *)(iVar5 + 0x30);
        *(float *)(param_1 + 8) = *(float *)(iVar5 + 0x34) + *(float *)(param_1 + 8);
        *(float *)(param_1 + 0xc) = *(float *)(iVar5 + 0x38) + *(float *)(param_1 + 0xc);
      }
      else {
        cVar3 = (**(code **)(*piVar4 + 0xcc))();
        if (cVar3 == '\0') goto LAB_00484e15;
      }
    }
    if (1 < iVar6) {
      fVar2 = _DAT_008c53c8 / (float)iVar6;
      *pfVar1 = fVar2 * *pfVar1;
      *(float *)(param_1 + 8) = fVar2 * *(float *)(param_1 + 8);
      *(float *)(param_1 + 0xc) = fVar2 * *(float *)(param_1 + 0xc);
    }
  }
  *(undefined1 *)(param_1 + 0x40) = 0;
  return;
}


