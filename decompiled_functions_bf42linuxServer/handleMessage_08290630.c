// Original: handleMessage
// Cleaned: handleMessage
// Address: 0x08290630


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __regparm1
dice::ref2::world::FireArms::handleMessage
          (char *param_1,Bundle *param_2,int param_3,IPlayer *param_4)

{
  float fVar1;
  float fVar2;
  FireArms *this;
  ushort uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  Bundle *pBVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  int extraout_ECX;
  ushort uVar11;
  undefined8 uVar12;
  bool bVar13;
  
  iVar6 = *(int *)(param_2 + 0x4c);
  if (((param_4 == (IPlayer *)0x0) ||
      (param_1 = (char *)(**(code **)(*(int *)param_4 + 0x54))(param_4), (char)param_1 != '\0')) ||
     (param_1 = (char *)(**(code **)(*(int *)param_4 + 0x5c))(param_4), (char)param_1 != '\0')) {
    param_2[0x29c] = (Bundle)0x0;
  }
  else {
    param_2[0x29c] = (Bundle)0x1;
  }
  if (param_2[0x1fc] != (Bundle)0x0) {
    if (param_3 != 0x16) {
      return;
    }
    param_2[0x1fc] = (Bundle)0x0;
    if (*(char *)(iVar6 + 0x261) == '\0') {
      param_2[0x20d] = (Bundle)0x0;
    }
    else {
      param_1 = *(char **)(param_2 + 0x200);
      param_2[0x20d] = (Bundle)0x1;
      *(char **)(param_2 + 0x208) = param_1;
    }
    if (*(char *)(iVar6 + 0x260) == '\0') {
      param_2[0x20c] = (Bundle)0x0;
    }
    else {
      param_1 = *(char **)(param_2 + 0x200);
      param_2[0x20c] = (Bundle)0x1;
      *(char **)(param_2 + 0x204) = param_1;
    }
    if (((byte)param_2[5] & 0x10) == 0) {
      (**(code **)(*(int *)param_2 + 0x2c))(param_2,0x1000,0,param_1);
    }
    *(undefined4 *)(param_2 + 0x210) = 0x3f800000;
    if (*(char *)(iVar6 + 0x262) == '\0') {
      return;
    }
    puVar5 = (undefined4 *)mags((FireArms *)param_2);
    if (*(int *)*puVar5 != 0) {
      return;
    }
    if ((param_4 == (IPlayer *)0x0) ||
       (iVar6 = (**(code **)(*(int *)param_4 + 0x3c))(param_4), iVar6 == 0)) {
      iVar6 = 0;
      piVar8 = *(int **)(param_2 + 0x50);
      if (piVar8 != (int *)0x0) {
        pBVar7 = (Bundle *)(**(code **)(*piVar8 + 8))(piVar8,IID_IPlayerObject,param_4,param_4);
        uVar12 = (**(code **)(**(int **)(pBVar7 + 0x4c) + 0xc))(*(int **)(pBVar7 + 0x4c));
        iVar6 = (int)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == CID_BFSoldierTemplate) {
          iVar10 = *(int *)pBVar7;
          param_4 = (IPlayer *)0x0;
          param_2 = pBVar7;
          iVar6 = extraout_ECX;
        }
        else {
          iVar10 = *(int *)param_2;
          param_4 = (IPlayer *)0x0;
        }
        goto LAB_08290746;
      }
    }
    else {
      iVar6 = (**(code **)(*(int *)param_4 + 0x3c))(param_4);
      iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(*(int **)(iVar6 + 0x4c));
      if (iVar6 == CID_BFSoldierTemplate) {
        piVar8 = (int *)(**(code **)(*(int *)param_4 + 0x3c))(param_4);
        (**(code **)(*piVar8 + 0x9c))(piVar8,9,param_4);
        return;
      }
    }
    iVar10 = *(int *)param_2;
LAB_08290746:
    (**(code **)(iVar10 + 0x9c))(param_2,9,param_4,iVar6);
    return;
  }
  bVar4 = true;
  if (param_3 == 7) {
    param_1 = *(char **)(param_2 + 0x200);
    *(char **)(param_2 + 0x208) = param_1;
    if (param_2[0x20d] != (Bundle)0x0) goto LAB_082907f6;
    if (*(char *)(iVar6 + 0x333) != '\0') {
      param_2[0x224] = (Bundle)0x1;
      param_2[0x225] = (Bundle)0x1;
      *(IPlayer **)(param_2 + 0x1f0) = param_4;
      goto LAB_082907f6;
    }
    fVar1 = *(float *)(iVar6 + 0x270);
    uVar11 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
    param_1 = (char *)(uint)uVar11;
    if ((char)(uVar11 >> 8) == '\0') {
      fVar1 = *(float *)(param_2 + 0x1c8);
      uVar11 = (ushort)(fVar1 < _DAT_086648ec) << 8 |
               (ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10 |
               (ushort)(fVar1 == _DAT_086648ec) << 0xe;
      param_1 = (char *)(uVar11 ^ 0x4000);
      if ((char)(uVar11 >> 8) == '@') {
        if (*(float *)(param_2 + 0x1cc) <= 0.0) {
          pfVar9 = (float *)timeToReloadFinished((FireArms *)param_2);
          fVar1 = *pfVar9;
          param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                          (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 >= fVar1) {
            pfVar9 = (float *)timeToOverHeatFinished((FireArms *)param_2);
            fVar1 = *pfVar9;
            param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                            (ushort)(fVar1 == 0.0) << 0xe);
            if (0.0 >= fVar1) {
              fVar1 = *(float *)(iVar6 + 0x268);
              if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
LAB_08290d4b:
                bVar13 = true;
                goto LAB_08290ba7;
              }
              uVar11 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                       (ushort)(fVar1 == 0.0) << 0xe;
              param_1 = (char *)(uint)uVar11;
              if ((char)(uVar11 >> 8) == '\0') {
                pfVar9 = (float *)timeToFireFinished((FireArms *)param_2);
                fVar1 = *pfVar9;
                param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 |
                                                 (ushort)NAN(fVar1) << 10 |
                                                (ushort)(fVar1 == 0.0) << 0xe);
                if (0.0 >= fVar1) goto LAB_08290d4b;
              }
            }
          }
        }
        else {
          bVar13 = false;
LAB_08290ba7:
          param_1 = (char *)setZoom((FireArms *)param_2,bVar13);
        }
      }
    }
    if (*(int *)(iVar6 + 0x2d4) != 0x17) goto LAB_082907f6;
    if ((*(int *)(param_2 + 0x50) != 0) &&
       (piVar8 = *(int **)(*(int *)(param_2 + 0x50) + 0x4c),
       iVar10 = (**(code **)(*piVar8 + 0xc))(piVar8), iVar10 == CID_HandFireArmsTemplate)) {
      this = *(FireArms **)(param_2 + 0x50);
      pfVar9 = (float *)timeToReloadFinished(this);
      fVar1 = *pfVar9;
      uVar11 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe
      ;
      param_1 = (char *)(uint)uVar11;
      if ((char)(uVar11 >> 8) == '\0') goto LAB_082907f6;
      pfVar9 = (float *)timeToOverHeatFinished(this);
      fVar1 = *pfVar9;
      uVar11 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe
      ;
      param_1 = (char *)(uint)uVar11;
      if ((char)(uVar11 >> 8) == '\0') goto LAB_082907f6;
      pfVar9 = (float *)timeToFireFinished(this);
      if (0.0 < *pfVar9) {
        pfVar9 = (float *)timeToFireFinished(this);
        fVar1 = *pfVar9;
        fVar2 = *(float *)(this + 0x234);
        uVar11 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10;
        param_1 = (char *)(uint)(ushort)(uVar11 | (ushort)(fVar2 == fVar1) << 0xe);
        if (uVar11 == 0) goto LAB_082907f6;
      }
    }
    pfVar9 = (float *)timeToReloadFinished((FireArms *)param_2);
    fVar1 = *pfVar9;
    param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                    (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 < fVar1) goto LAB_082907f6;
    pfVar9 = (float *)timeToOverHeatFinished((FireArms *)param_2);
    fVar1 = *pfVar9;
    param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                    (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 < fVar1) goto LAB_082907f6;
    param_2[0x224] = (Bundle)0x1;
    param_2[0x225] = (Bundle)0x1;
    pfVar9 = (float *)timeToFireFinished((FireArms *)param_2);
    fVar1 = *pfVar9;
    uVar11 = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
LAB_08290991:
    param_1 = (char *)(uint)uVar11;
    if (((uVar11 & 0x100) == 0) && (*(char *)(iVar6 + 0x265) == '\0')) {
      param_1 = (char *)Fire((FireArms *)param_2,param_4);
    }
  }
  else {
    if (param_3 < 8) {
      if (param_3 == 6) {
        param_1 = *(char **)(param_2 + 0x200);
        *(char **)(param_2 + 0x204) = param_1;
        if (((param_2[0x20c] != (Bundle)0x0) || (*(int *)(iVar6 + 0x2d4) != 8)) ||
           ((*(FireArms **)(param_2 + 0x2a4) != (FireArms *)0x0 &&
            (param_1 = (char *)isReadyToUseFire(*(FireArms **)(param_2 + 0x2a4)),
            (char)param_1 == '\0')))) goto LAB_082907f6;
        pfVar9 = (float *)timeToReloadFinished((FireArms *)param_2);
        fVar1 = *pfVar9;
        param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                        (ushort)(fVar1 == 0.0) << 0xe);
        if (0.0 < fVar1) goto LAB_082907f6;
        pfVar9 = (float *)timeToOverHeatFinished((FireArms *)param_2);
        fVar1 = *pfVar9;
        param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                        (ushort)(fVar1 == 0.0) << 0xe);
        if (0.0 < fVar1) goto LAB_082907f6;
        if (*(char *)(iVar6 + 0x333) != '\0') {
          *(undefined4 *)(param_2 + 0x238) = 0x3f800000;
        }
        param_2[0x224] = (Bundle)0x1;
        param_2[0x225] = (Bundle)0x1;
        pfVar9 = (float *)timeToFireFinished((FireArms *)param_2);
        fVar1 = *pfVar9;
        uVar11 = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                 (ushort)(fVar1 == 0.0) << 0xe;
        goto LAB_08290991;
      }
    }
    else {
      if (param_3 == 8) {
        pfVar9 = (float *)timeToEjectClipFinished((FireArms *)param_2);
        fVar1 = *pfVar9;
        param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                        (ushort)(fVar1 == 0.0) << 0xe);
        if (0.0 >= fVar1) {
          pfVar9 = (float *)timeToFireFinished((FireArms *)param_2);
          fVar1 = *pfVar9;
          param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                          (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 >= fVar1) {
            param_1 = (char *)EjectClip((FireArms *)param_2);
          }
        }
        goto LAB_082907f6;
      }
      if (param_3 == 9) {
        if ((*(int *)(iVar6 + 0x2d8) == 0x18) &&
           ((piVar8 = *(int **)(param_2 + 0x2a4), piVar8 == (int *)0x0 ||
            (param_1 = (char *)(**(code **)(*piVar8 + 0x120))(piVar8), (char)param_1 != '\0')))) {
          pfVar9 = (float *)timeToReloadFinished((FireArms *)param_2);
          fVar1 = *pfVar9;
          param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                          (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 >= fVar1) {
            pfVar9 = (float *)timeToEjectClipFinished((FireArms *)param_2);
            fVar1 = *pfVar9;
            param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                            (ushort)(fVar1 == 0.0) << 0xe);
            if (0.0 >= fVar1) {
              pfVar9 = (float *)timeToFireFinished((FireArms *)param_2);
              fVar1 = *pfVar9;
              param_1 = (char *)(uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10
                                              | (ushort)(fVar1 == 0.0) << 0xe);
              if ((0.0 >= fVar1) &&
                 (((puVar5 = (undefined4 *)mags((FireArms *)param_2),
                   *(int *)*puVar5 != *(int *)(iVar6 + 0x228) &&
                   (((piVar8 = (int *)mags((FireArms *)param_2),
                     1 < (uint)(piVar8[1] - *piVar8 >> 2) || (*(int *)(iVar6 + 0x234) == -1)) &&
                    (iVar6 = (**(code **)(*(int *)param_2 + 0xf8))(param_2), iVar6 != 0)))) ||
                  (param_1 = (char *)bulletInChamber((FireArms *)param_2), *param_1 == '\0')))) {
                param_1 = (char *)Reload((FireArms *)param_2);
              }
            }
          }
        }
        goto LAB_082907f6;
      }
    }
    bVar4 = false;
  }
LAB_082907f6:
  if (bVar4) {
    if (((byte)param_2[5] & 0x10) == 0) {
      (**(code **)(*(int *)param_2 + 0x2c))(param_2,0x1000,0,param_1);
    }
    *(undefined4 *)(param_2 + 0x210) = 0x41700000;
  }
  pfVar9 = (float *)timeToEjectClipFinished((FireArms *)param_2);
  if (0.0 < *pfVar9) {
    return;
  }
  pfVar9 = (float *)timeToReloadFinished((FireArms *)param_2);
  if (0.0 < *pfVar9) {
    return;
  }
  pfVar9 = (float *)timeToOverHeatFinished((FireArms *)param_2);
  if (0.0 < *pfVar9) {
    return;
  }
  pfVar9 = (float *)timeToFireFinished((FireArms *)param_2);
  fVar1 = *pfVar9;
  uVar11 = (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
  if ((char)(uVar11 >> 8) == '\0') {
    pfVar9 = (float *)timeToFireFinished((FireArms *)param_2);
    fVar1 = *(float *)(param_2 + 0x234);
    fVar2 = *pfVar9;
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10;
    uVar11 = uVar3 | (ushort)(fVar1 == fVar2) << 0xe;
    if (uVar3 == 0) {
      return;
    }
  }
  if (param_2[0x294] != (Bundle)0x0) {
    return;
  }
  Bundle::handleMessage(param_2,param_3,param_4,uVar11);
  return;
}

