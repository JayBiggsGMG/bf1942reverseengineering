/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::_giveDamage
 * Entry: 003f19f4
 * Naming: semantic
 */


/* dice::bf::GameServer::_giveDamage(dice::ref2::world::IObject*, float, int, int, int,
   dice::ref2::Pos3, int, __bool8, __bool8, __bool8) */

void dice::bf::GameServer::_giveDamage
               (undefined8 param_1,ulonglong param_2,undefined8 param_3,undefined4 param_5,
               undefined8 param_5_00,undefined8 param_6,float param_7,float param_8)

{
  bool bVar1;
  double dVar2;
  uint uVar3;
  EventLogger *this;
  undefined4 uVar4;
  char cVar5;
  GameServer *this_00;
  int *piVar8;
  char cVar24;
  IPlayer *pIVar9;
  ICompositeObject *pIVar10;
  int *piVar11;
  float *pfVar12;
  int iVar13;
  IPlayerControlObject *pIVar14;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 *puVar15;
  IPlayer *pIVar16;
  BFPlayer *pBVar17;
  IPlayerControlObject *pIVar18;
  BaseVector3 *pBVar19;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar20;
  BaseVector3 *pBVar21;
  BaseVector3 *pBVar22;
  BFPlayer *pBVar23;
  IObject *pIVar25;
  ulonglong uVar26;
  uint *puVar27;
  double extraout_f1;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  byte in_stack_00000043;
  byte in_stack_00000047;
  char in_stack_0000004b;
  __tree_node_base *local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  string asStack_18c [12];
  string asStack_180 [12];
  string asStack_174 [12];
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150 [4];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_11c [12];
  BaseMatrix4<float> aBStack_110 [32];
  float local_f0;
  float local_ec;
  float local_e8;
  double local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  
  this_00 = (GameServer *)FUN_007a44ac();
  cVar5 = in_stack_0000004b;
  uVar4 = in_stack_0000003c;
  local_c8 = (uint)in_stack_00000043;
  local_c4 = (uint)in_stack_00000047;
  uVar26 = ZEXT48(&ref2::world::IID_IPlayerControlObject);
  pIVar25 = (IObject *)param_2;
  dVar36 = extraout_f1;
  in_stack_00000030 = param_7;
  in_stack_00000034 = param_8;
  if ((param_2 & 0xffffffff) == 0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)(**(code **)(*(int *)pIVar25 + 8))(param_2,&DAT_0000c378);
  }
  while (puVar27 = (uint *)uVar26, piVar11 != (int *)0x0) {
    piVar8 = (int *)(**(code **)(*piVar11 + 0x20))(piVar11,&DAT_0000c4a4,&DAT_0000c4a4);
    puVar27 = (uint *)uVar26;
    if (piVar8 != (int *)0x0) goto LAB_003f1afc;
    piVar11 = (int *)piVar11[0x14];
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
    }
  }
  piVar8 = (int *)0x0;
LAB_003f1afc:
  if ((piVar8 != (int *)0x0) && (cVar24 = (**(code **)(*piVar8 + 200))(piVar8), cVar24 == '\0')) {
    pIVar9 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_5);
    pIVar9 = (IPlayer *)getBFPlayer(pIVar9);
    if (pIVar9 != (IPlayer *)0x0) {
      (**(code **)(*piVar8 + 0x74))(piVar8,param_5);
      (**(code **)(*piVar8 + 0x84))(piVar8,param_6);
      (**(code **)(*piVar8 + 0x7c))(piVar8,cVar5);
    }
    if ((param_2 & 0xffffffff) == 0) {
      pIVar10 = (ICompositeObject *)0x0;
    }
    else {
      pIVar10 = (ICompositeObject *)(**(code **)(*(int *)pIVar25 + 8))(param_2,&DAT_0000c378);
    }
    piVar11 = (int *)ref2::world::getRootParent(pIVar10);
    pfVar12 = (float *)(**(code **)(*piVar11 + 0x30))();
    local_1bc = in_stack_00000030 - *pfVar12;
    local_1b8 = in_stack_00000034 - pfVar12[1];
    local_1b4 = in_stack_00000038 - pfVar12[2];
    local_198 = local_1bc;
    local_194 = local_1b8;
    local_190 = local_1b4;
    (**(code **)(*piVar8 + 0x6c))(piVar8);
    iVar13 = (**(code **)(**(int **)(pIVar25 + 0x4c) + 0x28))(*(int **)(pIVar25 + 0x4c),0x947e);
    if (iVar13 != 0) {
      dVar28 = (double)(**(code **)(*piVar8 + 0x14))(piVar8);
      dVar28 = (double)(float)(dVar36 / dVar28);
      if (dVar28 <= 0.75) {
        if (dVar28 < 0.0) {
          dVar28 = 0.0;
        }
      }
      else {
        dVar28 = 0.75;
      }
      local_c0 = 0;
      dVar2 = dVar28 * 255.0;
      local_d0 = (double)(longlong)(int)dVar2;
      if ((param_2 & 0xffffffff) == 0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*(int *)pIVar25 + 8))(param_2,&DAT_0000c378);
      }
      uVar3 = *puVar27;
      uVar26 = (ulonglong)*puVar27;
      while (piVar11 != (int *)0x0) {
        pIVar14 = (IPlayerControlObject *)(**(code **)(*piVar11 + 8))(piVar11,uVar26);
        if (pIVar14 != (IPlayerControlObject *)0x0) goto LAB_003f1d48;
        piVar11 = (int *)piVar11[0x14];
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
        }
      }
      pIVar14 = (IPlayerControlObject *)0x0;
LAB_003f1d48:
      if (pIVar14 != (IPlayerControlObject *)0x0) {
        lVar6 = (**(code **)(*(int *)pIVar14 + 0x40))();
        dVar29 = (double)(**(code **)(*piVar8 + 0x1c))(piVar8);
        bVar1 = (float)(dVar29 - dVar36) <= 0.001;
        this = *(EventLogger **)(setup + 0x624);
        if ((bVar1) && (this != (EventLogger *)0x0)) {
          std::string::string(asStack_18c,"destroyVehicle");
          EventLogger::beginEvent(this,asStack_18c,pIVar9);
          std::string::~string(asStack_18c);
          std::string::string(asStack_180,"vehicle");
          uVar7 = (**(code **)(**(int **)(pIVar25 + 0x4c) + 0x14))();
          __ZN4dice2bf11EventLogger13addEventParamERKSsS4_(this,asStack_180,uVar7);
          std::string::~string(asStack_180);
          std::string::string(asStack_174,"vehicle_pos");
          puVar15 = (undefined4 *)(**(code **)(*(int *)pIVar25 + 0x30))(param_2);
          local_160 = puVar15[2];
          local_164 = puVar15[1];
          local_168 = *puVar15;
          EventLogger::addEventParam(this,asStack_174,(Vec3 *)&local_168);
          std::string::~string(asStack_174);
          EventLogger::endEvent(this);
        }
        local_1c0 = *(__tree_node_base **)((int)lVar6 + 8);
        dVar34 = -0.9238;
        dVar35 = 0.0;
        dVar33 = -0.3826;
        dVar32 = 0.3826;
        dVar40 = 1.0;
        dVar37 = 0.0;
        dVar38 = 4503601774854144.0;
        dVar39 = 1.1920928955078125e-07;
        uVar26 = ZEXT48(&DAT_0092abdc);
        dVar29 = 0.9238;
        while (ZEXT48(local_1c0) != (lVar6 + 4U & 0xffffffff)) {
          pIVar16 = (IPlayer *)(**(code **)(**(int **)(local_1c0 + 0x10) + 0xc))();
          pBVar17 = (BFPlayer *)getBFPlayer(pIVar16);
          if (pBVar17 != (BFPlayer *)0x0) {
            if (bVar1) {
              if (pBVar17[0x89] == (BFPlayer)0x1) {
                if (pIVar9 == (IPlayer *)0x0) {
                  if (*(int *)(pBVar17 + 0x7c) == -1) {
                    killPlayer(this_00,pBVar17,0);
                  }
                  else {
                    exitAndPlaceCameraIfApplicable(this_00,pIVar25,pBVar17,pIVar14);
                    piVar11 = (int *)(**(code **)(*(int *)pBVar17 + 0x3c))(pBVar17);
                    if (piVar11 == (int *)0x0) {
                      piVar11 = (int *)0x0;
                    }
                    else {
                      piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
                    }
                    while (piVar11 != (int *)0x0) {
                      pIVar18 = (IPlayerControlObject *)(**(code **)(*piVar11 + 8))(piVar11,uVar3);
                      if (pIVar18 != (IPlayerControlObject *)0x0) goto LAB_003f23c8;
                      piVar11 = (int *)piVar11[0x14];
                      if (piVar11 == (int *)0x0) {
                        piVar11 = (int *)0x0;
                      }
                      else {
                        piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
                      }
                    }
                    pIVar18 = (IPlayerControlObject *)0x0;
LAB_003f23c8:
                    if (pIVar14 == pIVar18) {
                      killPlayer(this_00,pBVar17,0);
                    }
                  }
                }
                else if (*(int *)(pBVar17 + 0x7c) == -1) {
                  if (*(int *)(pIVar9 + 0x8c) == *(int *)(pBVar17 + 0x8c)) {
                    if (cVar5 != '\0') {
                      (**(code **)(*(int *)this_00 + 0x68))(this_00,pIVar9,6,pBVar17,param_6,uVar4);
                      cVar24 = (**(code **)(*(int *)pIVar9 + 0x5c))(pIVar9);
                      if (((cVar24 == '\0') &&
                          (cVar24 = (**(code **)(*(int *)pBVar17 + 0x5c))(pBVar17), cVar24 == '\0'))
                         && ((pIVar9 != (IPlayer *)pBVar17 &&
                             (pIVar16 = (IPlayer *)
                                        (**(code **)(*ref2::world::playerManager + 0x20))(),
                             pIVar9 != pIVar16)))) {
                        iVar13 = (**(code **)(*(int *)pIVar9 + 0x48))(pIVar9);
                        *(int *)(pBVar17 + 0x1a0) = iVar13 + 0x100;
                        if (this_00[0x541] == (GameServer)0x0) {
                          *(int *)(pIVar9 + 0x1a8) = *(int *)(pIVar9 + 0x1a8) + 1;
                          *(int *)(pIVar9 + 0x1a4) = *(int *)(pIVar9 + 0x1a4) + 1;
                          if ((dVar37 != (double)*(float *)(this_00 + 0x530)) &&
                             (local_d0 = (double)(CONCAT44(0x43300000,
                                                           *(undefined4 *)(pIVar9 + 0x1a4)) ^
                                                 0x80000000),
                             (double)*(float *)(this_00 + 0x530) <=
                             (double)(float)(local_d0 - dVar38))) {
                            killPlayer(this_00,pIVar9,0);
                          }
                        }
                      }
                    }
                    killPlayer(this_00,pBVar17,0);
                  }
                  else {
                    (**(code **)(*(int *)this_00 + 0x68))(this_00,pIVar9,3,pBVar17,param_6,uVar4);
                    killPlayer(this_00,pBVar17,1);
                  }
                  iVar13 = (**(code **)(*(int *)pIVar9 + 0x3c))(pIVar9);
                  (**(code **)(**(int **)(pBVar17 + 0x84) + 400))
                            (*(int **)(pBVar17 + 0x84),*(undefined4 *)(iVar13 + 0x48));
                }
                else {
                  exitAndPlaceCameraIfApplicable(this_00,pIVar25,pBVar17,pIVar14);
                  piVar11 = (int *)(**(code **)(*(int *)pBVar17 + 0x3c))(pBVar17);
                  if (piVar11 == (int *)0x0) {
                    piVar11 = (int *)0x0;
                  }
                  else {
                    piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
                  }
                  while (piVar11 != (int *)0x0) {
                    pIVar18 = (IPlayerControlObject *)(**(code **)(*piVar11 + 8))(piVar11,uVar3);
                    if (pIVar18 != (IPlayerControlObject *)0x0) goto LAB_003f217c;
                    piVar11 = (int *)piVar11[0x14];
                    if (piVar11 == (int *)0x0) {
                      piVar11 = (int *)0x0;
                    }
                    else {
                      piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
                    }
                  }
                  pIVar18 = (IPlayerControlObject *)0x0;
LAB_003f217c:
                  if (pIVar14 == pIVar18) {
                    if (*(int *)(pIVar9 + 0x8c) == *(int *)(pBVar17 + 0x8c)) {
                      if (cVar5 != '\0') {
                        (**(code **)(*(int *)this_00 + 0x68))
                                  (this_00,pIVar9,6,pBVar17,param_6,uVar4);
                        cVar24 = (**(code **)(*(int *)pIVar9 + 0x5c))(pIVar9);
                        if ((((cVar24 == '\0') &&
                             (cVar24 = (**(code **)(*(int *)pBVar17 + 0x5c))(pBVar17),
                             cVar24 == '\0')) && (pIVar9 != (IPlayer *)pBVar17)) &&
                           (pIVar16 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))()
                           , pIVar9 != pIVar16)) {
                          iVar13 = (**(code **)(*(int *)pIVar9 + 0x48))(pIVar9);
                          *(int *)(pBVar17 + 0x1a0) = iVar13 + 0x100;
                          if (this_00[0x541] == (GameServer)0x0) {
                            *(int *)(pIVar9 + 0x1a8) = *(int *)(pIVar9 + 0x1a8) + 1;
                            *(int *)(pIVar9 + 0x1a4) = *(int *)(pIVar9 + 0x1a4) + 1;
                            if ((dVar37 != (double)*(float *)(this_00 + 0x530)) &&
                               (local_d0 = (double)(CONCAT44(0x43300000,
                                                             *(undefined4 *)(pIVar9 + 0x1a4)) ^
                                                   0x80000000),
                               (double)*(float *)(this_00 + 0x530) <=
                               (double)(float)(local_d0 - dVar38))) {
                              killPlayer(this_00,pIVar9,0);
                            }
                          }
                        }
                      }
                      killPlayer(this_00,pBVar17,0);
                    }
                    else {
                      (**(code **)(*(int *)this_00 + 0x68))(this_00,pIVar9,3,pBVar17,param_6,uVar4);
                      killPlayer(this_00,pBVar17,1);
                    }
                  }
                }
              }
              else {
                (**(code **)(*(int *)this_00 + 0x70))(this_00,pBVar17,0);
              }
            }
            iVar13 = (**(code **)(*(int *)pIVar25 + 0x38))(param_2);
            local_1b0 = *(float *)(iVar13 + 0x20);
            local_1ac = *(float *)(iVar13 + 0x24);
            local_1a8 = *(float *)(iVar13 + 0x28);
            pfVar12 = (float *)(**(code **)(*(int *)pIVar25 + 0x38))(param_2);
            local_1a4 = *pfVar12;
            local_1a0 = pfVar12[1];
            local_19c = pfVar12[2];
            local_15c = (float)dVar37;
            local_158 = (float)dVar40;
            local_154 = (float)dVar37;
            pBVar19 = (BaseVector3 *)(**(code **)(*(int *)pIVar25 + 0x30))(param_2);
            ref2::BaseMatrix4<float>::setIdentity(aBStack_110);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
                      (aBStack_11c,(BaseVector3 *)&stack0x00000030);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](aBStack_110,2);
            ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                      (pBVar20,(BaseVector3 *)aBStack_11c);
            pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                      ref2::BaseMatrix4<float>::operator[](aBStack_110,2);
            dVar30 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude
                                       (pBVar20);
            if (dVar39 <= dVar30) {
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](aBStack_110,2);
              ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=
                        (pBVar20,(float)(dVar40 / dVar30));
              pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                        ref2::BaseMatrix4<float>::operator[](aBStack_110,2);
              dVar30 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                         (pBVar20,(BaseVector3 *)&local_15c);
              dVar30 = (double)ref2::abs((float)(dVar30 - dVar40));
              if (dVar39 <= dVar30) {
                pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                          ref2::BaseMatrix4<float>::operator[](aBStack_110,2);
                dVar30 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                           (pBVar20,(BaseVector3 *)&local_15c);
                dVar30 = (double)ref2::abs((float)(dVar40 + dVar30));
                if (dVar39 <= dVar30) {
                  pBVar21 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](aBStack_110,2);
                  pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            ref2::BaseMatrix4<float>::operator[](aBStack_110,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                            (pBVar20,(BaseVector3 *)&local_15c,pBVar21);
                  pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            ref2::BaseMatrix4<float>::operator[](aBStack_110,0);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
                  pBVar21 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](aBStack_110,0);
                  pBVar22 = (BaseVector3 *)ref2::BaseMatrix4<float>::operator[](aBStack_110,2);
                  pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            ref2::BaseMatrix4<float>::operator[](aBStack_110,1);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                            (pBVar20,pBVar22,pBVar21);
                  pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            ref2::BaseMatrix4<float>::operator[](aBStack_110,1);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar20);
                  pBVar20 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                            ref2::BaseMatrix4<float>::operator[](aBStack_110,3);
                  ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                            (pBVar20,pBVar19);
                }
              }
            }
            else {
              ref2::BaseMatrix4<float>::setIdentity(aBStack_110);
            }
            dVar31 = (double)(local_e8 * local_1a8 + local_f0 * local_1b0 + local_ec * local_1ac);
            dVar30 = (double)(local_19c * local_e8 + local_1a4 * local_f0 + local_1a0 * local_ec);
            if (dVar31 <= dVar29) {
              if (dVar31 <= dVar32) {
                if (dVar31 <= dVar33) {
                  if (dVar31 <= dVar34) {
                    cVar24 = '\x04';
                  }
                  else if (dVar35 <= dVar30) {
                    cVar24 = '\x03';
                  }
                  else {
                    cVar24 = '\x05';
                  }
                }
                else if (dVar35 <= dVar30) {
                  cVar24 = '\x02';
                }
                else {
                  cVar24 = '\x06';
                }
              }
              else if (dVar35 <= dVar30) {
                cVar24 = '\x01';
              }
              else {
                cVar24 = '\a';
              }
            }
            else {
              cVar24 = '\0';
            }
            pBVar23 = (BFPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
            if (pBVar17 == pBVar23) {
              if (bfMenu != (BfMenu *)0x0) {
                BfMenu::hitFromPos(bfMenu,cVar24 + '\x01',(float)dVar28);
              }
            }
            else {
              (**(code **)(*(int *)pBVar17 + 0x48))(pBVar17);
              iVar13 = getClient((int)this_00);
              if (iVar13 != 0) {
                HitFromPosEvent::HitFromPosEvent
                          ((HitFromPosEvent *)local_150,cVar24,(char)(int)dVar2);
                GameEventManager::addEvent
                          (*(GameEventManager **)(iVar13 + 0x20),(StreamableEvent *)local_150);
                local_150[0] = (undefined4)uVar26;
              }
            }
            if ((((pIVar9 != (IPlayer *)0x0) && (pBVar17 != (BFPlayer *)0x0)) &&
                (pIVar9 != (IPlayer *)pBVar17)) &&
               (*(int *)(pBVar17 + 0x8c) == *(int *)(pIVar9 + 0x8c))) {
              local_c0 = 1;
            }
          }
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    (&local_1c0);
        }
      }
      if (pIVar9 != (IPlayer *)0x0) {
        if ((-1 < (int)param_6) && (ai::IAICollisionHandler::instance != (int *)0x0)) {
          local_140 = in_stack_00000030;
          local_13c = in_stack_00000034;
          local_138 = in_stack_00000038;
          (**(code **)(*ai::IAICollisionHandler::instance + 0x14))
                    (dVar36,ai::IAICollisionHandler::instance,param_2);
        }
        if (((local_c0 & 0xff) != 0) && ((local_c4 & 0xff) != 0)) {
          if ((local_c8 & 0xff) == 0) {
            if (0.01 < (float)(dVar36 * (double)*(float *)(this_00 + 0x308))) {
              local_128 = 0.0;
              local_124 = 0.0;
              local_120 = 0.0;
              (**(code **)(*(int *)this_00 + 0x15c))
                        (this_00,*(undefined4 *)(pIVar9 + 0x78),0.0,0xffffffffffffffff,
                         0xffffffffffffffff,0xffffffffffffffff);
            }
          }
          else if (0.01 < (float)(dVar36 * (double)*(float *)(this_00 + 0x30c))) {
            local_134 = 0.0;
            local_130 = 0.0;
            local_12c = 0.0;
            (**(code **)(*(int *)this_00 + 0x15c))
                      (this_00,*(undefined4 *)(pIVar9 + 0x78),0.0,0xffffffffffffffff,
                       0xffffffffffffffff,0xffffffffffffffff);
          }
        }
      }
      (**(code **)(*(int *)pIVar25 + 0xf0))(dVar36,param_2);
    }
  }
  FUN_007a44f8();
  return;
}


