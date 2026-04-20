/*
 * Program: BF1942_r.exe
 * Function: FUN_005e9dc3
 * Entry: 005e9dc3
 * Naming: address-based
 */


void FUN_005e9dc3(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 *local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  thunk_FUN_0042a31f(0);
  fVar6 = (float10)(**(code **)(*DAT_00c56840 + 0x34))();
  local_8 = (float)(fVar6 + fVar6);
  iVar2 = (**(code **)(*DAT_00c56840 + 0x5c))();
  local_20 = *(float *)(iVar2 + 0x30);
  local_1c = *(float *)(iVar2 + 0x34);
  local_18 = *(float *)(iVar2 + 0x38);
  local_14 = *(float *)(iVar2 + 0x30);
  local_10 = *(float *)(iVar2 + 0x34);
  local_c = *(float *)(iVar2 + 0x38);
  (**(code **)(*DAT_00c285d4 + 0x38))(&local_14,local_8,local_30,0);
  puVar5 = local_2c;
  if (local_2c != local_28) {
    do {
      piVar1 = (int *)*puVar5;
      piVar3 = (int *)(**(code **)(*piVar1 + 0x24))(0x492fe0fe,0x499309fe);
      if (piVar3 != (int *)0x0) {
        pfVar4 = (float *)(**(code **)(*piVar1 + 0x34))();
        local_10 = pfVar4[1];
        local_c = pfVar4[2];
        fVar6 = (float10)thunk_FUN_004273e3((*pfVar4 - local_20) * (*pfVar4 - local_20) +
                                            (local_10 - local_1c) * (local_10 - local_1c) +
                                            (local_c - local_18) * (local_c - local_18));
        if (fVar6 < (float10)local_8) {
          (**(code **)(*piVar3 + 0xc))((float)((float10)local_8 / fVar6));
        }
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != local_28);
  }
  thunk_FUN_0042cf41();
  return;
}


