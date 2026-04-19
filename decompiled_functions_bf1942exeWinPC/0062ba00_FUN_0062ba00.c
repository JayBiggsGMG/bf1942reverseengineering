// Function: FUN_0062ba00
// Address: 0062ba00


void __thiscall FUN_0062ba00(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  fVar2 = *param_2 / *(float *)(param_1 + 0x4c);
  pfVar1 = (float *)(param_1 + 0x4c);
  fVar3 = param_2[1] / *(float *)(param_1 + 0x50);
  fVar4 = param_2[2] / *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x24) = fVar2 * *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x28) = fVar3 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x2c) = fVar4 * *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x30) = fVar2 * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = fVar3 * *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = fVar4 * *(float *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x44) = 1;
  if (*(char *)(param_1 + 0x44) != '\0') {
    FUN_005ae9a0();
  }
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x3c);
  *pfVar1 = *param_2;
  *(float *)(param_1 + 0x50) = param_2[1];
  *(float *)(param_1 + 0x54) = param_2[2];
  *(float *)(param_1 + 0x5c) = *pfVar1;
  if (*pfVar1 < *(float *)(param_1 + 0x50)) {
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x50);
  }
  if (*(float *)(param_1 + 0x5c) < *(float *)(param_1 + 0x54)) {
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x54);
  }
  if (((*pfVar1 == 1.0) && (*(int *)(param_1 + 0x50) == 0x3f800000)) &&
     (*(int *)(param_1 + 0x54) == 0x3f800000)) {
    *(undefined1 *)(param_1 + 0xa8) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xa8) = 1;
  }
  if (*(char *)(param_1 + 0xa8) != '\0') {
    puVar5 = (undefined4 *)FUN_0062af70(*(undefined4 *)(param_1 + 0xa4),param_1 + 0x4c);
    puVar7 = (undefined4 *)(param_1 + 0xac);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  return;
}


