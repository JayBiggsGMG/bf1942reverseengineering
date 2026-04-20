/*
 * Program: BF1942_r.exe
 * Function: FUN_005ca256
 * Entry: 005ca256
 * Naming: address-based
 */


void FUN_005ca256(char param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float local_18;
  float local_14;
  float local_10;
  
  iVar2 = *(int *)(in_ECX + 0x4c);
  piVar5 = (int *)FUN_0057b6bd();
  if (((piVar5 == (int *)0x0) || ((int *)piVar5[0x13] == (int *)0x0)) ||
     (iVar6 = (**(code **)(*(int *)piVar5[0x13] + 0xc))(), iVar6 != 0x9493)) {
    FUN_005b0923(0);
    return;
  }
  (**(code **)(*piVar5 + 0x108))();
  fVar7 = (float10)thunk_FUN_00477ab1(0);
  fVar8 = (float10)thunk_FUN_00477ab1(3);
  fVar9 = (float10)thunk_FUN_00477ab1(4);
  fVar10 = (float10)thunk_FUN_00477ab1(5);
  local_10 = 0.0;
  local_14 = 0.0;
  local_18 = 0.0;
  iVar6 = FUN_0056a08c();
  if (iVar6 == 0) {
    fVar1 = *(float *)(iVar2 + 0x58c);
  }
  else {
    iVar6 = FUN_0056a08c();
    if (iVar6 == 1) {
      fVar1 = *(float *)(iVar2 + 0x590);
    }
    else {
      fVar1 = *(float *)(iVar2 + 0x594);
    }
  }
  fVar3 = 1.0 / fVar1;
  fVar8 = (float10)thunk_FUN_004273cc((float)fVar8);
  if ((float10)0.01 < fVar8) {
    local_10 = fVar1 * *(float *)(iVar2 + 0x570);
  }
  fVar7 = (float10)thunk_FUN_004273cc((float)fVar7);
  if ((float10)0.01 < fVar7) {
    local_10 = fVar1 * *(float *)(iVar2 + 0x574) + local_10;
  }
  if (param_1 != '\0') {
    local_18 = fVar1 * *(float *)(iVar2 + 0x580);
  }
  fVar7 = (float10)thunk_FUN_004273cc((float)fVar10);
  if ((float10)0.01 < fVar7) {
    fVar7 = (float10)thunk_FUN_004273cc((float)fVar10);
    local_14 = (float)(fVar7 * (float10)*(float *)(iVar2 + 0x560) * (float10)fVar1);
  }
  fVar7 = (float10)thunk_FUN_004273cc((float)fVar9);
  if ((float10)0.01 < fVar7) {
    fVar7 = (float10)thunk_FUN_004273cc((float)fVar9);
    local_14 = (float)(fVar7 * (float10)*(float *)(iVar2 + 0x564) * (float10)fVar1 +
                      (float10)local_14);
  }
  if (local_10 == 0.0) {
    fVar4 = *(float *)(in_ECX + 0x2f0) - fVar3 * *(float *)(iVar2 + 0x578);
    *(float *)(in_ECX + 0x2f0) = fVar4;
LAB_005ca402:
    if (fVar4 < 0.0) {
      *(undefined4 *)(in_ECX + 0x2f0) = 0;
    }
  }
  else if (fVar1 * *(float *)(iVar2 + 0x57c) <= *(float *)(in_ECX + 0x2f0)) {
    fVar4 = *(float *)(in_ECX + 0x2f0) - fVar3 * *(float *)(iVar2 + 0x578);
    *(float *)(in_ECX + 0x2f0) = fVar4;
    _param_1 = fVar1 * *(float *)(iVar2 + 0x57c);
    if (fVar4 < _param_1) goto LAB_005ca494;
  }
  else {
    fVar4 = (fVar1 * local_10 - fVar3 * *(float *)(iVar2 + 0x578)) + *(float *)(in_ECX + 0x2f0);
    *(float *)(in_ECX + 0x2f0) = fVar4;
    _param_1 = fVar1 * *(float *)(iVar2 + 0x57c);
    if (fVar4 <= _param_1) goto LAB_005ca402;
LAB_005ca494:
    *(float *)(in_ECX + 0x2f0) = _param_1;
  }
  if (local_14 == 0.0) {
    fVar4 = *(float *)(in_ECX + 0x2ec) - fVar3 * *(float *)(iVar2 + 0x568);
    *(float *)(in_ECX + 0x2ec) = fVar4;
LAB_005ca4be:
    if (fVar4 < 0.0) {
      *(undefined4 *)(in_ECX + 0x2ec) = 0;
    }
  }
  else if (fVar1 * *(float *)(iVar2 + 0x56c) <= *(float *)(in_ECX + 0x2ec)) {
    fVar4 = *(float *)(in_ECX + 0x2ec) - fVar3 * *(float *)(iVar2 + 0x568);
    *(float *)(in_ECX + 0x2ec) = fVar4;
    _param_1 = fVar1 * *(float *)(iVar2 + 0x56c);
    if (fVar4 < _param_1) goto LAB_005ca550;
  }
  else {
    fVar4 = (fVar1 * local_14 - fVar3 * *(float *)(iVar2 + 0x568)) + *(float *)(in_ECX + 0x2ec);
    *(float *)(in_ECX + 0x2ec) = fVar4;
    _param_1 = fVar1 * *(float *)(iVar2 + 0x56c);
    if (fVar4 <= _param_1) goto LAB_005ca4be;
LAB_005ca550:
    *(float *)(in_ECX + 0x2ec) = _param_1;
  }
  if (local_18 == 0.0) {
    fVar4 = *(float *)(in_ECX + 0x2f4) - fVar3 * *(float *)(iVar2 + 0x584);
    *(float *)(in_ECX + 0x2f4) = fVar4;
LAB_005ca57a:
    if (fVar4 < 0.0) {
      *(undefined4 *)(in_ECX + 0x2f4) = 0;
    }
  }
  else {
    if (fVar1 * *(float *)(iVar2 + 0x588) <= *(float *)(in_ECX + 0x2f4)) {
      fVar4 = *(float *)(in_ECX + 0x2f4) - fVar3 * *(float *)(iVar2 + 0x584);
      *(float *)(in_ECX + 0x2f4) = fVar4;
      _param_1 = fVar1 * *(float *)(iVar2 + 0x588);
      if (_param_1 <= fVar4) goto LAB_005ca615;
    }
    else {
      fVar4 = (fVar1 * local_18 - fVar3 * *(float *)(iVar2 + 0x584)) + *(float *)(in_ECX + 0x2f4);
      *(float *)(in_ECX + 0x2f4) = fVar4;
      _param_1 = fVar1 * *(float *)(iVar2 + 0x588);
      if (fVar4 <= _param_1) goto LAB_005ca57a;
    }
    *(float *)(in_ECX + 0x2f4) = _param_1;
  }
LAB_005ca615:
  fVar1 = *(float *)(in_ECX + 0x1ac) - fVar3 * *(float *)(iVar2 + 0x4f0);
  *(float *)(in_ECX + 0x1ac) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(in_ECX + 0x1ac) = 0;
  }
  *(float *)(in_ECX + 0x1a8) =
       *(float *)(iVar2 + 0x4f8) + *(float *)(in_ECX + 0x2ec) + *(float *)(in_ECX + 0x1b0) +
       *(float *)(in_ECX + 0x2f4) + *(float *)(in_ECX + 0x2f0) + *(float *)(in_ECX + 0x1ac);
  *(float *)(in_ECX + 0x1b0) = 0.0;
  return;
}


