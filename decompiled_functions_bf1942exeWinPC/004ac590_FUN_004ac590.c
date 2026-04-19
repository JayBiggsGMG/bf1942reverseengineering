// Function: FUN_004ac590
// Address: 004ac590


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004ac590(undefined1 *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined1 *puStack_ac;
  undefined ***pppuStack_a8;
  undefined4 auStack_90 [2];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined **ppuStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_60 [7];
  undefined1 auStack_44 [20];
  undefined1 *puStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if (param_2 != (int *)0x0) {
    pppuStack_a8 = (undefined ***)DAT_008dcbe0;
    puStack_ac = (undefined1 *)0x4ac5ae;
    iVar3 = (**(code **)(*param_2 + 8))();
    if (iVar3 != 0) {
      pppuStack_a8 = (undefined ***)0x4ac5bd;
      param_2 = (int *)FUN_00508de0();
    }
  }
  pppuStack_a8 = &ppuStack_74;
  puStack_ac = &stack0x00000010;
  ppuStack_74 = &PTR_FUN_008dba50;
  uStack_6c = 0x200;
  auStack_90[0] = 0;
  auStack_60[4] = 0;
  auStack_60[5] = 0;
  auStack_60[6] = 0;
  auStack_60[1] = 0;
  auStack_60[2] = 0;
  auStack_60[3] = 0;
  piStack_70 = param_2;
  (**(code **)(*DAT_0097d764 + 0x48))
            (auStack_90,auStack_60 + 4,auStack_60 + 1,auStack_44,&stack0x00000004);
  if ((puStack_ac != (undefined1 *)0x0) && (puStack_ac != param_1)) {
    return 0;
  }
  iVar3 = (**(code **)(*DAT_009a9458 + 8))(DAT_009034a4);
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)FUN_00403db0();
    fStack_2c = fStack_18;
    bVar1 = _DAT_008c41ac <= fStack_c;
    puVar6 = auStack_60;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    uStack_28 = uStack_14;
    puStack_30 = puStack_1c;
    if (bVar1) {
      pppuStack_a8 = (undefined ***)fStack_18;
      pfVar5 = &fStack_10;
    }
    else {
      fStack_88 = -fStack_10;
      fStack_84 = -fStack_c;
      fStack_80 = -fStack_8;
      puStack_1c = (undefined1 *)((float)puStack_1c - fStack_10);
      pppuStack_a8 = (undefined ***)(fStack_18 - fStack_c);
      pfVar5 = &fStack_88;
    }
    puStack_ac = puStack_1c;
    cVar2 = FUN_004405b0(&puStack_ac,pfVar5,&stack0xffffff60);
    if (cVar2 == '\x01') {
      return 0;
    }
  }
  return 1;
}


