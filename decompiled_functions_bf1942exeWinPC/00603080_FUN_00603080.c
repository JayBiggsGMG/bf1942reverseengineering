// Function: FUN_00603080
// Address: 00603080


uint __fastcall FUN_00603080(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 **ppuVar4;
  uint unaff_EDI;
  int *piVar5;
  int *piVar6;
  undefined1 *puStack_e8;
  
  puStack_e8 = &stack0xfffffffc;
  FUN_007ebef0();
  (**(code **)(*param_1 + 0x80))("BF1942.font");
  uVar2 = DAT_00903b54;
  if ((int *)param_1[0x128] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x128] + 4))();
  }
  iVar1 = (**(code **)(*DAT_009a4f50 + 0x28))(uVar2,DAT_00903ad8,0);
  param_1[0x128] = iVar1;
  piVar6 = param_1 + 0x1a;
  uVar3 = 0;
  param_1 = param_1 + 0xea;
  do {
    if ((-1 < (int)uVar3) && (uVar3 < 4)) {
      ppuVar4 = &puStack_e8;
      for (iVar1 = 0x2f; iVar1 != 0; iVar1 = iVar1 + -1) {
        *ppuVar4 = (undefined1 *)0x0;
        ppuVar4 = ppuVar4 + 1;
      }
      ppuVar4 = &puStack_e8;
      piVar5 = piVar6;
      for (iVar1 = 0x34; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar5 = (int)*ppuVar4;
        ppuVar4 = ppuVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    piVar5 = param_1;
    for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    uVar3 = uVar3 + 1;
    piVar6 = piVar6 + 0x34;
    param_1 = param_1 + 0xf;
  } while ((int)uVar3 < 4);
  uVar2 = FUN_007f4220();
  FUN_007ed340(uVar2);
  return unaff_EDI >> 0x18;
}


