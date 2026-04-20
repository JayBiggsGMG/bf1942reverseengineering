// Original: Fire
// Cleaned: Fire
// Address: 0x08291100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::Fire(dice::ref2::world::IPlayer*) */

void __thiscall dice::ref2::world::FireArms::Fire(FireArms *this,IPlayer *param_1)

{
  float fVar1;
  float fVar2;
  FireArms *pFVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  FireArms *pFVar7;
  undefined4 *puVar8;
  BFSoldier *this_00;
  FireArms *pFVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  IPlayer *pIVar14;
  float *pfVar15;
  FireArms FVar16;
  FireArms *extraout_ECX;
  int iVar17;
  FireArms *extraout_ECX_00;
  FireArms *extraout_ECX_01;
  FireArms *extraout_ECX_02;
  FireArms *extraout_ECX_03;
  FireArms *extraout_ECX_04;
  FireArms *extraout_ECX_05;
  FireArms *extraout_ECX_06;
  FireArms *extraout_ECX_07;
  int *unaff_EBX;
  Mat4 *pMVar18;
  IPlayer *pIVar19;
  float local_6c;
  float local_68;
  float local_64;
  Mat4 local_5c [76];
  
  pFVar3 = *(FireArms **)(this + 0x4c);
  if (((param_1 == (IPlayer *)0x0) ||
      (cVar6 = (**(code **)(*(int *)param_1 + 0x54))(param_1), cVar6 != '\0')) ||
     (cVar6 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), cVar6 != '\0')) {
    this[0x29c] = (FireArms)0x0;
  }
  else {
    this[0x29c] = (FireArms)0x1;
  }
  this[0x224] = (FireArms)0x0;
  this[0x225] = (FireArms)0x0;
  if ((1.0 <= *(float *)(this + 0x238)) && (pFVar3[0x333] == (FireArms)0x0)) {
    pfVar15 = (float *)timeToOverHeatFinished(this);
    if (0.0 < *pfVar15) {
      return;
    }
    puVar8 = (undefined4 *)timeToOverHeatFinished(this);
    *puVar8 = *(undefined4 *)(pFVar3 + 0x334);
    return;
  }
  if (0.0 < *(float *)(this + 500)) {
    this[0x294] = (FireArms)0x1;
    *(IPlayer **)(this + 0x1f0) = param_1;
    return;
  }
  *(undefined4 *)(this + 500) = *(undefined4 *)(pFVar3 + 0x1dc);
  *(undefined4 *)(this + 0x1f0) = 0;
  pFVar7 = pFVar3;
  if (((*(int *)(this + 0xf8) != 0) &&
      ((puVar8 = (undefined4 *)mags(this), 0 < *(int *)*puVar8 ||
       (puVar8 = (undefined4 *)mags(this), pFVar7 = extraout_ECX_07, *(int *)*puVar8 == -1)))) &&
     (unaff_EBX = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                                   (*(undefined4 *)(this + 0xf8),0), pFVar7 = extraout_ECX_06,
     unaff_EBX != (int *)0x0)) {
    (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,0,extraout_ECX_06,extraout_ECX_06);
    (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,5);
    *(undefined4 *)(this + 0x230) = 0;
    this[0x225] = (FireArms)0x1;
    this[0x226] = (FireArms)0x0;
    pFVar7 = this;
  }
  if (*(int *)(pFVar3 + 0x230) == 1) {
    puVar8 = (undefined4 *)mags(this);
    if (*(int *)*puVar8 < 1) {
      return;
    }
    puVar8 = (undefined4 *)mags(this);
    *(int *)*puVar8 = *(int *)*puVar8 - (int)ROUND(*(float *)(pFVar3 + 0x240));
    puVar8 = (undefined4 *)mags(this);
    if (-1 < *(int *)*puVar8) {
      return;
    }
    puVar8 = (undefined4 *)mags(this);
    *(undefined4 *)*puVar8 = 0;
    return;
  }
  if (*(int *)(pFVar3 + 0x230) == 2) {
    if (param_1 == (IPlayer *)0x0) {
      return;
    }
    placeScoutCamera(this,param_1);
    return;
  }
  if ((((0 < *(int *)(pFVar3 + 0x25c)) && (param_1 != (IPlayer *)0x0)) &&
      (cVar6 = (**(code **)(*(int *)param_1 + 0x54))(param_1), pFVar7 = extraout_ECX, cVar6 == '\0')
      ) && ((cVar6 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), pFVar7 = extraout_ECX_03,
            cVar6 == '\0' &&
            (piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1),
            pFVar7 = extraout_ECX_04, piVar10 != (int *)0x0)))) {
    (**(code **)(*piVar10 + 0x44))(piVar10,*(undefined4 *)(pFVar3 + 0x25c),unaff_EBX,unaff_EBX);
    pFVar7 = extraout_ECX_05;
  }
  if (*(int *)(this + 0x194) == 0) {
    return;
  }
  if (pFVar3[0x264] == (FireArms)0x1) {
    if (param_1 != (IPlayer *)0x0) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      pFVar7 = (FireArms *)0x0;
      if (piVar10 != (int *)0x0) {
        pFVar7 = (FireArms *)
                 (**(code **)(*piVar10 + 8))(piVar10,IID_ICompositeObject,unaff_EBX,unaff_EBX);
      }
      iVar17 = *(int *)pFVar7;
      goto LAB_08291247;
    }
    unaff_EBX = (int *)0x0;
    if (this != (FireArms *)0x0) {
      unaff_EBX = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,0,0);
      pFVar7 = extraout_ECX_00;
    }
    while (unaff_EBX != (int *)0x0) {
      piVar10 = (int *)(**(code **)(*unaff_EBX + 8))
                                 (unaff_EBX,IID_IPlayerControlObject,pFVar7,pFVar7);
      if (piVar10 != (int *)0x0) goto LAB_082919cb;
      piVar10 = (int *)unaff_EBX[0x14];
      unaff_EBX = (int *)0x0;
      pFVar7 = extraout_ECX_01;
      if (piVar10 != (int *)0x0) {
        unaff_EBX = (int *)(**(code **)(*piVar10 + 8))(piVar10,IID_ICompositeObject,this,this);
        pFVar7 = extraout_ECX_02;
      }
    }
    piVar10 = (int *)0x0;
LAB_082919cb:
    if ((piVar10 == (int *)0x0) ||
       (piVar10 = (int *)(**(code **)(*piVar10 + 0x3c))(piVar10), piVar10 == (int *)0x0))
    goto LAB_0829123e;
    piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,IID_ICompositeObject,unaff_EBX,unaff_EBX);
    pFVar7 = (FireArms *)(**(code **)(*piVar10 + 0x40))(piVar10);
  }
  else {
LAB_0829123e:
    iVar17 = *(int *)this;
    pFVar7 = this;
LAB_08291247:
    pFVar7 = (FireArms *)(**(code **)(iVar17 + 0x40))(pFVar7);
  }
  pMVar18 = local_5c;
  for (iVar17 = 0x10; iVar17 != 0; iVar17 = iVar17 + -1) {
    *(undefined4 *)pMVar18 = *(undefined4 *)pFVar7;
    pFVar7 = pFVar7 + 4;
    pMVar18 = pMVar18 + 4;
  }
  puVar8 = (undefined4 *)mags(this);
  if ((0 < *(int *)*puVar8) || (puVar8 = (undefined4 *)mags(this), *(int *)*puVar8 == -1)) {
    *(float *)(this + 0x250) = _DAT_08685684 / *(float *)(pFVar3 + 0x1e4);
    if (this[0x295] == (FireArms)0x0) {
      piVar10 = (int *)(**(code **)(**(int **)(this + 0x194) + 0x54))(*(int **)(this + 0x194));
      if ((*(int *)(*piVar10 + -0xc) == 0) ||
         (iVar17 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameClient,unaff_EBX,unaff_EBX),
         iVar17 == 0)) {
        uVar5 = (*(int *)(pFVar3 + 0x214) - *(int *)(pFVar3 + 0x210) >> 2) * -0x55555555;
        if (uVar5 == 0) {
          iVar17 = -1;
        }
        else {
          if (uVar5 != 1) {
            if (pFVar3[0x338] == (FireArms)0x0) {
              puVar8 = (undefined4 *)mags(this);
              if (*(int *)*puVar8 == -1) {
                iVar17 = *(int *)(pFVar3 + 0x210);
              }
              else {
                puVar8 = (undefined4 *)mags(this);
                iVar17 = *(int *)(pFVar3 + 0x210);
                if ((*(uint *)*puVar8 <
                     (uint)((*(int *)(pFVar3 + 0x214) - iVar17 >> 2) * -0x55555555)) &&
                   (pFVar3[0x348] == (FireArms)0x0)) {
                  for (unaff_EBX = (int *)0x0; puVar8 = (undefined4 *)mags(this),
                      (int)unaff_EBX < *(int *)*puVar8; unaff_EBX = (int *)((int)unaff_EBX + 1)) {
                    fireBarrel(this,param_1,local_5c,(int)unaff_EBX);
                  }
                  goto LAB_082912a0;
                }
              }
              for (unaff_EBX = (int *)0x0;
                  unaff_EBX < (int *)((*(int *)(pFVar3 + 0x214) - iVar17 >> 2) * -0x55555555);
                  unaff_EBX = (int *)((int)unaff_EBX + 1)) {
                fireBarrel(this,param_1,local_5c,(int)unaff_EBX);
                iVar17 = *(int *)(pFVar3 + 0x210);
              }
            }
            else {
              FVar16 = this[0x296];
              if (uVar5 <= (byte)FVar16) {
                FVar16 = (FireArms)0x0;
                this[0x296] = (FireArms)0x0;
              }
              fireBarrel(this,param_1,local_5c,(uint)(byte)FVar16);
              this[0x296] = (FireArms)((char)this[0x296] + '\x01');
            }
            goto LAB_082912a0;
          }
          iVar17 = 0;
        }
        fireBarrel(this,param_1,local_5c,iVar17);
      }
      else {
        iVar17 = (**(code **)(**(int **)(this + 0x194) + 0xc))(*(int **)(this + 0x194));
        if (iVar17 == CID_PlayerControlObjectTemplate) {
          unaff_EBX = (int *)getRootParent((ICompositeObject *)this);
          iVar17 = bf::getBFPlayer(param_1);
          iVar13 = 0;
          if (unaff_EBX != (int *)0x0) {
            iVar13 = (**(code **)(*unaff_EBX + 8))(unaff_EBX,IID_IPlayerObject,0,0);
          }
          *(undefined4 *)(iVar17 + 0x6c) = *(undefined4 *)(iVar13 + 0x48);
        }
      }
    }
LAB_082912a0:
    puVar8 = (undefined4 *)timeToFireFinished(this);
    *puVar8 = *(undefined4 *)(this + 0x234);
    pFVar7 = this;
    if (pFVar3[0x338] == (FireArms)0x0) {
      piVar12 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
      piVar10 = (int *)0x0;
      if (piVar12 != (int *)0x0) {
        piVar10 = (int *)(**(code **)(*piVar12 + 8))(piVar12,IID_IPlayerObject,unaff_EBX,unaff_EBX);
      }
      while (piVar12 = piVar10, piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 0x9c))(piVar12,0,param_1,pFVar3);
        piVar4 = (int *)piVar12[0x15];
        pFVar7 = (FireArms *)param_1;
        piVar10 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_IPlayerObject,piVar12,piVar12);
        }
      }
    }
    puVar8 = *(undefined4 **)(this + 0x218);
    if (puVar8 != *(undefined4 **)(this + 0x21c)) {
      do {
        (*(code *)**(undefined4 **)*puVar8)((undefined4 *)*puVar8);
        puVar8 = puVar8 + 1;
      } while (puVar8 != *(undefined4 **)(this + 0x21c));
    }
    this_00 = (BFSoldier *)getRootParent((ICompositeObject *)this);
    if (0.0 < *(float *)(pFVar3 + 0x2ec)) {
      piVar10 = *(int **)(this_00 + 0x60);
      (**(code **)(*piVar10 + 0xd4))(piVar10);
      iVar17 = (**(code **)(*(int *)this + 0x40))(this);
      local_64 = *(float *)(pFVar3 + 0x2ec);
      local_6c = -*(float *)(iVar17 + 0x20) * local_64;
      local_68 = -*(float *)(iVar17 + 0x24) * local_64;
      local_64 = local_64 * -*(float *)(iVar17 + 0x28);
      pFVar7 = (FireArms *)*piVar10;
      uVar11 = (**(code **)(*(int *)this + 0x38))(this,&local_6c,&local_6c);
      (**(code **)(pFVar7 + 0x68))(piVar10,uVar11);
    }
    fVar1 = *(float *)(pFVar3 + 0x2f0);
    fVar2 = *(float *)(this + 0x18c);
    *(float *)(this + 0x18c) = fVar1 + fVar2;
    if (*(float *)(pFVar3 + 0x2f8) < fVar1 + fVar2) {
      *(float *)(this + 0x18c) = *(float *)(pFVar3 + 0x2f8);
    }
    if (pFVar3[0x333] == (FireArms)0x0) {
      *(float *)(this + 0x238) = *(float *)(pFVar3 + 0x300) + *(float *)(this + 0x238);
    }
    else {
      *(undefined4 *)(this + 0x238) = 0;
    }
    if ((((pFVar3[0x330] != (FireArms)0x0) && (this_00 != (BFSoldier *)0x0)) &&
        (piVar10 = *(int **)(this_00 + 0x4c), piVar10 != (int *)0x0)) &&
       (pFVar9 = (FireArms *)(**(code **)(*piVar10 + 0xc))(piVar10), pFVar9 == CID_BFSoldierTemplate
       )) {
      BFSoldier::calcRecoil(this_00);
      iVar17 = *(int *)(this + 0x28c);
      uVar11 = (**(code **)(*bf::game + 0xa0))(bf::game);
      *(undefined4 *)(this + iVar17 * 4 + 0x264) = uVar11;
      iVar17 = *(int *)(this + 0x28c);
      *(int *)(this + 0x28c) = iVar17 + 1;
      if (9 < iVar17 + 1) {
        *(undefined4 *)(this + 0x28c) = 0;
      }
    }
    goto LAB_082913b6;
  }
  if (pFVar3[0x262] == (FireArms)0x0) goto LAB_082913b6;
  if ((param_1 == (IPlayer *)0x0) ||
     (iVar17 = (**(code **)(*(int *)param_1 + 0x3c))(param_1), iVar17 == 0)) {
    piVar10 = *(int **)(this + 0x50);
    if (piVar10 == (int *)0x0) goto LAB_082918e3;
    pFVar7 = (FireArms *)(**(code **)(*piVar10 + 8))(piVar10,IID_IPlayerObject,unaff_EBX,unaff_EBX);
    pIVar14 = (IPlayer *)(**(code **)(**(int **)(pFVar7 + 0x4c) + 0xc))(*(int **)(pFVar7 + 0x4c));
    if (pIVar14 == (IPlayer *)CID_BFSoldierTemplate) {
      iVar17 = *(int *)pFVar7;
      pIVar19 = (IPlayer *)0x0;
    }
    else {
      iVar17 = *(int *)this;
      pFVar7 = this;
      pIVar19 = (IPlayer *)0x0;
      pIVar14 = (IPlayer *)this;
    }
  }
  else {
    iVar17 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    pFVar7 = (FireArms *)(**(code **)(**(int **)(iVar17 + 0x4c) + 0xc))(*(int **)(iVar17 + 0x4c));
    if (pFVar7 == CID_BFSoldierTemplate) {
      piVar10 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
      (**(code **)(*piVar10 + 0x9c))(piVar10,9,param_1);
      pFVar7 = (FireArms *)param_1;
      goto LAB_082913b6;
    }
LAB_082918e3:
    iVar17 = *(int *)this;
    pFVar7 = this;
    pIVar19 = param_1;
    pIVar14 = param_1;
  }
  (**(code **)(iVar17 + 0x9c))(pFVar7,9,pIVar19,pIVar14);
  pFVar7 = (FireArms *)param_1;
LAB_082913b6:
  fVar1 = *(float *)(pFVar3 + 0x1e0);
  *(float *)(this + 0x1f8) = fVar1;
  if (0.0 < fVar1) {
    if (0 < *(int *)(this + 0x1e4)) {
      piVar10 = *(int **)(*(int *)(this + 0x1ec) * 4 + *(int *)(this + 0x1d8));
      (**(code **)(*piVar10 + 0x2c))(piVar10,2,0,pFVar7);
    }
    iVar17 = (**(code **)(*(int *)this + 0x7c))(this);
    if (iVar17 != 0) {
      piVar10 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
      (**(code **)(*piVar10 + 0x2c))(piVar10,1,0);
    }
  }
  return;
}

