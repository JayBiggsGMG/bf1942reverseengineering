// Original: _giveDamage
// Cleaned: giveDamage
// Address: 0x081528E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::_giveDamage(dice::ref2::world::IObject*, float, int, int, int,
   dice::ref2::Pos3, int, bool, bool, bool) */

void dice::bf::GameServer::_giveDamage
               (GameServer *param_1,IObject *param_2,float param_3,undefined4 param_4,
               undefined4 param_5,string *param_6,float param_7,float param_8,float param_9,
               undefined4 param_10,char param_11,char param_12,char param_13)

{
  undefined **ppuVar1;
  bool bVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int *piVar9;
  string *this;
  IPlayer *pIVar10;
  BFPlayer *pBVar11;
  ICompositeObject *pIVar12;
  float *pfVar13;
  int iVar14;
  string *psVar15;
  string *psVar16;
  undefined4 *puVar17;
  BaseVector3 *pBVar18;
  BFPlayer *pBVar19;
  StreamableEvent *pSVar20;
  int *piVar21;
  IPlayerControlObject *pIVar22;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar23;
  string *extraout_ECX_01;
  string *extraout_ECX_02;
  string *extraout_ECX_03;
  string *extraout_ECX_04;
  string *extraout_ECX_05;
  string *extraout_ECX_06;
  string *extraout_ECX_07;
  string *extraout_ECX_08;
  string *extraout_ECX_09;
  string *extraout_ECX_10;
  string *extraout_ECX_11;
  string *extraout_ECX_12;
  string *extraout_ECX_13;
  string *extraout_EDX;
  ushort uVar24;
  longdouble lVar25;
  float fVar26;
  string *psVar27;
  Vec3 *pVVar28;
  string *psVar29;
  char local_20a;
  IPlayerControlObject *local_204;
  int local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  BaseMatrix4 local_ac [32];
  float local_8c;
  float local_88;
  float local_84;
  float local_6c;
  float local_68;
  float local_64;
  string *local_5c;
  float local_58;
  float local_54;
  undefined **local_4c;
  undefined4 local_48;
  undefined4 local_44;
  string *local_3c;
  string *local_38;
  string *local_34;
  string *local_2c;
  string *local_28;
  string *local_24;
  
  cVar7 = param_13;
  cVar6 = param_12;
  cVar5 = param_11;
  piVar9 = (int *)0x0;
  if (param_2 != (IObject *)0x0) {
    piVar9 = (int *)(**(code **)(*(int *)param_2 + 8))
                              (param_2,ref2::world::IID_ICompositeObject,param_13,param_13);
  }
  while (piVar9 != (int *)0x0) {
    this = (string *)(**(code **)(*piVar9 + 0x28))(piVar9,0xc4a4,0xc4a4,piVar9);
    if (this != (string *)0x0) goto LAB_08152967;
    piVar21 = (int *)piVar9[0x14];
    piVar9 = (int *)0x0;
    if (piVar21 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar21 + 8))(piVar21,ref2::world::IID_ICompositeObject,0,0);
    }
  }
  this = (string *)0x0;
LAB_08152967:
  if (this == (string *)0x0) {
    return;
  }
  cVar8 = (**(code **)(*(int *)this + 200))(this);
  if (cVar8 != '\0') {
    return;
  }
  pIVar10 = (IPlayer *)
            (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_4);
  pBVar11 = (BFPlayer *)getBFPlayer(pIVar10);
  uVar23 = extraout_ECX;
  if (pBVar11 != (BFPlayer *)0x0) {
    (**(code **)(*(int *)this + 0x74))(this,param_4,extraout_ECX,extraout_ECX);
    (**(code **)(*(int *)this + 0x84))(this,param_6);
    (**(code **)(*(int *)this + 0x7c))(this,cVar7);
    uVar23 = extraout_ECX_00;
  }
  pIVar12 = (ICompositeObject *)0x0;
  if (param_2 != (IObject *)0x0) {
    pIVar12 = (ICompositeObject *)
              (**(code **)(*(int *)param_2 + 8))
                        (param_2,ref2::world::IID_ICompositeObject,uVar23,uVar23);
  }
  piVar9 = (int *)ref2::world::getRootParent(pIVar12);
  pfVar13 = (float *)(**(code **)(*piVar9 + 0x38))(piVar9);
  local_3c = (string *)(param_7 - *pfVar13);
  psVar27 = (string *)(param_8 - pfVar13[1]);
  psVar29 = (string *)(param_9 - pfVar13[2]);
  local_38 = psVar27;
  local_34 = psVar29;
  local_2c = local_3c;
  local_28 = psVar27;
  local_24 = psVar29;
  (**(code **)(*(int *)this + 0x6c))(this,local_3c,psVar27,psVar29);
  pSVar20 = (StreamableEvent *)ref2::world::CID_SimpleObjectTemplate;
  iVar14 = (**(code **)(**(int **)(param_2 + 0x4c) + 0x28))
                     (*(int **)(param_2 + 0x4c),ref2::world::CID_SimpleObjectTemplate);
  if (iVar14 == 0) {
    return;
  }
  lVar25 = (longdouble)(**(code **)(*(int *)this + 0x14))(this);
  lVar25 = (longdouble)param_3 / lVar25;
  if (lVar25 <= (longdouble)_DAT_08674e60) {
    if (lVar25 < (longdouble)0) {
      lVar25 = (longdouble)0;
    }
  }
  else {
    lVar25 = (longdouble)_DAT_0866ebcc;
  }
  psVar15 = (string *)0x0;
  bVar4 = false;
  cVar8 = (char)(short)ROUND(lVar25 * (longdouble)_DAT_08674ba0);
  psVar16 = extraout_ECX_01;
  if (param_2 != (IObject *)0x0) {
    psVar29 = (string *)0x0;
    psVar27 = (string *)0x0;
    pSVar20 = (StreamableEvent *)ref2::world::IID_ICompositeObject;
    psVar15 = (string *)
              (**(code **)(*(int *)param_2 + 8))(param_2,ref2::world::IID_ICompositeObject,0,0);
    psVar16 = extraout_ECX_02;
  }
  while (pVVar28 = (Vec3 *)psVar16, psVar15 != (string *)0x0) {
    pSVar20 = (StreamableEvent *)ref2::world::IID_IPlayerControlObject;
    psVar29 = (string *)pVVar28;
    local_204 = (IPlayerControlObject *)
                (**(code **)(*(int *)psVar15 + 8))
                          (psVar15,ref2::world::IID_IPlayerControlObject,pVVar28,pVVar28);
    if (local_204 != (IPlayerControlObject *)0x0) goto LAB_08152b40;
    piVar9 = *(int **)(psVar15 + 0x50);
    psVar15 = (string *)0x0;
    psVar16 = extraout_ECX_03;
    psVar27 = (string *)pVVar28;
    if (piVar9 != (int *)0x0) {
      psVar29 = (string *)0x0;
      psVar27 = (string *)0x0;
      pSVar20 = (StreamableEvent *)ref2::world::IID_ICompositeObject;
      psVar15 = (string *)(**(code **)(*piVar9 + 8))(piVar9,ref2::world::IID_ICompositeObject,0,0);
      psVar16 = extraout_ECX_04;
    }
  }
  local_204 = (IPlayerControlObject *)0x0;
  pVVar28 = (Vec3 *)psVar27;
LAB_08152b40:
  if (local_204 != (IPlayerControlObject *)0x0) {
    piVar9 = (int *)(**(code **)(*(int *)local_204 + 0x40))(local_204);
    lVar25 = (longdouble)(**(code **)(*(int *)this + 0x1c))(this);
    bVar2 = lVar25 - (longdouble)param_3 <= (longdouble)_DAT_08674608;
    this = *(string **)(setup + 0x410);
    if ((bVar2) && (this != (string *)0x0)) {
      psVar29 = extraout_EDX;
      std::string::string((string *)&local_3c,"destroyVehicle",(allocator *)&local_4c);
      psVar27 = (string *)&local_3c;
      pBVar19 = pBVar11;
      EventLogger::beginEvent((EventLogger *)this,psVar27,(IPlayer *)pBVar11);
      LOCK();
      psVar15 = local_3c + -4;
      iVar14 = *(int *)psVar15;
      *(int *)psVar15 = *(int *)psVar15 + -1;
      UNLOCK();
      if (iVar14 < 1) {
        psVar27 = (string *)&local_5c;
        pBVar19 = (BFPlayer *)local_3c;
        psVar29 = local_3c;
        std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
      }
      psVar16 = (string *)
                (**(code **)(**(int **)(param_2 + 0x4c) + 0x14))
                          (*(int **)(param_2 + 0x4c),psVar27,pBVar19,psVar29);
      std::string::string((string *)&local_5c,"vehicle",(allocator *)&local_4c);
      psVar27 = (string *)&local_5c;
      EventLogger::addEventParam((EventLogger *)this,psVar27,psVar16);
      LOCK();
      psVar15 = local_5c + -4;
      iVar14 = *(int *)psVar15;
      *(int *)psVar15 = *(int *)psVar15 + -1;
      UNLOCK();
      if (iVar14 < 1) {
        psVar27 = (string *)&local_3c;
        psVar29 = local_5c;
        std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
        psVar16 = local_5c;
      }
      psVar15 = (string *)&local_6c;
      puVar17 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x38))(param_2,psVar27,psVar16,psVar29)
      ;
      local_5c = (string *)*puVar17;
      local_58 = (float)puVar17[1];
      local_54 = (float)puVar17[2];
      std::string::string((string *)&local_4c,"vehicle_pos",(allocator *)&local_3c);
      pSVar20 = (StreamableEvent *)&local_4c;
      pVVar28 = (Vec3 *)&local_5c;
      EventLogger::addEventParam((EventLogger *)this,(string *)pSVar20,pVVar28);
      LOCK();
      ppuVar1 = local_4c + -1;
      psVar27 = (string *)*ppuVar1;
      *ppuVar1 = *ppuVar1 + -1;
      UNLOCK();
      if ((int)psVar27 < 1) {
        pSVar20 = (StreamableEvent *)psVar15;
        psVar29 = psVar27;
        std::string::_Rep::_M_destroy((allocator *)(local_4c + -3));
        pVVar28 = (Vec3 *)psVar27;
      }
      EventLogger::endEvent((EventLogger *)this);
    }
    local_1d0 = *(int *)(*piVar9 + 8);
    if (local_1d0 != *piVar9) {
      do {
        pIVar10 = (IPlayer *)
                  (**(code **)(**(int **)(local_1d0 + 0x14) + 0xc))(*(int **)(local_1d0 + 0x14));
        this = (string *)getBFPlayer(pIVar10);
        if (this != (string *)0x0) {
          if (bVar2) {
            if (*(BFPlayer *)(this + 0x79) == (BFPlayer)0x1) {
              psVar29 = (string *)local_204;
              pSVar20 = (StreamableEvent *)param_2;
              pVVar28 = (Vec3 *)this;
              if (pBVar11 == (BFPlayer *)0x0) {
                psVar27 = (string *)0x0;
                if (*(int *)(this + 0x6c) != -1) {
                  exitAndPlaceCameraIfApplicable(param_1,param_2,(BFPlayer *)this,local_204);
                  piVar21 = (int *)(**(code **)(*(int *)this + 0x3c))(this);
                  psVar27 = (string *)0x0;
                  psVar16 = extraout_ECX_10;
                  if (piVar21 != (int *)0x0) {
                    psVar29 = (string *)0x0;
                    pVVar28 = (Vec3 *)0x0;
                    pSVar20 = (StreamableEvent *)ref2::world::IID_ICompositeObject;
                    psVar27 = (string *)
                              (**(code **)(*piVar21 + 8))
                                        (piVar21,ref2::world::IID_ICompositeObject,0,0);
                    psVar16 = extraout_ECX_13;
                  }
                  while (psVar15 = psVar27, psVar15 != (string *)0x0) {
                    pSVar20 = (StreamableEvent *)ref2::world::IID_IPlayerControlObject;
                    psVar29 = psVar16;
                    psVar27 = (string *)
                              (**(code **)(*(int *)psVar15 + 8))
                                        (psVar15,ref2::world::IID_IPlayerControlObject,psVar16,
                                         psVar16);
                    pVVar28 = (Vec3 *)psVar16;
                    if (psVar27 != (string *)0x0) goto LAB_0815348e;
                    piVar21 = *(int **)(psVar15 + 0x50);
                    psVar27 = (string *)0x0;
                    psVar16 = extraout_ECX_11;
                    if (piVar21 != (int *)0x0) {
                      pSVar20 = (StreamableEvent *)ref2::world::IID_ICompositeObject;
                      psVar29 = psVar15;
                      psVar27 = (string *)
                                (**(code **)(*piVar21 + 8))
                                          (piVar21,ref2::world::IID_ICompositeObject,psVar15,psVar15
                                          );
                      psVar16 = extraout_ECX_12;
                      pVVar28 = (Vec3 *)psVar15;
                    }
                  }
                  psVar27 = (string *)0x0;
LAB_0815348e:
                  if (local_204 != (IPlayerControlObject *)psVar27) goto LAB_08152d01;
                }
LAB_081531b2:
                pVVar28 = (Vec3 *)0x0;
LAB_0815319a:
                pSVar20 = (StreamableEvent *)this;
                killPlayer(param_1,(BFPlayer *)this,SUB41(pVVar28,0));
                psVar29 = psVar27;
              }
              else if (*(int *)(this + 0x6c) == -1) {
                psVar29 = *(string **)(this + 0x7c);
                if (*(string **)(pBVar11 + 0x7c) == psVar29) {
                  if (cVar7 != '\0') {
                    (**(code **)(*(int *)param_1 + 0x68))
                              (param_1,pBVar11,6,this,param_6,param_10,psVar29,psVar29);
                    psVar29 = (string *)(**(code **)(*(int *)pBVar11 + 0x5c))(pBVar11);
                    if (((((char)psVar29 == '\0') &&
                         (psVar29 = (string *)(**(code **)(*(int *)this + 0x5c))(this),
                         (char)psVar29 == '\0')) && (pBVar11 != (BFPlayer *)this)) &&
                       (psVar29 = (string *)
                                  (**(code **)(*ref2::world::playerManager + 0x20))
                                            (ref2::world::playerManager),
                       pBVar11 != (BFPlayer *)psVar29)) {
                      iVar14 = (**(code **)(*(int *)pBVar11 + 0x48))(pBVar11);
                      *(int *)(this + 0x188) = iVar14 + 0x100;
                      psVar29 = (string *)param_1;
                      if (param_1[0x4e1] == (GameServer)0x0) {
                        *(int *)(pBVar11 + 400) = *(int *)(pBVar11 + 400) + 1;
                        iVar14 = *(int *)(pBVar11 + 0x18c);
                        *(int *)(pBVar11 + 0x18c) = iVar14 + 1;
                        fVar26 = *(float *)(param_1 + 0x4d8);
                        uVar24 = (ushort)(fVar26 < 0.0) << 8 | (ushort)NAN(fVar26) << 10 |
                                 (ushort)(fVar26 == 0.0) << 0xe;
                        psVar29 = (string *)(uint)uVar24;
                        if ((char)(uVar24 >> 8) != '@') {
                          fVar3 = (float)(iVar14 + 1);
                          psVar29 = (string *)
                                    (uint)(ushort)((ushort)(fVar3 < fVar26) << 8 |
                                                   (ushort)(NAN(fVar3) || NAN(fVar26)) << 10 |
                                                  (ushort)(fVar3 == fVar26) << 0xe);
                          if (fVar3 >= fVar26) {
                            psVar29 = (string *)killPlayer(param_1,pBVar11,false);
                          }
                        }
                      }
                    }
                  }
                  pVVar28 = (Vec3 *)0x0;
                }
                else {
                  (**(code **)(*(int *)param_1 + 0x68))
                            (param_1,pBVar11,3,this,param_6,param_10,psVar15,psVar15);
                  pVVar28 = (Vec3 *)0x1;
                  psVar29 = psVar15;
                }
                pBVar19 = (BFPlayer *)this;
                killPlayer(param_1,(BFPlayer *)this,SUB41(pVVar28,0));
                iVar14 = (**(code **)(*(int *)pBVar11 + 0x3c))(pBVar11,pBVar19,pVVar28,psVar29);
                pSVar20 = *(StreamableEvent **)(iVar14 + 0x48);
                (**(code **)(**(int **)(this + 0x74) + 0x178))(*(int **)(this + 0x74),pSVar20);
                psVar15 = (string *)param_1;
              }
              else {
                exitAndPlaceCameraIfApplicable(param_1,param_2,(BFPlayer *)this,local_204);
                piVar21 = (int *)(**(code **)(*(int *)this + 0x3c))(this);
                psVar15 = (string *)0x0;
                psVar27 = extraout_ECX_06;
                if (piVar21 != (int *)0x0) {
                  psVar29 = (string *)0x0;
                  pVVar28 = (Vec3 *)0x0;
                  pSVar20 = (StreamableEvent *)ref2::world::IID_ICompositeObject;
                  psVar15 = (string *)
                            (**(code **)(*piVar21 + 8))
                                      (piVar21,ref2::world::IID_ICompositeObject,0,0);
                  psVar27 = extraout_ECX_09;
                }
                while (psVar16 = psVar15, psVar16 != (string *)0x0) {
                  pSVar20 = (StreamableEvent *)ref2::world::IID_IPlayerControlObject;
                  psVar29 = psVar27;
                  pIVar22 = (IPlayerControlObject *)
                            (**(code **)(*(int *)psVar16 + 8))
                                      (psVar16,ref2::world::IID_IPlayerControlObject,psVar27,psVar27
                                      );
                  pVVar28 = (Vec3 *)psVar27;
                  if (pIVar22 != (IPlayerControlObject *)0x0) goto LAB_0815315e;
                  piVar21 = *(int **)(psVar16 + 0x50);
                  psVar15 = (string *)0x0;
                  psVar27 = extraout_ECX_07;
                  if (piVar21 != (int *)0x0) {
                    pSVar20 = (StreamableEvent *)ref2::world::IID_ICompositeObject;
                    psVar29 = psVar16;
                    psVar15 = (string *)
                              (**(code **)(*piVar21 + 8))
                                        (piVar21,ref2::world::IID_ICompositeObject,psVar16,psVar16);
                    psVar27 = extraout_ECX_08;
                    pVVar28 = (Vec3 *)psVar16;
                  }
                }
                pIVar22 = (IPlayerControlObject *)0x0;
LAB_0815315e:
                psVar15 = psVar16;
                if (local_204 == pIVar22) {
                  psVar27 = *(string **)(this + 0x7c);
                  if (*(string **)(pBVar11 + 0x7c) == psVar27) {
                    if (cVar7 != '\0') {
                      (**(code **)(*(int *)param_1 + 0x68))
                                (param_1,pBVar11,6,this,param_6,param_10,psVar27,psVar27);
                      psVar27 = (string *)(**(code **)(*(int *)pBVar11 + 0x5c))(pBVar11);
                      psVar15 = param_6;
                      if ((((char)psVar27 == '\0') &&
                          (psVar27 = (string *)(**(code **)(*(int *)this + 0x5c))(this),
                          (char)psVar27 == '\0')) &&
                         ((pBVar11 != (BFPlayer *)this &&
                          (psVar27 = (string *)
                                     (**(code **)(*ref2::world::playerManager + 0x20))
                                               (ref2::world::playerManager),
                          pBVar11 != (BFPlayer *)psVar27)))) {
                        iVar14 = (**(code **)(*(int *)pBVar11 + 0x48))(pBVar11);
                        *(int *)(this + 0x188) = iVar14 + 0x100;
                        psVar27 = (string *)param_1;
                        if (param_1[0x4e1] == (GameServer)0x0) {
                          *(int *)(pBVar11 + 400) = *(int *)(pBVar11 + 400) + 1;
                          iVar14 = *(int *)(pBVar11 + 0x18c);
                          *(int *)(pBVar11 + 0x18c) = iVar14 + 1;
                          fVar26 = *(float *)(param_1 + 0x4d8);
                          uVar24 = (ushort)(fVar26 < 0.0) << 8 | (ushort)NAN(fVar26) << 10 |
                                   (ushort)(fVar26 == 0.0) << 0xe;
                          psVar27 = (string *)(uint)uVar24;
                          if ((char)(uVar24 >> 8) != '@') {
                            fVar3 = (float)(iVar14 + 1);
                            psVar27 = (string *)
                                      (uint)(ushort)((ushort)(fVar3 < fVar26) << 8 |
                                                     (ushort)(NAN(fVar3) || NAN(fVar26)) << 10 |
                                                    (ushort)(fVar3 == fVar26) << 0xe);
                            if (fVar3 >= fVar26) {
                              psVar27 = (string *)killPlayer(param_1,pBVar11,false);
                            }
                          }
                        }
                      }
                    }
                    goto LAB_081531b2;
                  }
                  (**(code **)(*(int *)param_1 + 0x68))
                            (param_1,pBVar11,3,this,param_6,param_10,psVar16,psVar16);
                  pVVar28 = (Vec3 *)0x1;
                  psVar15 = param_6;
                  psVar27 = psVar16;
                  goto LAB_0815319a;
                }
              }
            }
            else {
              pVVar28 = (Vec3 *)0x0;
              pSVar20 = (StreamableEvent *)this;
              psVar29 = psVar15;
              (**(code **)(*(int *)param_1 + 0x70))(param_1,this,0,psVar15);
            }
          }
LAB_08152d01:
          iVar14 = (**(code **)(*(int *)param_2 + 0x40))(param_2,pSVar20,pVVar28,psVar29);
          local_6c = *(float *)(iVar14 + 0x20);
          local_68 = *(float *)(iVar14 + 0x24);
          local_64 = *(float *)(iVar14 + 0x28);
          puVar17 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x40))(param_2);
          local_5c = (string *)*puVar17;
          local_58 = (float)puVar17[1];
          local_54 = (float)puVar17[2];
          local_44 = 0;
          local_4c = (undefined **)0x0;
          local_48 = 0x3f800000;
          pBVar18 = (BaseVector3 *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
          ref2::calcLookAtMatrix<float>
                    (local_ac,pBVar18,(BaseVector3 *)&param_7,(BaseVector3 *)&local_4c);
          fVar3 = local_8c * local_6c + local_88 * local_68 + local_84 * local_64;
          fVar26 = local_8c * (float)local_5c + local_88 * local_58 + local_84 * local_54;
          if (fVar3 <= (float)_DAT_08674e68) {
            if (fVar3 <= (float)_DAT_08674e70) {
              if (fVar3 <= (float)_DAT_08674e78) {
                if (fVar3 <= (float)_DAT_08674e80) {
                  local_20a = '\x04';
                }
                else if (0.0 <= fVar26) {
                  local_20a = '\x03';
                }
                else {
                  local_20a = '\x05';
                }
              }
              else if (0.0 <= fVar26) {
                local_20a = '\x02';
              }
              else {
                local_20a = '\x06';
              }
            }
            else if (0.0 <= fVar26) {
              local_20a = '\x01';
            }
            else {
              local_20a = '\a';
            }
          }
          else {
            local_20a = '\0';
          }
          pBVar19 = (BFPlayer *)
                    (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
          if (this != (string *)pBVar19) {
            pSVar20 = (StreamableEvent *)(**(code **)(*(int *)this + 0x48))(this);
            psVar15 = (string *)getClient((int)param_1);
            if (psVar15 != (string *)0x0) {
              pVVar28 = (Vec3 *)(int)cVar8;
              psVar29 = extraout_ECX_05;
              HitFromPosEvent::HitFromPosEvent((HitFromPosEvent *)&local_4c,local_20a,cVar8);
              pSVar20 = (StreamableEvent *)&local_4c;
              GameEventManager::addEvent(*(GameEventManager **)(psVar15 + 0x20),pSVar20);
              local_4c = &PTR___cxa_pure_virtual_086c85f0;
            }
          }
          if (((pBVar11 != (BFPlayer *)0x0) && (this != (string *)0x0)) &&
             ((pBVar11 != (BFPlayer *)this && (*(int *)(this + 0x7c) == *(int *)(pBVar11 + 0x7c)))))
          {
            bVar4 = true;
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_1d0);
      } while (local_1d0 != *piVar9);
    }
  }
  if (pBVar11 != (BFPlayer *)0x0) {
    if ((-1 < (int)param_6) && (ai::IAICollisionHandler::instance != (int *)0x0)) {
      local_1cc = param_7;
      local_1c8 = param_8;
      local_1c4 = param_9;
      (**(code **)(*ai::IAICollisionHandler::instance + 0x14))
                (ai::IAICollisionHandler::instance,param_2,param_3,param_4,param_6,param_7,param_8,
                 param_9);
      this = param_6;
    }
    if ((bVar4) && (cVar6 != '\0')) {
      if (cVar5 == '\0') {
        fVar26 = param_3 * *(float *)(param_1 + 0x2d8);
        if (fVar26 <= _DAT_08674ba4) goto LAB_08152f27;
        iVar14 = *(int *)param_1;
        uVar23 = *(undefined4 *)(pBVar11 + 0x68);
      }
      else {
        fVar26 = param_3 * *(float *)(param_1 + 0x2dc);
        if (fVar26 <= _DAT_08674ba4) goto LAB_08152f27;
        iVar14 = *(int *)param_1;
        this = (string *)0x0;
        uVar23 = *(undefined4 *)(pBVar11 + 0x68);
      }
      local_1c4 = 0.0;
      local_1c8 = 0.0;
      local_1cc = 0.0;
      (**(code **)(iVar14 + 0x15c))
                (param_1,uVar23,fVar26,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,cVar7);
    }
  }
LAB_08152f27:
  (**(code **)(*(int *)param_2 + 0xd8))(param_2,param_3,this,this);
  return;
}

