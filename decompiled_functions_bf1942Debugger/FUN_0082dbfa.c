/*
 * Program: BF1942_r.exe
 * Function: FUN_0082dbfa
 * Entry: 0082dbfa
 * Naming: address-based
 */


void FUN_0082dbfa(float *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  byte bVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  float *local_8;
  
  FUN_008ab7ef();
  local_c = in_ECX + (int)param_1 * 0xc;
  local_10 = local_c + 0x19c;
  local_8 = (float *)0x0;
  if (*(undefined4 **)(local_c + 0x1a0) != (undefined4 *)0x0) {
    local_8 = (float *)**(undefined4 **)(local_c + 0x1a0);
  }
  piVar1 = (int *)(in_ECX + 0x18c + (int)param_1 * 4);
  iVar6 = param_2 * 0xc;
  puVar2 = *(undefined4 **)(*piVar1 + iVar6 + 4);
  piVar5 = (int *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar2;
  }
  bVar4 = (byte)param_2;
  if (piVar5 != *(int **)(*piVar1 + iVar6 + 4)) {
    pfVar3 = local_8 + 4;
    param_1 = local_8;
    do {
      if (*pfVar3 < (float)piVar5[2]) {
        local_8 = *(float **)(local_c + 0x1a0);
        do {
          if (param_1 == local_8) break;
          param_1 = (float *)*param_1;
        } while (param_1[4] < (float)piVar5[2]);
      }
      if (param_1 == *(float **)(local_c + 0x1a0)) break;
      local_8 = param_1 + 4;
      if (*local_8 == (float)piVar5[2]) {
        param_1[2] = (float)((uint)param_1[2] | 1 << (bVar4 & 0x1f));
      }
      else {
        local_14 = piVar5[2];
        local_18 = piVar5[3];
        local_1c = 1 << (bVar4 & 0x1f);
        FUN_0082cac5(param_1,&local_1c);
      }
      piVar5 = (int *)*piVar5;
      pfVar3 = local_8;
    } while (piVar5 != (int *)*(int *)(*piVar1 + 4 + iVar6));
  }
  if (piVar5 != *(int **)(*piVar1 + 4 + iVar6)) {
    do {
      local_14 = piVar5[2];
      local_18 = piVar5[3];
      local_1c = 1 << (bVar4 & 0x1f);
      FUN_0082cac5(*(undefined4 *)(local_10 + 4),&local_1c);
      piVar5 = (int *)*piVar5;
    } while (piVar5 != *(int **)(*piVar1 + 4 + iVar6));
  }
  return;
}


