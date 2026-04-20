/*
 * Program: BF1942_r.exe
 * Function: FUN_00714afa
 * Entry: 00714afa
 * Naming: address-based
 */


undefined4 FUN_00714afa(int *param_1)

{
  double _X;
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  bool bVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  float local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  float local_14;
  int local_10;
  float local_c;
  uint local_8;
  
  local_10 = in_ECX;
  FUN_007143ea(0);
  if (0.0 <= *(float *)(in_ECX + 0x70)) {
    _X = (double)*(int *)(in_ECX + 0x34);
    if (*(int *)(in_ECX + 0x34) < 0) {
      _X = _X + 4294967296.0;
    }
    sqrt(_X);
    local_8 = FUN_00921ea8();
    fVar7 = (float10)(**(code **)(*param_1 + 0x18))();
    fVar8 = (float10)(**(code **)(*param_1 + 0x3c))();
    local_14 = (float)(fVar8 * (float10)(float)fVar7);
    local_28 = (**(code **)(*param_1 + 0x6c))();
    iVar3 = (**(code **)(*param_1 + 0x5c))();
    local_38 = *(float *)(iVar3 + 0x30);
    local_34 = *(undefined4 *)(iVar3 + 0x34);
    local_30 = *(float *)(iVar3 + 0x38);
    fVar7 = (float10)FUN_00713006();
    local_c = (float)fVar7;
    FUN_00713006();
    thunk_FUN_004273e3();
    (**(code **)(*param_1 + 0x34))();
    iVar1 = local_10;
    local_20 = *(undefined4 *)(local_10 + 0x1c);
    fVar7 = (float10)thunk_FUN_004273e3();
    local_24 = (float)(fVar7 + fVar7);
    thunk_FUN_004a917b();
    local_18 = FUN_00921ea8();
    thunk_FUN_004a917b();
    local_10 = FUN_00921ea8();
    thunk_FUN_004a917b();
    uVar4 = FUN_00921ea8();
    thunk_FUN_004a917b();
    local_14 = (float)FUN_00921ea8();
    local_1c = FUN_00712f6b();
    bVar6 = SBORROW4(uVar4,(int)local_14);
    iVar3 = uVar4 - (int)local_14;
    bVar5 = (float)uVar4 == local_14;
    while (bVar5 || bVar6 != iVar3 < 0) {
      param_1 = (int *)local_18;
      local_c = (float)uVar4;
      if ((int)local_18 <= local_10) {
        iVar3 = (uVar4 & local_8) << ((byte)local_1c & 0x1f);
        local_2c = iVar3;
        do {
          if (*(char *)((((uint)param_1 & local_8) + iVar3) * 0x58 + *(int *)(iVar1 + 0x30) + 0x4c)
              == '\0') {
            local_34 = local_20;
            local_38 = ((float)(int)param_1 + 0.5) * 256.0;
            local_30 = ((float)(int)local_c + 0.5) * 256.0;
            cVar2 = FUN_0068c7ca(&local_38,local_24);
            if (cVar2 != '\0') {
              thunk_FUN_0042aa27();
              thunk_FUN_0041d2fd();
              thunk_FUN_004a1f85();
              FUN_0071441b();
              iVar3 = local_2c;
            }
          }
          param_1 = (int *)((int)param_1 + 1);
        } while ((int)param_1 <= local_10);
      }
      uVar4 = (int)local_c + 1;
      bVar6 = SBORROW4(uVar4,(int)local_14);
      iVar3 = uVar4 - (int)local_14;
      bVar5 = (float)uVar4 == local_14;
    }
  }
  return 0;
}


