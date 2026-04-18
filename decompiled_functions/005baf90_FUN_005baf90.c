// Function: FUN_005baf90
// Address: 005baf90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005baf90(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if ((DAT_009abbf8 & 0x10) == 0) {
    local_2c = 0.0;
  }
  else {
    local_2c = DAT_009abb28;
  }
  if ((DAT_009abbf8 & 0x20) == 0) {
    local_28 = 0.0;
  }
  else {
    local_28 = DAT_009abb2c;
  }
  if ((DAT_009abbf8 & 1) == 0) {
    local_30 = 0.0;
  }
  else {
    local_30 = DAT_009abb18;
    if ((DAT_009abb18 != _DAT_008c41ac) && (DAT_009595d5 == '\0')) {
      FUN_0040f570(-(_DAT_009ab944 * _DAT_009ab948 * DAT_009abb18));
    }
  }
  if (local_2c != _DAT_008c41ac) {
    FUN_0040f570(_DAT_009595cc * _DAT_009ab948 * local_2c);
  }
  if (local_28 != _DAT_008c41ac) {
    FUN_0040f570(_DAT_009595cc * _DAT_009ab948 * local_28);
  }
  fVar5 = DAT_009abd20;
  fVar4 = DAT_009abd18;
  if (((DAT_009abbf8 & 8) != 0) && (_DAT_009abb24 != _DAT_008c41ac)) {
    fVar1 = _DAT_009abb24 * _DAT_009ab940 * _DAT_009ab948;
    DAT_009abd48 = DAT_009abd48 + fVar1 * DAT_009abd38;
    _DAT_009abd4c = _DAT_009abd4c + DAT_009abd3c * fVar1;
    DAT_009abd50 = DAT_009abd50 + DAT_009abd40 * fVar1;
  }
  if (DAT_009595d5 != '\0') {
    if (local_30 != _DAT_008c41ac) {
      local_30 = _DAT_009ab944 * _DAT_009ab948 * local_30;
      DAT_009abd48 = DAT_009abd18 * local_30 + DAT_009abd48;
      _DAT_009abd4c = DAT_009abd1c * local_30 + _DAT_009abd4c;
      DAT_009abd50 = DAT_009abd20 * local_30 + DAT_009abd50;
    }
    FUN_0040e2d0();
    fVar1 = fVar5 * DAT_009abd3c - DAT_009abd40 * 0.0;
    DAT_009abd1c = 0.0;
    fVar2 = fVar4 * DAT_009abd40 - fVar5 * DAT_009abd38;
    fVar3 = DAT_009abd38 * 0.0 - fVar4 * DAT_009abd3c;
    DAT_009abd18 = fVar4;
    DAT_009abd20 = fVar5;
    FUN_0040e2d0();
    fVar4 = DAT_009abd1c * fVar3;
    fVar5 = DAT_009abd20 * fVar2;
    fVar6 = fVar1 * DAT_009abd20;
    fVar7 = fVar3 * DAT_009abd18;
    fVar8 = fVar2 * DAT_009abd18;
    fVar9 = fVar1 * DAT_009abd1c;
    DAT_009abd28 = fVar1;
    DAT_009abd2c = fVar2;
    DAT_009abd30 = fVar3;
    FUN_0040e2d0();
    DAT_009abd38 = fVar4 - fVar5;
    DAT_009abd3c = fVar6 - fVar7;
    DAT_009abd40 = fVar8 - fVar9;
  }
  return;
}


