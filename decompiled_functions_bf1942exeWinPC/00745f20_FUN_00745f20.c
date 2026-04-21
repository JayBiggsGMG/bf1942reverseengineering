// Function: FUN_00745f20
// Address: 00745f20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00745f20(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float10 fVar7;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  int iStack_14;
  int iStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = *(float *)(&DAT_00a89ec0 +
                       (*(int *)(param_1 + 0x128) * 3 + *(int *)(param_1 + 0x148)) * 8) *
             _DAT_008c4220;
  iVar4 = FUN_00741f50();
  local_c = *(undefined4 *)(iVar4 + 0x20);
  local_8 = *(undefined4 *)(iVar4 + 0x24);
  local_4 = *(undefined4 *)(iVar4 + 0x28);
  iVar4 = 8;
  pfVar6 = (float *)(param_1 + 0x250);
  do {
    fVar7 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    iVar4 = iVar4 + -1;
    *pfVar6 = (float)((fVar7 - (float10)*(float *)(param_1 + 0x270)) + (float10)*pfVar6);
    pfVar6 = pfVar6 + 1;
  } while (iVar4 != 0);
  fVar7 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  *(float *)(param_1 + 0x270) = (float)fVar7;
  cVar3 = FUN_00744cc0(&fStack_24,&fStack_20,&local_c);
  if (cVar3 != '\0') {
    if (_DAT_008c41ac <= fStack_24) {
      if (fStack_24 <= _DAT_008c53c8) {
        fStack_1c = fStack_24;
        if (fStack_24 <= _DAT_008c53c8) {
          if (fStack_24 < _DAT_008c41e8) {
            fStack_1c = -1.0;
          }
        }
        else {
          fStack_1c = 1.0;
        }
      }
      else {
        fStack_1c = 1.0;
      }
    }
    else {
      fStack_1c = 0.0;
    }
    fVar7 = (float10)_CIacos();
    fVar1 = _DAT_00936344;
    fVar2 = local_18 - (float)fVar7;
    if (fVar2 <= _DAT_008c41ac) {
      fVar1 = _DAT_00936344 + fVar2;
    }
    else {
      uVar5 = iStack_14 - 1;
      if ((int)uVar5 < 0) {
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar5 = 4 - uVar5;
      }
      else {
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
      }
      *(float *)(param_1 + 0x250 + uVar5 * 4) =
           (_DAT_008c53c8 - fVar2 / _DAT_00936344) * *(float *)(param_1 + 0x250 + uVar5 * 4);
    }
    fVar2 = local_18 - (_DAT_00936344 - (float)fVar7);
    if (fVar2 <= _DAT_008c41ac) {
      fVar1 = fVar2 + fVar1;
    }
    else {
      uVar5 = iStack_14 + 1;
      if ((int)uVar5 < 0) {
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar5 = 4 - uVar5;
      }
      else {
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
      }
      *(float *)(param_1 + 0x250 + uVar5 * 4) =
           (_DAT_008c53c8 - fVar2 / _DAT_00936344) * *(float *)(param_1 + 0x250 + uVar5 * 4);
    }
    fStack_24 = _DAT_008c53c8 / _DAT_00936344;
    *(float *)(param_1 + 0x250 + iStack_14 * 4) =
         (_DAT_008c53c8 - fStack_24 * fVar1) * *(float *)(param_1 + 0x250 + iStack_14 * 4);
    if (_DAT_008c41ac <= fStack_20) {
      if (fStack_20 <= _DAT_008c53c8) {
        fStack_1c = fStack_20;
        if (fStack_20 <= _DAT_008c53c8) {
          if (fStack_20 < _DAT_008c41e8) {
            fStack_1c = -1.0;
          }
        }
        else {
          fStack_1c = 1.0;
        }
      }
      else {
        fStack_1c = 1.0;
      }
    }
    else {
      fStack_1c = 0.0;
    }
    fVar7 = (float10)_CIacos();
    fVar1 = _DAT_00936344;
    fVar2 = local_18 - (float)fVar7;
    if (fVar2 <= _DAT_008c41ac) {
      fVar1 = _DAT_00936344 + fVar2;
    }
    else {
      uVar5 = iStack_10 - 5;
      if ((int)uVar5 < 0) {
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar5 = 4 - uVar5;
      }
      else {
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
      }
      *(float *)(param_1 + 0x260 + uVar5 * 4) =
           (_DAT_008c53c8 - fStack_24 * fVar2) * *(float *)(param_1 + 0x260 + uVar5 * 4);
    }
    local_18 = local_18 - (_DAT_00936344 - (float)fVar7);
    if (local_18 <= _DAT_008c41ac) {
      fVar1 = local_18 + fVar1;
    }
    else {
      uVar5 = iStack_10 - 3;
      if ((int)uVar5 < 0) {
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar5 = 4 - uVar5;
      }
      else {
        uVar5 = uVar5 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
      }
      *(float *)(param_1 + 0x260 + uVar5 * 4) =
           (_DAT_008c53c8 - fStack_24 * local_18) * *(float *)(param_1 + 0x260 + uVar5 * 4);
    }
    *(float *)(param_1 + 0x250 + iStack_10 * 4) =
         (_DAT_008c53c8 - fStack_24 * fVar1) * *(float *)(param_1 + 0x250 + iStack_10 * 4);
  }
  return;
}


