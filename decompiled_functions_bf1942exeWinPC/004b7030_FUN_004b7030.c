// Function: FUN_004b7030
// Address: 004b7030


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004b7030(undefined4 *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uStack_10;
  ushort uStack_f;
  undefined1 uStack_d;
  float fStack_4;
  
  uVar3 = 3;
  if (param_1[5] != 3) {
    uStack_10 = 0xc0;
    uStack_f = 5;
    uStack_d = 0;
    uVar4 = (**(code **)(*(int *)*param_1 + 8))(param_1[4]);
    if (((0 < (int)uVar4) && (6 < uVar4)) && ((*(ushort *)(param_1[4] + 1) & 0xf000) == 0xa000)) {
      FUN_004b6f80();
      return 1;
    }
    fVar1 = (float)param_1[1] - fStack_4;
    param_1[1] = fVar1;
    if (fVar1 < _DAT_008c41ac != (fVar1 == _DAT_008c41ac)) {
      FUN_004b6f80();
      return 2;
    }
    fVar1 = (float)param_1[3] - fStack_4;
    param_1[3] = fVar1;
    if (fVar1 < _DAT_008c41ac != (fVar1 == _DAT_008c41ac)) {
      uStack_f = uStack_f & 0xfff | 0x9000;
      cVar2 = (**(code **)(*(int *)*param_1 + 4))(&uStack_10,8);
      if (cVar2 == '\0') {
        FUN_004b6f80();
        return 4;
      }
      param_1[3] = param_1[2];
    }
    uVar3 = 0;
  }
  return uVar3;
}


