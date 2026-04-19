// Function: FUN_0053b3c0
// Address: 0053b3c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0053b3c0(int *param_1)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float unaff_EBX;
  float unaff_EDI;
  float *pfVar8;
  float *pfStack_104;
  float *pfStack_100;
  float *pfStack_fc;
  undefined1 *puStack_f8;
  float *pfStack_f4;
  float *pfStack_f0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  float fStack_a8;
  float fStack_a4;
  float afStack_a0 [4];
  float afStack_90 [3];
  float afStack_84 [4];
  float fStack_74;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int *piStack_28;
  
  iVar5 = (**(code **)(*DAT_0095f8d4 + 8))();
  if (iVar5 == 0) {
    pfStack_f0 = (float *)param_1[0x7f];
    if (pfStack_f0 != (float *)0xffffffff) {
      pfStack_f4 = (float *)0x53b3fc;
      iVar5 = (**(code **)(*DAT_0097d764 + 0x20))();
      if ((iVar5 != 0) && (*(int **)(iVar5 + 0x4c) != (int *)0x0)) {
        pfStack_f0 = (float *)0x53b40e;
        iVar5 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))();
        if (iVar5 == DAT_008dcd18) {
          pfStack_f0 = (float *)0x53b41d;
          FUN_005427b0();
        }
      }
    }
    pfStack_f0 = (float *)param_1[0x6d];
    pfStack_f4 = (float *)0x53b42b;
    piVar6 = (int *)FUN_00539d40();
    if (piVar6 != (int *)0x0) {
      param_1[0x7f] = piVar6[0x12];
      uStack_d4 = 0x461c4000;
      pfStack_f0 = (float *)0x53b450;
      pfVar7 = (float *)(**(code **)(*param_1 + 0xec))();
      pfVar8 = afStack_84;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar8 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar8 = pfVar8 + 1;
      }
      fStack_a8 = fStack_64 * _DAT_008eb63c;
      fStack_dc = fStack_60 * _DAT_008eb63c;
      fStack_d8 = fStack_5c * _DAT_008eb63c;
      fStack_bc = fStack_4c;
      fStack_c4 = fStack_54;
      pfStack_f0 = afStack_84;
      fStack_c0 = fStack_50;
      pfStack_f4 = (float *)0x53b4d5;
      fStack_a4 = fStack_dc;
      afStack_a0[0] = fStack_d8;
      (**(code **)(*piVar6 + 0x40))();
      pfStack_f4 = (float *)0x200;
      uStack_d4 = 0;
      uStack_d0 = 0;
      iStack_cc = 0;
      afStack_a0[0] = 0.0;
      afStack_a0[1] = 0.0;
      afStack_a0[2] = 0.0;
      puStack_f8 = (undefined1 *)0x53b513;
      FUN_005093c0();
      fVar1 = fStack_68 + fStack_c8;
      fVar2 = fStack_64 + fStack_c4;
      fStack_dc = fStack_60 + fStack_c0;
      pfStack_f4 = afStack_90;
      puStack_f8 = auStack_ac;
      pfStack_fc = &fStack_bc;
      pfStack_100 = afStack_a0 + 3;
      pfStack_104 = afStack_a0;
      fStack_bc = fVar1;
      fStack_b8 = fVar2;
      fStack_b4 = fStack_dc;
      (**(code **)(*DAT_0097d764 + 0x48))(auStack_b0,&uStack_d4);
      if (iStack_cc != 0) {
        pfStack_f4 = (float *)SQRT(((float)pfStack_f0 - fVar1) * ((float)pfStack_f0 - fVar1) +
                                   (unaff_EDI - fVar2) * (unaff_EDI - fVar2) +
                                   (unaff_EBX - fStack_dc) * (unaff_EBX - fStack_dc));
      }
      iVar5 = (**(code **)(*DAT_009a9458 + 8))(DAT_009034a4);
      if (iVar5 != 0) {
        pfStack_104 = (float *)0x0;
        pfStack_100 = (float *)0x0;
        pfStack_fc = (float *)0x0;
        cVar4 = FUN_0053b360(&stack0xffffff18,&iStack_cc,&pfStack_104);
        if ((cVar4 == '\x01') &&
           (puVar3 = (undefined1 *)
                     SQRT(((float)pfStack_104 - unaff_EBX) * ((float)pfStack_104 - unaff_EBX) +
                          ((float)pfStack_100 - fVar1) * ((float)pfStack_100 - fVar1) +
                          ((float)pfStack_fc - fVar2) * ((float)pfStack_fc - fVar2)),
           (float)puVar3 < (float)puStack_f8)) {
          pfStack_f4 = pfStack_104;
          pfStack_f0 = pfStack_100;
          puStack_f8 = puVar3;
        }
      }
      if ((float)puStack_f8 < _DAT_008eb63c) {
        fStack_74 = fStack_74 + _DAT_008c3f4c;
        fStack_dc = 0.0;
        fStack_d8 = 1.0;
        uStack_d4 = 0;
        FUN_004a9ef0(&pfStack_f4,&fStack_dc);
        (**(code **)(*piVar6 + 0x40))(&fStack_68);
        piVar6[0x53] = (int)puStack_f8;
        piVar6[0x54] = (int)pfStack_f4;
        piVar6[0x55] = (int)pfStack_f0;
        iVar5 = (**(code **)(*piStack_28 + 0x44))();
        piVar6[0x48] = iVar5;
        piVar6[0x51] = piStack_28[0x2b];
        (**(code **)(*DAT_0095f8d4 + 0x88))(piVar6);
      }
    }
  }
  return;
}


