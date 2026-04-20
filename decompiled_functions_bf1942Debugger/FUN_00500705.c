/*
 * Program: BF1942_r.exe
 * Function: FUN_00500705
 * Entry: 00500705
 * Naming: address-based
 */


undefined4 FUN_00500705(char param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *in_ECX;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((char)in_ECX[0x55] == '\0') {
    return 0;
  }
  iVar8 = in_ECX[0x13];
  piVar3 = (int *)FUN_004d4ccf();
  if ((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0xcc))(), cVar2 != '\0')) {
    return 0;
  }
  pfVar4 = (float *)(**(code **)(*in_ECX + 0x34))();
  local_c = *pfVar4;
  iVar5 = (**(code **)(*in_ECX + 0x34))();
  local_8 = *(float *)(iVar5 + 8);
  cVar2 = (**(code **)(*DAT_00c06104 + 0xbc))();
  if (cVar2 == '\0') {
    local_18 = 0.0;
    local_1c = 0.0;
    fVar9 = (float10)(**(code **)(*DAT_00c54448 + 0xc))();
    local_10 = (float)fVar9;
    fVar9 = (float10)(**(code **)(*DAT_00c54448 + 0x10))();
  }
  else {
    (**(code **)(*DAT_00c06104 + 0xc4))(&local_18,&local_1c,&local_10,&local_14);
    local_10 = local_18 + local_10;
    fVar9 = (float10)local_1c + (float10)local_14;
  }
  local_14 = (float)fVar9;
  piVar3 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (local_c < local_18) {
    return 0;
  }
  if (local_8 < local_1c) {
    return 0;
  }
  if (local_10 < local_c) {
    return 0;
  }
  if (local_14 < local_8) {
    return 0;
  }
  if (piVar3 != (int *)0x0) {
    uVar6 = (**(code **)(*DAT_00c54448 + 0x4c))(local_c,local_8);
    uVar7 = (**(code **)(*piVar3 + 0x2c0))();
    if (uVar6 == (uVar7 & 0xff)) {
      return 0;
    }
  }
  if (*(float *)(iVar8 + 0x210) != -1.0) {
    iVar5 = (**(code **)(*in_ECX + 0x34))();
    fVar1 = *(float *)(iVar5 + 4);
    fVar13 = local_8;
    fVar9 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_c,local_8);
    fVar9 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_c,local_8,(float)fVar9);
    fVar9 = (float10)FUN_004ef93d((float)fVar9,fVar13);
    if ((float10)fVar1 - fVar9 < (float10)*(float *)(iVar8 + 0x210)) {
      return 0;
    }
  }
  if ((*(char *)(iVar8 + 0x20e) == '\0') || (param_1 == '\0')) {
    if (*(char *)(iVar8 + 0x20d) == '\0') {
      return 1;
    }
    iVar8 = *in_ECX;
    if (param_1 == '\0') {
      uVar10 = 0x40a00000;
      goto LAB_00500902;
    }
  }
  else {
    iVar8 = *in_ECX;
  }
  uVar10 = 0x41700000;
LAB_00500902:
  uVar14 = 0;
  uVar12 = 0;
  uVar11 = 0;
  (**(code **)(iVar8 + 0x34))(uVar10,0,0,0);
  iVar8 = FUN_005bda7f(uVar10,uVar11,uVar12,uVar14);
  if (iVar8 == 0) {
    return 0;
  }
  return 1;
}


