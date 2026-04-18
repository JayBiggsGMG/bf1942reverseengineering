// Function: FUN_005ba1c0
// Address: 005ba1c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ba1c0(void)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float local_44;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_8;
  
  local_28 = DAT_009abd10;
  local_2c = DAT_009abd0c;
  local_30 = DAT_009abd08;
  uVar2 = DAT_009abbf8;
  if (DAT_009595d4 == '\0') {
    local_24 = DAT_009abcf8;
    local_1c = DAT_009abd00;
    local_8 = DAT_009abcec;
    fVar3 = DAT_009abcd8;
    fVar4 = DAT_009abce0;
  }
  else {
    local_24 = DAT_009abd38;
    local_1c = DAT_009abd40;
    local_8 = DAT_009abd2c;
    fVar3 = DAT_009abd18;
    fVar4 = DAT_009abd20;
  }
  if ((DAT_009abbf8 & 0x10) == 0) {
    local_44 = 0.0;
  }
  else {
    local_44 = DAT_009abb28;
  }
  fVar1 = _DAT_008c41ac;
  if ((DAT_009abbf8 & 0x20) != 0) {
    fVar1 = DAT_009abb2c;
  }
  if (-fVar1 != _DAT_008c41ac) {
    FUN_0040e2d0();
    fVar1 = _DAT_009ab948 * _DAT_009ab944 * -fVar1;
    local_30 = local_30 + local_24 * fVar1;
    local_2c = local_2c + fVar1 * 0.0;
    local_28 = local_28 + local_1c * fVar1;
  }
  if (local_44 != _DAT_008c41ac) {
    FUN_0040e2d0();
    local_44 = _DAT_009ab948 * _DAT_009ab944 * local_44;
    local_30 = local_30 + fVar3 * local_44;
    local_2c = local_2c + local_44 * 0.0;
    local_28 = local_28 + fVar4 * local_44;
  }
  if (((uVar2 & 8) != 0) && (_DAT_009abb24 != _DAT_008c41ac)) {
    FUN_0040e2d0();
    fVar3 = _DAT_009abb24 * _DAT_009ab948 * _DAT_009ab944;
    local_30 = local_30 + fVar3 * 0.0;
    local_2c = local_2c + local_8 * fVar3;
    local_28 = local_28 + fVar3 * 0.0;
  }
  if (DAT_009595e4 != '\0') {
    fVar5 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(local_30,local_28);
    local_2c = (float)fVar5;
  }
  DAT_009abd08 = local_30;
  DAT_009abd10 = local_28;
  DAT_009abd0c = local_2c;
  return;
}


