// Function: FUN_007666e0
// Address: 007666e0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_007666e0(int *param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *unaff_EBX;
  uint3 unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  float10 fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  undefined4 uStack_68;
  int *local_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  uint *puStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  uint uStack_30;
  float fStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  
  local_64 = param_1;
  iVar3 = (**(code **)(*param_2 + 0xdc))();
  piStack_38 = (int *)(iVar3 * 0x38);
  iStack_60 = param_1[7] + (int)piStack_38;
  iVar3 = (**(code **)(*param_2 + 0x13c))();
  if (iVar3 != 0) {
    piVar4 = (int *)(**(code **)(*param_2 + 0x13c))();
    (**(code **)(*piVar4 + 8))();
  }
  iStack_28 = (**(code **)(*param_2 + 0x140))();
  FUN_007a3780();
  fVar16 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  FUN_00742d50((float)fVar16);
  iVar3 = (**(code **)(*param_2 + 0x5c))();
  if (iVar3 != 0) {
    piVar4 = (int *)(**(code **)(*param_2 + 0x5c))();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(1);
    }
    (**(code **)(*param_2 + 0x60))(0);
  }
  uStack_30 = (**(code **)(*param_2 + 0xcc))();
  if (((uStack_30 & 0xffff) == 0) ||
     (puVar22 = (undefined4 *)(*DAT_00a786f0 + -8 + (uStack_30 & 0xffff) * 8),
     *(short *)((int)puVar22 + 6) != (short)(uStack_30 >> 0x10))) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*puVar22;
  }
  piVar8 = piVar4 + 9;
  if (piVar8 == (int *)0x0) {
    fStack_2c = 0.0;
    iVar3 = 0;
    iVar5 = 0;
  }
  else {
    fStack_2c = (float)piVar4[0xd];
    iVar3 = *piVar8;
    iVar5 = piVar4[0xe];
  }
  if (fStack_2c == 0.0) {
    return 0;
  }
  if (iVar3 == 0) {
    return 0;
  }
  if (iVar5 == 0) {
    return 0;
  }
  iStack_58 = iVar5;
  piStack_48 = piVar4;
  if (piVar8 == (int *)0x0) {
    puStack_50 = (uint *)0x0;
LAB_00766828:
    uStack_68._0_3_ = (uint3)(ushort)uStack_68;
  }
  else {
    puStack_50 = (uint *)piVar4[0xb];
    if (puStack_50 == (uint *)0x0) goto LAB_00766828;
    iVar3 = (**(code **)(**(int **)(puStack_50[1] + 0x20) + 0x94))(2);
    uStack_68._0_3_ = CONCAT12(1,(ushort)uStack_68);
    if (*(char *)(*(int *)(iVar3 + 0x14) + 0x30) == '\0') goto LAB_00766828;
  }
  puVar22 = (undefined4 *)0x5;
  iVar3 = (**(code **)(**(int **)(*(int *)(iVar5 + 4) + 0x20) + 0x94))();
  iVar5 = (**(code **)(**(int **)(*(int *)(iVar5 + 4) + 0x20) + 0x94))();
  (**(code **)(**(int **)(iVar5 + 8) + 0x18))();
  (**(code **)(**(int **)(iVar3 + 8) + 0x14))();
  fStack_2c = (float)(**(code **)(*piVar4 + 0x18))();
  uStack_5c = *uStack_68;
  if (((uStack_5c & 0xffff) == 0) ||
     (piStack_3c = (int *)(*DAT_00a786f0 + -8 + (uStack_5c & 0xffff) * 8),
     *(short *)((int)piStack_3c + 6) != (short)(uStack_5c >> 0x10))) {
    piStack_3c = (int *)0x0;
LAB_007668be:
    iStack_54 = 0;
  }
  else {
    piStack_3c = (int *)*piStack_3c;
    if ((piStack_3c == (int *)0x0) || (piStack_3c + 9 == (int *)0x0)) goto LAB_007668be;
    iStack_54 = piStack_3c[9];
  }
  piVar4 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iStack_54 != 0)) {
    local_64 = (int *)0x0;
    if (uStack_68[1] != 0xffffffff) {
      uStack_68 = (uint *)(**(code **)(*piStack_34 + 0x18))(uStack_68[1]);
      iVar3 = *piStack_34;
      uVar6 = (**(code **)(*param_2 + 0xd4))();
      (**(code **)(iVar3 + 0x14))(unaff_EBX[1],uVar6);
    }
    fVar17 = fStack_2c;
    iVar3 = local_64[3];
    fVar16 = (float10)FUN_005829a0(0x42480000,
                                   (*(float *)(iVar3 + 0x1c) - *(float *)(iVar3 + 0x18)) *
                                   _DAT_008c4220);
    fStack_2c = (float)(fVar16 + (float10)*(float *)(iVar3 + 0x18));
    if (iStack_58 != 0) {
      FUN_00440760(&iStack_14,fVar17);
      fVar16 = (float10)FUN_0040c8b0();
      if (fVar16 < (float10)_DAT_008f7210) {
        iVar3 = unaff_EBX[7] + 0x18 + (int)piStack_40;
        fVar18 = fStack_2c;
        uVar6 = FUN_0073c040(iVar3,fStack_2c);
        uVar7 = (**(code **)(*piVar4 + 0x18))(uVar6);
        FUN_00764db0(fVar17,uVar7,uVar6,iVar3,fVar18);
      }
    }
    uStack_4c = FUN_0075ed80(&local_64,0);
    piStack_34 = (int *)FUN_007652b0(&uStack_5c,0);
    piVar4 = (int *)(uint)unaff_EBP;
    piStack_40 = (int *)FUN_007622e0(&stack0xffffff93,0);
    uStack_20 = 0;
    piStack_1c = (int *)0x3f800000;
    iStack_18 = 0;
    piStack_44 = (int *)FUN_00762360(&uStack_20,0);
    iVar3 = FUN_007223b0(0x30);
    if (iVar3 != 0) {
      FUN_007a80d0(unaff_EBX[2]);
    }
    piVar8 = (int *)FUN_00727470();
    piStack_48 = piVar8;
    iVar3 = FUN_007223b0(0x20);
    if (iVar3 != 0) {
      FUN_007ab3b0(1,0,1,unaff_EBX[2]);
    }
    iVar3 = *piVar8;
    piVar9 = (int *)FUN_00727470();
    (**(code **)(iVar3 + 0x18))();
    piVar11 = unaff_EBX;
    if (unaff_EBX[1] != -1) {
      if (*(int *)(uStack_68[3] + 0x40) != 0x37) {
        iVar3 = FUN_007223b0(0x28);
        if (iVar3 != 0) {
          FUN_007af4c0(param_2,unaff_EBX[1],unaff_EBX[2]);
        }
        uVar6 = FUN_00727470();
        (**(code **)(*piVar8 + 0x18))(uVar6);
      }
      cVar2 = (**(code **)(*uStack_68 + 0x60))();
      if ((cVar2 == '\0') && (iVar3 = (**(code **)(*uStack_68 + 0x28))(), iVar3 != 1)) {
        iVar3 = FUN_007223b0(0x14);
        if (iVar3 != 0) {
          uVar7 = 0;
          fStack_2c = 0.0;
          uVar6 = FUN_0075ee00(&fStack_2c,0);
          FUN_007ae3e0(puStack_50,uVar6,uVar7);
        }
        fStack_2c = (float)FUN_00727470();
        iVar3 = FUN_007223b0(0x28);
        if (iVar3 != 0) {
          puVar10 = (undefined4 *)FUN_007223b0(8);
          if (puVar10 != (undefined4 *)0x0) {
            puVar10[1] = 0;
            *puVar10 = &PTR_FUN_0093652c;
          }
          puVar10 = (undefined4 *)FUN_007223b0(8);
          if (puVar10 != (undefined4 *)0x0) {
            puVar10[1] = 0;
            *puVar10 = &PTR_FUN_00936520;
          }
          iVar3 = piVar4[2];
          uVar21 = 0;
          uVar20 = 0x1000000;
          uVar6 = FUN_00727470(0x1000000,0,iVar3);
          uVar7 = FUN_00727470(uVar6);
          FUN_007a3540(0x18,uVar7,uVar6,uVar20,uVar21,iVar3);
        }
        uVar6 = FUN_00727470();
        iVar3 = FUN_007223b0(0x30);
        if (iVar3 != 0) {
          FUN_007ade20(fStack_2c,uVar6,0,piVar4[2],0);
        }
        uVar6 = FUN_00727470();
        (**(code **)(*piVar8 + 0x18))(uVar6);
        piVar11 = piVar4;
      }
    }
    iVar3 = FUN_007223b0(0x40);
    if (iVar3 != 0) {
      FUN_007ab6b0(piVar11[2]);
    }
    piVar11 = (int *)FUN_00727470();
    piStack_24 = piVar11;
    iVar5 = FUN_007223b0(0xb0);
    iVar3 = iStack_60;
    if (iVar5 != 0) {
      FUN_007b1c70(piStack_48,piStack_44,piStack_3c,iStack_60,1);
    }
    iVar5 = FUN_00727470();
    (**(code **)(*piVar11 + 0x18))();
    if (iStack_60 != 0) {
      if ((char)piVar4[5] != '\0') {
        if (*(char *)((int)piVar4 + 0x16) != '\0') {
          iVar12 = FUN_007223b0(0x40);
          puVar10 = puVar22;
          if (iVar12 != 0) {
            FUN_007ab750(unaff_ESI[2],0);
            puVar10 = puVar22;
          }
          piStack_38 = (int *)FUN_00727470();
          iVar12 = FUN_007223b0(0x14);
          if (iVar12 != 0) {
            FUN_007ad2e0();
          }
          piVar8 = (int *)FUN_00727470();
          iVar12 = FUN_007223b0(0x18);
          if (iVar12 != 0) {
            uStack_30 = *(uint *)(unaff_EBX[3] + 0x18);
            FUN_007ad710(iVar3,uStack_30,*(float *)(unaff_EBX[3] + 0x1c) * _DAT_008d6470,1,0);
          }
          iVar12 = *piVar8;
          iVar13 = FUN_00727470();
          (**(code **)(iVar12 + 0xc))();
          if ((piVar4[1] != -1) && (piVar4[2] != 0)) {
            if ((char)((uint)puVar10 >> 0x10) == '\0') {
              iVar12 = FUN_007223b0(0x98);
              if (iVar12 == 0) {
                uVar6 = FUN_00727470();
              }
              else {
                FUN_007b1070(iVar3,piStack_44,uStack_4c,puStack_50);
                uVar6 = FUN_00727470();
              }
            }
            else {
              iVar12 = FUN_007223b0(0x98);
              if (iVar12 != 0) {
                FUN_007b14a0(iVar3,piStack_44,uStack_4c,puStack_50);
              }
              uVar6 = FUN_00727470();
              iVar12 = FUN_007223b0(0x10);
              if (iVar12 != 0) {
                FUN_007b16a0(uVar6);
              }
              uVar6 = FUN_00727470();
            }
            (**(code **)(*piVar8 + 0xc))(uVar6);
          }
          iVar12 = FUN_007223b0(0x14);
          if (iVar12 != 0) {
            FUN_007b0cf0(iVar3,piStack_c);
          }
          iVar3 = *piVar8;
          uVar6 = FUN_00727470();
          (**(code **)(iVar3 + 0xc))(uVar6);
          iVar3 = FUN_007223b0(0x10);
          if (iVar3 != 0) {
            FUN_007b16a0(piVar8);
          }
          uStack_10 = FUN_00727470();
          iVar3 = FUN_007223b0(0xc0);
          if (iVar3 != 0) {
            iVar3 = FUN_007223b0(0x14);
            if (iVar3 != 0) {
              uVar6 = FUN_007b1780();
              FUN_007a8f00(uVar6);
            }
            puVar22 = (undefined4 *)FUN_007223b0(8);
            if (puVar22 != (undefined4 *)0x0) {
              puVar22[1] = 0;
              *puVar22 = &PTR_FUN_0093652c;
            }
            fVar18 = *(float *)(unaff_ESI[3] + 0x18) * (float)_DAT_00937980;
            uVar6 = puVar10[2];
            piStack_38 = *(int **)(unaff_ESI[3] + 0x1c);
            uVar7 = FUN_00727470(fVar18);
            uVar21 = 0;
            iVar3 = FUN_00752a40(uVar6,0,uVar7);
            iVar12 = iVar3 >> 0x1f;
            uVar20 = FUN_00727470(iVar3,iVar12);
            fVar16 = (float10)FUN_00742490(uVar20);
            fVar17 = (float)(fVar16 * (float10)_DAT_008c4220);
            fVar16 = (float10)FUN_00742490(fVar17);
            FUN_007aad20(iStack_14,*unaff_EDI,(float)piStack_38 * _DAT_008d6470,(float)fVar16,fVar17
                         ,uVar20,iVar3,iVar12,uVar6,uVar21,uVar7,fVar18);
          }
          piStack_34 = (int *)FUN_00727470();
          iVar3 = FUN_007223b0(0xa8);
          puVar15 = puVar10;
          if (iVar3 != 0) {
            puVar22 = (undefined4 *)FUN_007223b0(8);
            if (puVar22 != (undefined4 *)0x0) {
              puVar22[1] = 0;
              *puVar22 = &PTR_FUN_0093652c;
            }
            piStack_24 = (int *)unaff_EDI[6];
            uStack_20 = unaff_EDI[7];
            piStack_1c = (int *)unaff_EDI[8];
            uVar21 = 0;
            uVar6 = puVar10[2];
            uVar20 = 0;
            puVar15 = puVar10;
            iVar3 = FUN_00752a40(uVar6,0,0);
            iVar12 = iVar3 >> 0x1f;
            uVar7 = FUN_00727470(iVar3,iVar12);
            fVar16 = (float10)FUN_00742490(uVar7);
            fVar17 = (float)fVar16;
            fVar16 = (float10)FUN_00742490(fVar17);
            FUN_007a9f90(iStack_14,&piStack_24,(float)fVar16,fVar17,uVar7,iVar3,iVar12,uVar6,uVar20,
                         uVar21);
          }
          piStack_38 = (int *)FUN_00727470();
          iVar3 = FUN_007223b0(0x28);
          if (iVar3 != 0) {
            FUN_007b1ad0(puVar10[2],0,0);
          }
          uVar6 = FUN_00727470();
          iVar3 = FUN_007223b0(0x24);
          if (iVar3 != 0) {
            FUN_007b0b00(unaff_EDI + 6,*unaff_EDI,
                         *(float *)(unaff_ESI[3] + 0x18) * _DAT_008d1a88 + _DAT_008c53c8,1,0);
          }
          uVar7 = FUN_00727470();
          iVar3 = FUN_007223b0(0x30);
          if (iVar3 != 0) {
            FUN_007ade20(uVar7,uVar6,piStack_38,puVar10[2],1);
          }
          uVar6 = FUN_00727470();
          iVar3 = FUN_007223b0(0x18);
          if (iVar3 != 0) {
            FUN_007ad6d0(*unaff_EDI,piStack_3c,1,0);
          }
          uVar7 = FUN_00727470();
          iVar3 = FUN_007223b0(0x30);
          if (iVar3 != 0) {
            FUN_007ade20(uVar7,uVar6,piStack_34,puVar10[2],1);
          }
          uVar6 = FUN_00727470();
          iVar3 = FUN_007223b0(0x20);
          if (iVar3 != 0) {
            FUN_007ab3b0(1,0,0,puVar10[2]);
          }
          uVar7 = FUN_00727470();
          iVar3 = FUN_007223b0(0x30);
          if (iVar3 != 0) {
            FUN_007ade20(uStack_10,uVar7,uVar6,puVar10[2],1);
          }
          uVar6 = FUN_00727470();
          piVar8 = piStack_40;
          (**(code **)(*piStack_40 + 0x18))(uVar6);
          uVar6 = 0;
          puVar22 = puVar15;
          if ((puVar15[1] != -1) && (puVar15[2] != 0)) {
            uVar6 = FUN_00765370(iStack_18,puVar15,iStack_60,piStack_48,iStack_54,iStack_58,
                                 unaff_EDI,local_64,unaff_ESI,puStack_50,uStack_68);
          }
          piStack_38 = (int *)FUN_007223b0(0x40);
          if (piStack_38 != (int *)0x0) {
            puVar14 = (undefined4 *)FUN_007223b0(8);
            if (puVar14 != (undefined4 *)0x0) {
              puVar14[1] = 0;
              *puVar14 = &PTR_FUN_0093652c;
            }
            uVar7 = puVar10[2];
            iVar3 = FUN_00762150(uVar7);
            iVar12 = iVar3 >> 0x1f;
            uVar20 = FUN_00727470(iVar3,iVar12);
            FUN_007ae0a0(iStack_18,*puVar15,_DAT_0093792c * _DAT_008dbe38,uVar20,iVar3,iVar12,uVar7)
            ;
          }
          piStack_40 = (int *)FUN_00727470();
          if ((char)((uint)piVar9 >> 0x10) == '\0') {
            iVar3 = FUN_007223b0(0x30);
            if (iVar3 != 0) {
              iVar3 = FUN_007223b0(0x14);
              if (iVar3 != 0) {
                uVar7 = FUN_007b1780();
                FUN_007a8f00(uVar7);
              }
              uVar7 = puVar10[2];
              uVar21 = 1;
              piVar4 = piStack_40;
              uVar20 = FUN_00727470(piStack_40,uVar6,uVar7,1);
              FUN_007ade20(uVar20,piVar4,uVar6,uVar7,uVar21);
            }
            uVar6 = FUN_00727470();
          }
          else {
            iVar3 = FUN_007223b0(0x40);
            if (iVar3 != 0) {
              puVar15 = (undefined4 *)FUN_007223b0(8);
              if (puVar15 != (undefined4 *)0x0) {
                puVar15[1] = 0;
                *puVar15 = &PTR_FUN_0093652c;
              }
              uVar7 = puVar10[2];
              iVar3 = FUN_00755ed0(uVar7);
              iVar12 = iVar3 >> 0x1f;
              uVar20 = FUN_00727470(iVar3,iVar12);
              FUN_007b0790(iStack_18,piVar4,_DAT_00a8a958 * _DAT_008d646c,uVar20,iVar3,iVar12,uVar7)
              ;
            }
            uVar7 = FUN_00727470();
            iVar3 = FUN_007223b0(0x98);
            if (iVar3 != 0) {
              FUN_007af0f0(piVar4,uStack_4c,iStack_54,iStack_58);
            }
            uVar20 = FUN_00727470();
            iVar3 = FUN_007223b0(0x30);
            if (iVar3 != 0) {
              FUN_007ade20(uVar20,uVar6,uVar7,puVar10[2],1);
            }
            uVar6 = FUN_00727470();
            iVar3 = FUN_007223b0(0x30);
            if (iVar3 == 0) {
              uVar6 = FUN_00727470();
              piVar8 = piStack_44;
            }
            else {
              iVar3 = FUN_007223b0(0x14);
              if (iVar3 != 0) {
                uVar7 = FUN_007b1780();
                FUN_007a8f00(uVar7);
              }
              uVar7 = puVar10[2];
              uVar21 = 1;
              piVar4 = piStack_40;
              uVar20 = FUN_00727470(piStack_40,uVar6,uVar7,1);
              FUN_007ade20(uVar20,piVar4,uVar6,uVar7,uVar21);
              uVar6 = FUN_00727470();
              piVar8 = piStack_44;
            }
          }
          (**(code **)(*piVar8 + 0x18))(uVar6);
          piVar4 = piStack_38;
          (**(code **)(*piStack_38 + 0x18))(piVar8);
          (**(code **)(*local_64 + 0x18))(piVar4);
          goto LAB_00767c66;
        }
        if ((char)piVar4[5] != '\0') {
          iVar12 = FUN_007223b0(0x14);
          if (iVar12 != 0) {
            FUN_007ad2e0();
          }
          piVar8 = (int *)FUN_00727470();
          iVar12 = FUN_007223b0(0x18);
          if (iVar12 != 0) {
            FUN_007ad6d0(iVar3,*(float *)(unaff_EBX[3] + 0x1c) * _DAT_008d6470,1,0);
          }
          iVar3 = *piVar8;
          iVar13 = FUN_00727470();
          (**(code **)(iVar3 + 0xc))();
          if ((piVar4[1] != -1) && (piVar4[2] != 0)) {
            iVar3 = FUN_007223b0(0x98);
            if (iVar3 != 0) {
              FUN_007b1030(uStack_68,0,0);
            }
            iVar3 = *piVar8;
            uVar6 = FUN_00727470();
            (**(code **)(iVar3 + 0xc))(uVar6);
          }
          if (*(char *)((int)piVar4 + 0x25) != '\0') {
            iVar3 = FUN_007223b0(0x14);
            if (iVar3 != 0) {
              FUN_007b0cf0(uStack_68,piStack_c);
            }
            iVar3 = *piVar8;
            uVar6 = FUN_00727470();
            (**(code **)(iVar3 + 0xc))(uVar6);
          }
          iVar3 = FUN_007223b0(0x10);
          if (iVar3 != 0) {
            FUN_007b16a0(piVar8);
          }
          piStack_38 = (int *)FUN_00727470();
          iVar3 = FUN_007223b0(0x40);
          if (iVar3 != 0) {
            FUN_007ab6b0(unaff_EDI[2]);
          }
          piStack_c = (int *)FUN_00727470();
          cVar2 = (**(code **)(*unaff_EBX + 0x60))();
          if ((cVar2 == '\0') && (iVar3 = (**(code **)(*unaff_EBX + 0x28))(), iVar3 != 1)) {
            iVar3 = FUN_007223b0(0x14);
            if (iVar3 != 0) {
              uVar7 = 0;
              fStack_2c = 0.0;
              uVar6 = FUN_0075ee00(&fStack_2c,0);
              FUN_007ae3e0(iStack_58,uVar6,uVar7);
            }
            fStack_2c = (float)FUN_00727470();
            iVar3 = FUN_007223b0(0x28);
            if (iVar3 != 0) {
              puVar10 = (undefined4 *)FUN_007223b0(8);
              if (puVar10 != (undefined4 *)0x0) {
                puVar10[1] = 0;
                *puVar10 = &PTR_FUN_0093652c;
              }
              puVar10 = (undefined4 *)FUN_007223b0(8);
              if (puVar10 != (undefined4 *)0x0) {
                puVar10[1] = 0;
                *puVar10 = &PTR_FUN_00936520;
              }
              uVar6 = unaff_EDI[2];
              uVar19 = 0;
              uVar21 = 0x1000000;
              uVar7 = FUN_00727470(0x1000000,0,uVar6);
              uVar20 = FUN_00727470(uVar7);
              FUN_007a3540(0x18,uVar20,uVar7,uVar21,uVar19,uVar6);
            }
            uVar6 = FUN_00727470();
            iVar3 = FUN_007223b0(0x20);
            if (iVar3 != 0) {
              FUN_007ab400(0x18,unaff_EDI[2]);
            }
            uVar7 = FUN_00727470();
            iVar3 = FUN_007223b0(0x30);
            if (iVar3 != 0) {
              FUN_007ade20(fStack_2c,uVar6,uVar7,unaff_EDI[2],1);
            }
            uVar6 = FUN_00727470();
            (**(code **)(*piStack_c + 0x18))(uVar6);
          }
          iVar3 = FUN_007223b0(0x30);
          if (iVar3 != 0) {
            FUN_007a80d0(unaff_EDI[2]);
          }
          uStack_30 = FUN_00727470();
          iVar3 = FUN_007223b0(0x14);
          if (iVar3 != 0) {
            FUN_007ad2e0();
          }
          piVar8 = (int *)FUN_00727470();
          iVar3 = FUN_007223b0(0x14);
          if (iVar3 != 0) {
            FUN_007a8850(0x40400000,1,1);
          }
          uVar6 = FUN_00727470();
          iVar3 = FUN_007223b0(0x1e8);
          if (iVar3 != 0) {
            FUN_007b0fc0(*unaff_ESI,0);
          }
          uVar7 = FUN_00727470();
          (**(code **)(*piVar8 + 0xc))(uVar6);
          iVar3 = FUN_007223b0(0x14);
          if (iVar3 != 0) {
            FUN_007a8f00(uVar7);
          }
          iVar3 = *piVar8;
          uVar6 = FUN_00727470();
          (**(code **)(iVar3 + 0xc))(uVar6);
          iVar3 = FUN_007223b0(0xc0);
          if (iVar3 != 0) {
            iVar3 = FUN_007223b0(0x14);
            if (iVar3 != 0) {
              uVar6 = FUN_007b1780();
              FUN_007a8f00(uVar6);
            }
            uVar6 = uRam0000000d;
            piStack_34 = *(int **)(unaff_EDI[3] + 0x1c);
            fVar18 = *(float *)(unaff_EDI[3] + 0x18) * _DAT_008eb638;
            uVar7 = FUN_00727470(fVar18);
            uVar20 = 0;
            iVar3 = FUN_00752a40(uVar6,0,uVar7);
            iVar12 = iVar3 >> 0x1f;
            fVar16 = (float10)FUN_00742490(piVar8,iVar3,iVar12);
            fVar17 = (float)(fVar16 * (float10)_DAT_008c4220);
            fVar16 = (float10)FUN_00742490(fVar17);
            FUN_007aad20(iStack_18,*puVar22,(float)piStack_34 * _DAT_008d6470,(float)fVar16,fVar17,
                         piVar8,iVar3,iVar12,uVar6,uVar20,uVar7,fVar18);
          }
          piStack_34 = (int *)FUN_00727470();
          iVar3 = FUN_007223b0(0x40);
          if (iVar3 != 0) {
            puVar10 = (undefined4 *)FUN_007223b0(8);
            if (puVar10 != (undefined4 *)0x0) {
              puVar10[1] = 0;
              *puVar10 = &PTR_FUN_0093652c;
            }
            uVar6 = uRam0000000d;
            iVar3 = FUN_00762150(uRam0000000d);
            iVar12 = iVar3 >> 0x1f;
            uVar7 = FUN_00727470(iVar3,iVar12);
            FUN_007ae0a0(iStack_18,*puVar22,0,uVar7,iVar3,iVar12,uVar6);
          }
          uVar6 = FUN_00727470();
          iVar3 = FUN_007223b0(0x14);
          if (iVar3 != 0) {
            FUN_007aec90(uVar6,_DAT_00a8a958 * _DAT_008c3f4c,0);
          }
          uVar7 = FUN_00727470();
          iVar3 = FUN_007223b0(0x30);
          if (iVar3 != 0) {
            iVar3 = FUN_007223b0(0x14);
            if (iVar3 != 0) {
              FUN_007a8f00(uVar7);
            }
            uVar19 = 1;
            uVar21 = 0;
            uVar7 = uRam0000000d;
            uVar20 = FUN_00727470(uVar6,0,uRam0000000d,1);
            FUN_007ade20(uVar20,uVar6,uVar21,uVar7,uVar19);
          }
          uVar6 = FUN_00727470();
          piVar8 = piStack_38;
          (**(code **)(*piStack_38 + 0x18))(piStack_34);
          (**(code **)(*piVar8 + 0x18))(uVar6);
          piVar11 = piStack_1c;
          (**(code **)(*piStack_1c + 0x18))(piVar8);
          iVar3 = FUN_007223b0(0x40);
          if (iVar3 != 0) {
            FUN_007ab6b0(uRam0000000d);
          }
          piVar8 = (int *)FUN_00727470();
          iVar3 = FUN_007223b0(0x20);
          if (iVar3 != 0) {
            FUN_007ab3b0(1,0,0,uRam0000000d);
          }
          iVar3 = *piVar8;
          uVar6 = FUN_00727470();
          (**(code **)(iVar3 + 0x18))(uVar6);
          if ((*(int *)(iVar13 + 4) != -1) && (*(int *)(iVar13 + 8) != 0)) {
            iVar3 = *piVar8;
            uVar6 = FUN_00765370(iStack_28,iVar13,piVar4,iStack_58,0,0,iVar5,unaff_ESI,piVar9,
                                 iStack_60,unaff_EDI);
            (**(code **)(iVar3 + 0x18))(uVar6);
          }
          iVar3 = FUN_007223b0(0x30);
          if (iVar3 != 0) {
            iVar3 = FUN_007223b0(0x14);
            if (iVar3 != 0) {
              FUN_007a8f00(puStack_50);
            }
            uVar20 = 1;
            uVar6 = uRam0000000d;
            uVar7 = FUN_00727470(piVar11,piVar8,uRam0000000d,1);
            FUN_007ade20(uVar7,piVar11,piVar8,uVar6,uVar20);
          }
          uVar6 = FUN_00727470();
          (**(code **)(*unaff_EBX + 0x18))(uVar6);
          goto LAB_00767c66;
        }
      }
      if (*(char *)((int)piVar4 + 0x17) != '\0') {
        iVar3 = FUN_007223b0(0x14);
        if (iVar3 != 0) {
          iStack_28 = piVar4[6];
          piStack_24 = (int *)piVar4[8];
          FUN_007a89c0(&iStack_28,(float)piVar4[0xd] * _DAT_008c4220);
        }
        uVar6 = FUN_00727470();
        iVar3 = FUN_007223b0(0xa8);
        if (iVar3 != 0) {
          piStack_1c = (int *)piVar4[6];
          iStack_18 = piVar4[7];
          iStack_14 = piVar4[8];
          uVar7 = unaff_ESI[2];
          uVar21 = 0;
          uVar20 = 0;
          FUN_0071d6f0(5);
          iVar3 = FUN_00752a40(uVar7,uVar20,uVar21);
          iVar12 = iVar3 >> 0x1f;
          fVar16 = (float10)FUN_00742490(uVar6,iVar3,iVar12);
          fVar17 = (float)(fVar16 * (float10)_DAT_008c4220);
          fVar16 = (float10)FUN_00742490(fVar17);
          FUN_007a9f90(piStack_c,&piStack_1c,(float)fVar16,fVar17,uVar6,iVar3,iVar12,uVar7,uVar20,
                       uVar21);
        }
        iVar13 = FUN_00727470();
        uStack_68 = puStack_50;
        (**(code **)(*puStack_50 + 0x18))();
        if ((*(int *)(iVar5 + 4) != -1) && (*(int *)(iVar5 + 8) != 0)) {
          uVar1 = *uStack_68;
          uVar6 = FUN_00765370(piStack_24,iVar5,unaff_EBX,iStack_54,0,0,piVar9,piVar4,5,uStack_5c,
                               unaff_ESI);
          (**(code **)(uVar1 + 0x18))(uVar6);
        }
        goto LAB_00767c66;
      }
    }
    if ((piVar4[1] != -1) && (piVar4[2] != 0)) {
      iVar3 = *piVar8;
      iVar13 = FUN_00765370(piStack_c,piVar4,iStack_54,piStack_3c,0,0,unaff_EBX,iStack_58,uStack_68,
                            piStack_44,uStack_5c);
      (**(code **)(iVar3 + 0x18))();
LAB_00767c66:
      uVar6 = (**(code **)(*piVar9 + 0x18))();
      iVar3 = FUN_007223b0(0x38);
      if (iVar3 != 0) {
        FUN_007add90(puVar22,*(undefined1 *)(iVar13 + 0x14),*(undefined1 *)(iVar5 + 0x15),uVar6,
                     0xffffffff,uStack_68,*(undefined4 *)(iVar13 + 8));
        iVar3 = FUN_00727470();
        *(int *)(iVar3 + 4) = iVar13;
        return iVar3;
      }
      iVar3 = FUN_00727470();
      *(int *)(iVar3 + 4) = iVar13;
      return iVar3;
    }
    piVar8[1] = (int)unaff_ESI;
    FUN_00742420(unaff_ESI);
  }
  return 0;
}


