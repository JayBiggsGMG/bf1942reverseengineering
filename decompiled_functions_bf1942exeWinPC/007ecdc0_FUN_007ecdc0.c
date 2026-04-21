// Function: FUN_007ecdc0
// Address: 007ecdc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007ecdc0(int param_1,undefined1 *param_2,float param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char local_20 [32];
  
  fVar1 = (float)_DAT_008d2a78;
  if (param_3 < fVar1) {
    *param_2 = 0x2d;
  }
  uVar6 = (uint)(param_3 < fVar1);
  iVar3 = FUN_00804af0();
  if (iVar3 == 0) {
    param_2[uVar6] = 0x30;
    uVar6 = uVar6 + 1;
  }
  else {
    iVar5 = 0;
    do {
      iVar4 = iVar3 / 10;
      local_20[iVar5] = (char)(iVar3 % 10) + '0';
      iVar5 = iVar5 + 1;
      iVar3 = iVar4;
    } while (iVar4 != 0);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      param_2[uVar6] = local_20[iVar5 + -1];
      uVar6 = uVar6 + 1;
    }
  }
  if (param_1 != 0) {
    param_2[uVar6] = 0x2e;
    uVar6 = uVar6 + 1;
    if (0 < param_1) {
      do {
        cVar2 = FUN_00804af0();
        param_2[uVar6] = cVar2 + '0';
        uVar6 = uVar6 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  param_2[uVar6] = 0;
  return;
}


