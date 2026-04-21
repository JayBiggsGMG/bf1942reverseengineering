// Function: FUN_00765370
// Address: 00765370


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall
FUN_00765370(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,int *param_7,int *param_8,int param_9)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  int *piVar14;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 unaff_retaddr;
  int *piVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  int *piStack_10;
  int iStack_c;
  float fStack_8;
  int iStack_4;
  
  uStack_38 = (**(code **)(*param_2 + 0x140))();
  uStack_34 = *param_3;
  iVar3 = FUN_007223b0(0x40);
  if (iVar3 != 0) {
    FUN_007ab750(*(undefined4 *)(param_1 + 8),0);
  }
  piVar4 = (int *)FUN_00727470();
  piStack_10 = piVar4;
  if (*(char *)(param_3 + 3) != '\0') {
    iVar3 = FUN_007223b0(0x48);
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)FUN_007223b0(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_0093652c;
      }
      puVar5 = (undefined4 *)FUN_007223b0(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_00936520;
      }
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar6 = FUN_00727470(uVar8);
      uVar7 = FUN_00727470(uVar6);
      FUN_007a8650(param_3[4],uVar7,uVar6,uVar8);
    }
    uVar8 = FUN_00727470();
    (**(code **)(*piVar4 + 0x18))(uVar8);
  }
  piStack_20 = (int *)0x0;
  uStack_2c = FUN_0075ee00(&piStack_20,0);
  piVar4 = param_3 + 2;
  piStack_18 = piVar4;
  if (*piVar4 < 0) {
    iVar3 = FUN_007223b0(0x10);
    if (iVar3 == 0) {
      piStack_20 = (int *)FUN_00727470();
    }
    else {
      FUN_007ae300(uStack_34,0);
      piStack_20 = (int *)FUN_00727470();
    }
  }
  else {
    iVar3 = FUN_007223b0(0x14);
    if (iVar3 != 0) {
      FUN_007ad2e0();
    }
    piVar10 = (int *)FUN_00727470();
    puVar5 = (undefined4 *)FUN_007223b0(0x18);
    if (puVar5 != (undefined4 *)0x0) {
      uVar8 = FUN_0075ee00(piVar4,0);
      puVar5[1] = 0;
      *puVar5 = &PTR_FUN_00937948;
      puVar5[2] = 0;
      puVar5[3] = uStack_2c;
      puVar5[4] = 0;
      puVar5[5] = uVar8;
    }
    iVar3 = *piVar10;
    uVar8 = FUN_00727470();
    (**(code **)(iVar3 + 0xc))(uVar8);
    iVar3 = FUN_007223b0(0x14);
    if (iVar3 != 0) {
      iVar3 = FUN_007223b0(0x10);
      if (iVar3 == 0) {
        uVar8 = FUN_00727470();
        FUN_007a8f00(uVar8);
      }
      else {
        FUN_007ae300(uStack_38,0);
        uVar8 = FUN_00727470();
        FUN_007a8f00(uVar8);
      }
    }
    iVar3 = *piVar10;
    uVar8 = FUN_00727470();
    (**(code **)(iVar3 + 0xc))(uVar8);
    piStack_20 = piVar10;
  }
  piStack_30 = (int *)0x0;
  iVar3 = FUN_007223b0(0x14);
  if (iVar3 != 0) {
    FUN_007a8c40();
  }
  piVar4 = (int *)FUN_00727470();
  piStack_14 = piVar4;
  cVar2 = (**(code **)(*param_8 + 0x60))();
  if ((cVar2 == '\0') && (iVar3 = (**(code **)(*param_8 + 0x28))(), iVar3 != 1)) {
    iVar3 = FUN_007223b0(0x14);
    if (iVar3 != 0) {
      uVar6 = 0;
      piStack_24 = (int *)0x0;
      uVar8 = FUN_0075ee00(&piStack_24,0);
      FUN_007ae3e0(param_4,uVar8,uVar6);
    }
    uVar8 = FUN_00727470();
    iVar3 = FUN_007223b0(0x10);
    if (iVar3 != 0) {
      FUN_007b16a0(uVar8);
    }
    piStack_30 = (int *)FUN_00727470();
    (**(code **)(*piVar4 + 0xc))(piStack_30);
  }
  cVar2 = (**(code **)(*param_8 + 0x70))();
  if (cVar2 != '\0') {
    iVar3 = FUN_007223b0(0x18);
    if (iVar3 != 0) {
      FUN_007b15f0(param_4,0x3f4ccccd,0x3f000000);
    }
    uVar8 = FUN_00727470();
    iVar3 = FUN_007223b0(0x14);
    if (iVar3 != 0) {
      FUN_007a8f00(uVar8);
    }
    iVar3 = *piVar4;
    uVar8 = FUN_00727470();
    (**(code **)(iVar3 + 0xc))(uVar8);
  }
  iVar3 = FUN_007223b0(0x40);
  if (iVar3 != 0) {
    FUN_007ab6b0(*(undefined4 *)(param_1 + 8));
  }
  piVar4 = (int *)FUN_00727470();
  piStack_24 = piVar4;
  cVar2 = (**(code **)(*param_8 + 0x60))();
  if ((cVar2 == '\0') && (iVar3 = (**(code **)(*param_8 + 0x28))(), iVar3 != 1)) {
    iVar3 = FUN_007223b0(0x28);
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)FUN_007223b0(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_0093652c;
      }
      puVar5 = (undefined4 *)FUN_007223b0(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_00936520;
      }
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar18 = 0;
      uVar17 = 0x1000000;
      uVar6 = FUN_00727470(0x1000000,0,uVar8);
      uVar7 = FUN_00727470(uVar6);
      FUN_007a3540(0x18,uVar7,uVar6,uVar17,uVar18,uVar8);
    }
    uVar8 = FUN_00727470();
    iVar3 = FUN_007223b0(0x30);
    if (iVar3 != 0) {
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar18 = 1;
      uVar17 = 0;
      uVar7 = FUN_007b1780(uVar8,0,uVar6,1);
      FUN_007ade20(uVar7,uVar8,uVar17,uVar6,uVar18);
    }
    uVar8 = FUN_00727470();
    (**(code **)(*piVar4 + 0x18))(uVar8);
  }
  iVar3 = FUN_007223b0(0x20);
  if (iVar3 != 0) {
    FUN_007ab400(*(undefined4 *)(param_8[3] + 0x44),*(undefined4 *)(param_1 + 8));
  }
  iVar3 = *piVar4;
  uVar8 = FUN_00727470();
  (**(code **)(iVar3 + 0x18))();
  iVar3 = FUN_007223b0(0x40);
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)FUN_007223b0(8);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = 0;
      *puVar5 = &PTR_FUN_0093652c;
    }
    iVar3 = unaff_ESI[2];
    uVar7 = 5;
    iVar9 = (**(code **)(**(int **)(*(int *)(param_9 + 4) + 0x20) + 0x94))(5);
    iVar3 = (**(code **)(**(int **)(iVar9 + 8) + 0x1c))(iVar3);
    iVar9 = iVar3 >> 0x1f;
    uVar6 = FUN_00727470(iVar3,iVar9);
    FUN_007ae0a0(unaff_retaddr,uStack_38,0,uVar6,iVar3,iVar9,uVar7);
  }
  iVar3 = *piStack_28;
  piVar4 = (int *)FUN_00727470();
  (**(code **)(iVar3 + 0x18))();
  iVar3 = FUN_007223b0(0x30);
  if (iVar3 != 0) {
    FUN_007a80d0(unaff_ESI[2]);
  }
  piVar10 = (int *)FUN_00727470();
  uStack_38 = 0;
  piStack_30 = piVar10;
  piVar11 = (int *)FUN_0075ee00(&uStack_38,0);
  piStack_24 = piVar11;
  iVar3 = FUN_007223b0(0x30);
  if (iVar3 != 0) {
    FUN_007b2150(0,piVar11,param_2,0);
  }
  iVar3 = *piVar10;
  uVar6 = FUN_00727470();
  (**(code **)(iVar3 + 0x18))(uVar6);
  iVar3 = FUN_007223b0(0x40);
  if (iVar3 != 0) {
    FUN_007ab750(unaff_ESI[2],0);
  }
  piVar10 = (int *)FUN_00727470();
  cVar2 = (**(code **)(*param_5 + 0x60))();
  if ((cVar2 == '\0') && (iVar3 = (**(code **)(*param_5 + 0x28))(), iVar3 != 1)) {
    iVar3 = FUN_007223b0(0x20);
    if (iVar3 != 0) {
      FUN_007ab400(0x18,unaff_ESI[2]);
    }
    uVar6 = FUN_00727470();
    iVar3 = FUN_007223b0(0x20);
    if (iVar3 != 0) {
      FUN_007b2070(uVar6,0);
    }
    iVar3 = *piVar10;
    uVar6 = FUN_00727470();
    (**(code **)(iVar3 + 0x18))(uVar6);
  }
  if (*(char *)(iStack_4 + 0x26) == '\0') {
    iVar3 = FUN_007223b0(0x1a0);
    if (iVar3 != 0) {
      puVar5 = (undefined4 *)FUN_007223b0(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_0093652c;
      }
      iVar3 = unaff_ESI[2];
      uVar16 = 5;
      iVar9 = (**(code **)(**(int **)(param_7[1] + 0x20) + 0x94))(5);
      uVar18 = 0;
      uVar17 = 0;
      uStack_1c = 0;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      uVar7 = 0;
      iVar3 = (**(code **)(**(int **)(iVar9 + 8) + 0x18))(iVar3,0,0,0);
      iVar9 = iVar3 >> 0x1f;
      uVar6 = FUN_00727470(iVar3,iVar9);
      FUN_007afe60(fStack_8,unaff_ESI,&piStack_18,uVar6,iVar3,iVar9,uVar7,uVar17,uVar18,uVar16);
    }
    iVar3 = FUN_00727470();
  }
  else {
    uVar6 = FUN_00762360(iStack_4 + 0x28,0);
    iVar3 = FUN_007223b0(0x1a0);
    if (iVar3 == 0) {
      iVar3 = FUN_00727470();
    }
    else {
      puVar5 = (undefined4 *)FUN_007223b0(8);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *puVar5 = &PTR_FUN_0093652c;
      }
      iVar3 = unaff_EBX[2];
      uVar16 = 5;
      iVar9 = (**(code **)(**(int **)(param_7[1] + 0x20) + 0x94))(5);
      uVar18 = 0;
      uStack_1c = 0;
      piStack_18 = (int *)0x0;
      piStack_14 = (int *)0x0;
      uVar17 = 0;
      iVar3 = (**(code **)(**(int **)(iVar9 + 8) + 0x18))(iVar3,0,0);
      iVar9 = iVar3 >> 0x1f;
      uVar7 = FUN_00727470(iVar3,iVar9);
      FUN_007af860(fStack_8,uVar6,&piStack_18,uVar7,iVar3,iVar9,uVar17,uVar18,uVar16);
      iVar3 = FUN_00727470();
    }
  }
  iVar9 = iVar3;
  (**(code **)(*piVar10 + 0x18))();
  pfVar12 = (float *)(**(code **)(*param_8 + 0x20))();
  (**(code **)(*param_7 + 0x18))();
  (**(code **)(*param_5 + 0x18))();
  fStack_8 = pfVar12[5] - pfVar12[2];
  fVar1 = pfVar12[4] - pfVar12[1];
  if (((uint)param_7[1] >> 4 & 1) == 0) {
    fStack_8 = ((pfVar12[3] - *pfVar12) + fVar1 + fStack_8) * _DAT_008d5c04;
    if (fStack_8 <= _DAT_008eb264) {
      fStack_8 = 0.4;
    }
  }
  else {
    if (fStack_8 <= fVar1) {
      fStack_8 = fVar1;
    }
    if (fStack_8 <= pfVar12[3] - *pfVar12) {
      fStack_8 = pfVar12[3] - *pfVar12;
    }
    if (fStack_8 <= _DAT_008c53c8) {
      fStack_8 = 1.0;
    }
  }
  iVar13 = FUN_007223b0(0x1c);
  if (iVar13 != 0) {
    FUN_007b17c0(unaff_EDI,iVar3,fStack_8,*(char *)param_5[3] == '\0');
  }
  uVar6 = FUN_00727470();
  iVar3 = FUN_007223b0(0x14);
  if (iVar3 != 0) {
    FUN_007a8c40();
  }
  piVar11 = (int *)FUN_00727470();
  iVar3 = FUN_007223b0(0x14);
  if (iVar3 != 0) {
    FUN_007ae3e0(iStack_4,uStack_2c,1);
  }
  iVar3 = *piVar11;
  iVar13 = FUN_00727470();
  (**(code **)(iVar3 + 0xc))();
  iVar3 = FUN_007223b0(0x14);
  if (iVar3 != 0) {
    uVar17 = 0;
    iStack_c = 0;
    uVar7 = FUN_0075ee00(&iStack_c,0);
    FUN_007ae3e0(fStack_8,uVar7,uVar17);
  }
  iVar3 = *piVar11;
  uVar7 = FUN_00727470();
  (**(code **)(iVar3 + 0xc))(uVar7);
  if (*(char *)param_5[3] == '\0') {
    iVar3 = FUN_007223b0(0x28);
    if (iVar3 != 0) {
      iVar3 = 1 << ((byte)*(undefined4 *)(param_5[3] + 0x44) & 0x1f);
      FUN_007a3540(*(undefined4 *)(param_5[3] + 0x44),uVar6,piVar11,iVar3,iVar3 >> 0x1f,piVar4[2]);
    }
    uVar6 = FUN_00727470();
  }
  else {
    iVar3 = FUN_007223b0(0x30);
    if (iVar3 == 0) {
      uVar6 = FUN_00727470();
    }
    else {
      iVar3 = 1 << ((byte)*(undefined4 *)(param_5[3] + 0x44) & 0x1f);
      FUN_007ab290(*(undefined4 *)(param_5[3] + 0x44),uVar6,0,piVar11,iVar3,iVar3 >> 0x1f,piVar4[2])
      ;
      uVar6 = FUN_00727470();
    }
  }
  (**(code **)(*unaff_EBX + 0x18))(uVar6);
  (**(code **)(*unaff_EDI + 0x18))();
  iVar3 = FUN_007223b0(0x40);
  if (iVar3 != 0) {
    FUN_007ab750(*(undefined4 *)(iVar9 + 8),0);
  }
  piVar11 = (int *)FUN_00727470();
  iVar3 = FUN_007223b0(0x14);
  if (iVar3 != 0) {
    uVar17 = 0;
    piStack_18 = (int *)0x0;
    uVar6 = FUN_0075ee00(&piStack_18,0);
    FUN_007ae3e0(piStack_14,uVar6,uVar17);
  }
  iStack_4 = FUN_00727470();
  iVar3 = FUN_007223b0(0x40);
  if (iVar3 != 0) {
    FUN_007ab6b0(*(undefined4 *)(iVar9 + 8));
  }
  piVar14 = (int *)FUN_00727470();
  iVar3 = FUN_007223b0(0x28);
  if (iVar3 != 0) {
    piStack_18 = (int *)0x1;
    piVar15 = piStack_10;
    uVar6 = FUN_0075ee00(&piStack_18,0);
    FUN_007b09c0(0,uVar6,piVar15);
  }
  uVar6 = FUN_00727470();
  (**(code **)(*piVar14 + 0x18))(uVar6);
  if (-1 < *piVar10) {
    puVar5 = (undefined4 *)FUN_007223b0(0x10);
    if (puVar5 != (undefined4 *)0x0) {
      uStack_1c = 1;
      uVar6 = FUN_0075ee00(&uStack_1c,0);
      puVar5[1] = uVar8;
      puVar5[2] = uVar8;
      *puVar5 = &PTR_LAB_00937958;
      puVar5[3] = uVar6;
    }
    uVar6 = FUN_00727470();
    iVar3 = FUN_0045baf0(0x20);
    if (iVar3 != 0) {
      FUN_007b24b0(uVar6);
    }
    uVar6 = FUN_00727470();
    (**(code **)(*piVar14 + 0x18))(uVar6);
  }
  iVar3 = FUN_007223b0(0x30);
  if (iVar3 != 0) {
    iVar3 = FUN_007223b0(0x14);
    if (iVar3 != 0) {
      FUN_007a8f00(fStack_8);
    }
    uVar6 = *(undefined4 *)(iVar13 + 8);
    uVar16 = 1;
    uVar18 = 0;
    uVar17 = FUN_00727470(piVar14,0,uVar6,1);
    FUN_007ade20(uVar17,piVar14,uVar18,uVar6,uVar16);
  }
  uVar6 = FUN_00727470();
  (**(code **)(*piVar11 + 0x18))(uVar6);
  iVar3 = FUN_007223b0(0x20);
  if (iVar3 != 0) {
    FUN_007ab3b0(0,1,1,*(undefined4 *)(iVar13 + 8));
  }
  iVar3 = *piVar11;
  uVar6 = FUN_00727470();
  (**(code **)(iVar3 + 0x18))(uVar6);
  piVar10 = piVar4;
  (**(code **)(*piVar4 + 0x18))(piVar11);
  iVar3 = FUN_007223b0(0x30);
  if (iVar3 != 0) {
    FUN_007ade20(unaff_EDI,piVar10,piVar4,*(undefined4 *)(iVar13 + 8),1);
  }
  piVar10 = (int *)FUN_00727470();
  piVar4 = piStack_10;
  if ((((uint)piStack_10[4] >> 2 & 1) != 0) &&
     (cVar2 = (**(code **)(*(int *)piStack_10[8] + 0x68))(), cVar2 != '\0')) {
    if (piVar4 == (int *)0xffffffdc) {
      iVar3 = 0;
    }
    else {
      iVar3 = piVar4[0xb];
    }
    iVar3 = (**(code **)(**(int **)(*(int *)(iVar3 + 4) + 0x20) + 0x94))(2);
    if (*(char *)(*(int *)(iVar3 + 0x14) + 0x30) != '\0') {
      iVar3 = FUN_007223b0(0x40);
      if (iVar3 != 0) {
        puVar5 = (undefined4 *)FUN_007223b0(8);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = 0;
          *puVar5 = &PTR_FUN_0093652c;
        }
        iVar3 = unaff_EBX[2];
        iVar9 = (**(code **)(**(int **)(*(int *)(iStack_c + 4) + 0x20) + 0x94))(5);
        iVar9 = *(int *)(*(int *)(iVar9 + 8) + 0x54);
        iVar13 = iVar9 >> 0x1f;
        uVar6 = FUN_00727470(iVar9,iVar13,iVar3);
        FUN_007b0790(uStack_2c,uVar7,_DAT_00a8a958 * _DAT_008d646c,uVar6,iVar9,iVar13,iVar3);
      }
      uVar6 = FUN_00727470();
      iVar3 = FUN_007223b0(0x40);
      if (iVar3 != 0) {
        FUN_007ab6b0(unaff_EBX[2]);
      }
      piVar4 = (int *)FUN_00727470();
      (**(code **)(*piVar4 + 0x18))(uVar6);
      (**(code **)(*piVar4 + 0x18))(piVar10);
      piVar10 = piVar4;
    }
  }
  iVar3 = FUN_007223b0(0x28);
  if (iVar3 != 0) {
    FUN_007b1ad0(unaff_EBX[2],0,0);
  }
  uVar6 = FUN_00727470();
  iVar3 = FUN_007223b0(0x30);
  if (iVar3 != 0) {
    FUN_007ade20(uVar8,piVar10,uVar6,unaff_EBX[2],1);
  }
  uVar8 = FUN_00727470();
  (**(code **)(*unaff_ESI + 0x18))(uVar8);
  return unaff_ESI;
}


