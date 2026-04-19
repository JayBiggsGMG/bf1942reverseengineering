// Function: FUN_00690c70
// Address: 00690c70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00690c70(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float afStack_a8 [14];
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined1 auStack_5c [4];
  float afStack_58 [16];
  float fStack_18;
  float fStack_4;
  
  if (param_4 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*param_5 + 0x60))();
    iVar5 = *param_4;
    pfVar6 = afStack_a8;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar6 = pfVar6 + 1;
    }
    pfVar3 = (float *)(**(code **)(iVar5 + 0x34))();
    fStack_dc = *pfVar3;
    fStack_d8 = pfVar3[1];
    fStack_d4 = pfVar3[2];
    fStack_d0 = (fStack_dc * afStack_a8[2] + fStack_d8 * afStack_a8[6] + fStack_d4 * afStack_a8[10]
                + fStack_70) * *(float *)(param_1 + 0x48);
    pfVar3 = (float *)(**(code **)(*param_4 + 0x3c))();
    pfVar6 = afStack_a8;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar6 = pfVar6 + 1;
    }
    FUN_0068b9c0();
    pfVar3 = afStack_a8;
    pfVar6 = afStack_58;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar6 = pfVar6 + 1;
    }
    FUN_0040d240(afStack_58);
    fStack_dc = 0.0;
    fStack_d8 = 0.0;
    fStack_d4 = 0.0;
    fStack_cc = 0.0;
    fStack_c8 = 0.0;
    fStack_c4 = 0.0;
    FUN_00440610(param_2,&fStack_dc);
    FUN_00440610(param_3,&fStack_cc);
    fStack_c8 = fStack_c8 - fStack_d8;
    fStack_c4 = fStack_c4 - fStack_d4;
    fStack_d0 = _DAT_008c53c8 / fStack_d0;
    fStack_18 = fStack_dc * fStack_d0;
    iVar4 = 0;
    fStack_d8 = fStack_d8 * fStack_d0;
    afStack_58[0] = 1.0;
    afStack_58[1] = 0.0;
    afStack_58[2] = 0.0;
    fStack_d4 = fStack_d4 * fStack_d0;
    afStack_58[3] = 0.0;
    afStack_58[4] = 1.0;
    afStack_58[5] = 0.0;
    afStack_58[6] = 0.0;
    afStack_58[7] = 0.0;
    fStack_cc = (fStack_cc - fStack_dc) * fStack_d0;
    afStack_58[8] = 1.0;
    afStack_58[9] = 0.0;
    fStack_c8 = fStack_c8 * fStack_d0;
    afStack_58[10] = 0.0;
    afStack_58[0xb] = 0.0;
    afStack_a8[0] = 1.0;
    afStack_a8[1] = 0.0;
    afStack_a8[2] = 0.0;
    fStack_c4 = fStack_c4 * fStack_d0;
    afStack_a8[3] = 0.0;
    afStack_a8[4] = 1.0;
    afStack_a8[5] = 0.0;
    afStack_a8[6] = 0.0;
    afStack_a8[7] = 0.0;
    afStack_a8[8] = 1.0;
    afStack_a8[9] = 1.0;
    afStack_a8[10] = 1.0;
    afStack_a8[0xb] = 1.0;
    iVar5 = 0;
    do {
      fStack_b4 = *(float *)((int)afStack_58 + iVar5);
      fStack_b0 = *(float *)((int)afStack_58 + iVar5 + 4);
      fStack_ac = *(float *)((int)afStack_58 + iVar5 + 8);
      fStack_c0 = fStack_18 - fStack_b4;
      fStack_bc = fStack_d8 - fStack_b0;
      fStack_b8 = fStack_d4 - fStack_ac;
      fStack_68 = fStack_c0;
      fStack_64 = fStack_bc;
      fStack_60 = fStack_b8;
      fStack_4 = fStack_b8;
      cVar2 = FUN_0066c150(*(undefined4 *)(param_1 + 0x44),auStack_5c);
      if (cVar2 != '\0') {
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((int)afStack_a8 + iVar5);
        uVar1 = *(undefined4 *)((int)afStack_a8 + iVar5 + 8);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)((int)afStack_a8 + iVar5 + 4);
        *(undefined1 *)(param_1 + 0x40) = 1;
        *(undefined4 *)(param_1 + 0x54) = uVar1;
        *(int *)(param_1 + 0x3c) = iVar4;
      }
      iVar5 = iVar5 + 0xc;
      iVar4 = iVar4 + 1;
    } while (iVar5 < 0x30);
  }
  return;
}


