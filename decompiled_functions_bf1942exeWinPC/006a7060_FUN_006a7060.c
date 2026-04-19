// Function: FUN_006a7060
// Address: 006a7060


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a7060(int param_1)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  float10 fVar5;
  float unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_30 [8];
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined1 *puStack_18;
  
  if ((*(int *)(param_1 + 0x100) != 3) && (*(char *)(*(int *)(DAT_00a5c630 + 0x38) + 0xb6) == '\0'))
  {
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  if ((((*(char *)(DAT_00971eac + 300) != '\0') &&
       (iVar2 = *(int *)(DAT_00a5c630 + 0x38), *(int *)(iVar2 + 8) == 0)) &&
      (*(char *)(iVar2 + 0x3c) == '\0')) &&
     ((*(int *)(iVar2 + 0x44) == 0 && (*(int *)(iVar2 + 0x4c) != 1)))) {
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  FUN_007fc1e0();
  bVar3 = *(int *)(*(int *)(DAT_00971eac + 0x2d8) + 0x34) != 0;
  *(bool *)(param_1 + 0x7ce) = bVar3;
  if ((*(int *)(param_1 + 0x19c) == -1) && (!bVar3)) {
    FUN_0045d070();
  }
  puStack_18 = (undefined1 *)0x6a7123;
  FUN_00458ea0();
  puStack_18 = (undefined1 *)0x6a7136;
  FUN_006a62a0();
  cVar4 = FUN_0045d030();
  if (cVar4 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_30,"Default");
    FUN_007f9830();
  }
  while ((DAT_009abee0 != 0 || (DAT_009abee4 != DAT_009abee8))) {
    if (0xff < DAT_009abee4) {
      DAT_009abee4 = 0;
    }
    bVar1 = (&DAT_009abde0)[DAT_009abee4];
    DAT_009abee4 = DAT_009abee4 + 1;
    DAT_009abee0 = DAT_009abee0 + -1;
    if (DAT_009abee0 < 0) {
      DAT_009abee0 = 0;
    }
    if (bVar1 == 0) break;
    puStack_18 = (undefined1 *)0x0;
    if (bVar1 == 8) {
      fStack_1c = 2.10195e-44;
      uStack_20 = 0x6a71b7;
      FUN_007eb6f0();
      uStack_20 = 0;
      uStack_24 = 0xf;
      uStack_28 = 0x6a71c5;
      FUN_007eb700();
    }
    else if (bVar1 == 9) {
      fStack_1c = 2.24208e-44;
      uStack_20 = 0x6a71d2;
      FUN_007eb6f0();
      uStack_20 = 0;
      uStack_24 = 0x10;
      uStack_28 = 0x6a71e0;
      FUN_007eb700();
    }
    else {
      uStack_20 = 0x6a71ee;
      fStack_1c = (float)(uint)bVar1;
      FUN_007eb710();
      uStack_20 = 0;
      uStack_28 = 0x6a71fb;
      uStack_24 = (uint)bVar1;
      FUN_007eb720();
    }
  }
  if ((*(int *)(param_1 + 0x100) == 3) &&
     ((iVar2 = *(int *)(*(int *)(DAT_00a5c630 + 0x38) + 0x4c), iVar2 == 0 || (iVar2 == 1)))) {
    *(undefined1 *)(param_1 + 0x1bc) = 0;
  }
  if (_DAT_008c41ac < *(float *)(param_1 + 0x1c4)) {
    if (_DAT_008c53c8 <= *(float *)(param_1 + 0x1c4)) {
      *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x1c4) - unaff_retaddr;
    }
    else {
      *(undefined4 *)(param_1 + 0x1c4) = 0;
      *(undefined1 *)(param_1 + 0x1bc) = 1;
    }
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    FUN_006afd00();
    FUN_006dd6b0();
  }
  puStack_18 = (undefined1 *)0x6a729d;
  (**(code **)(**(int **)(DAT_00a5c630 + 0x24) + 0x10))();
  puStack_18 = &stack0xfffffffc;
  fStack_1c = 9.775705e-39;
  (**(code **)(**(int **)(DAT_00a5c630 + 0x28) + 0x10))();
  fStack_1c = 9.775727e-39;
  fVar5 = (float10)FUN_006c5760();
  fStack_1c = (float)fVar5;
  uStack_20 = 0;
  uStack_24 = 0x6a72cc;
  FUN_006c56a0();
  fStack_1c = 0.0;
  uStack_20 = 0x6a72d8;
  FUN_004429a0();
  return;
}


