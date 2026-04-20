// Original: checkObjectVsObjects
// Cleaned: checkObjectVsObjects
// Address: 0x08264890


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ResponsePhysicsManager::checkObjectVsObjects(float,
   dice::ref2::world::ICompositeObject*) */

void __thiscall
dice::ref2::world::ResponsePhysicsManager::checkObjectVsObjects
          (ResponsePhysicsManager *this,float param_1,ICompositeObject *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  ICompositeObject *pIVar10;
  int iVar11;
  int iVar12;
  ICompositeObject *pIVar13;
  uint uVar14;
  int *piVar15;
  ICompositeObject *pIVar16;
  allocator *paVar17;
  ICompositeObject *pIVar18;
  float *pfVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  allocator *paVar24;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  allocator *paVar25;
  bool bVar26;
  longdouble lVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  float fVar30;
  undefined4 uVar31;
  char *pcVar32;
  undefined1 *puVar33;
  allocator *paVar34;
  allocator *paVar35;
  ICompositeObject *local_19c;
  undefined4 local_16c;
  allocator *local_168;
  undefined4 local_164;
  undefined1 local_160 [4];
  int local_15c [4];
  allocator local_14c [16];
  allocator *local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar28 = (**(code **)(*(int *)param_2 + 8))(param_2,IID_ICompositeObject);
  uVar31 = (undefined4)((ulonglong)uVar28 >> 0x20);
  piVar3 = *(int **)(param_2 + 100);
  if (piVar3 == (int *)0x0) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar35 = local_14c;
    puVar33 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar35);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar33,paVar35,uVar31);
    std::operator<<(local_fc,"No response component!");
    Debug::~Debug(local_10c);
    LOCK();
    paVar35 = local_13c[0] + -4;
    iVar9 = *(int *)paVar35;
    *(int *)paVar35 = *(int *)paVar35 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
    }
    LOCK();
    piVar3 = (int *)(local_11c[0] + -4);
    iVar9 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  else {
    uVar8 = (**(code **)(*piVar3 + 0x38))(piVar3);
    (**(code **)(*piVar3 + 0x28))(piVar3,collisionCheckedCounter);
    iVar9 = (**(code **)(*piVar3 + 100))(piVar3);
    if (iVar9 == CID_PointResponsePhysics) {
      iVar9 = (int)DAT_08736d44 - (int)objectVector >> 2;
      local_164 = 0;
      if (iVar9 == 0) {
        paVar35 = (allocator *)
                  std::
                  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
                  _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                                  *)&objectVector,DAT_08736d44,0,&local_164);
      }
      else {
        memmove(objectVector,DAT_08736d44,0);
        paVar35 = (allocator *)(iVar9 * 4);
        DAT_08736d44 = DAT_08736d44 + iVar9 * -4;
      }
      pcVar32 = (char *)0x0;
      paVar17 = (allocator *)param_1;
      getCollisionObjects(param_2,0.0,param_1);
      paVar25 = DAT_08736d44;
      for (local_168 = objectVector; local_168 != paVar25; local_168 = local_168 + 4) {
        paVar24 = *(allocator **)local_168;
        paVar34 = local_168;
        if (paVar24 != (allocator *)param_2) {
          while (paVar24 != (allocator *)0x0) {
            pIVar10 = (ICompositeObject *)0x0;
            piVar23 = *(int **)(paVar24 + 100);
            if (paVar24 != (allocator *)0x0) {
              pcVar32 = (char *)IID_ICompositeObject;
              paVar35 = paVar34;
              pIVar10 = (ICompositeObject *)
                        (**(code **)(*(int *)paVar24 + 8))
                                  (paVar24,IID_ICompositeObject,paVar34,paVar34);
              paVar17 = paVar34;
            }
            uVar29 = ZEXT48(paVar24);
            if (pIVar10 != (ICompositeObject *)0x0) {
              uVar29 = getRootParent(pIVar10);
            }
            paVar25 = (allocator *)(uVar29 >> 0x20);
            if (param_2 == (ICompositeObject *)uVar29) {
LAB_0826500b:
              iVar9 = *piVar23;
            }
            else {
              if (piVar23 != (int *)0x0) {
                uVar14 = (**(code **)(*piVar23 + 0x38))(piVar23);
                if (((uVar8 & uVar14) == 0) && ((*(uint *)(paVar24 + 4) & 1) == 0)) {
                  (**(code **)(*piVar3 + 0x60))(piVar3,param_2,paVar24,param_1,0x3f800000);
                }
                goto LAB_0826500b;
              }
              piVar23 = local_11c;
              std::string::string((string *)local_15c,"",local_14c);
              paVar17 = local_12c;
              puVar33 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar17);
              Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar33,paVar17,paVar25);
              pcVar32 = "No response!";
              std::operator<<(local_fc,"No response!");
              Debug::~Debug(local_10c);
              LOCK();
              paVar35 = local_13c[0] + -4;
              iVar9 = *(int *)paVar35;
              *(int *)paVar35 = *(int *)paVar35 + -1;
              UNLOCK();
              paVar35 = paVar25;
              if (iVar9 < 1) {
                pcVar32 = (char *)piVar23;
                paVar17 = local_13c[0];
                paVar35 = local_13c[0];
                std::string::_Rep::_M_destroy(local_13c[0] + -0xc);
              }
              LOCK();
              piVar15 = (int *)(local_15c[0] + -4);
              iVar9 = *piVar15;
              *piVar15 = *piVar15 + -1;
              UNLOCK();
              if (iVar9 < 1) {
                paVar35 = (allocator *)0xffffffff;
                paVar17 = (allocator *)0xffffffff;
                std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
                pcVar32 = (char *)piVar23;
              }
              piVar23 = (int *)0x0;
              iVar9 = _SUB_00000000;
            }
            piVar23 = (int *)(**(code **)(iVar9 + 0x40))(piVar23,pcVar32,paVar17,paVar35);
            if (piVar23 == (int *)0x0) {
              paVar24 = (allocator *)0x0;
              paVar25 = DAT_08736d44;
              paVar34 = paVar24;
            }
            else {
              paVar24 = (allocator *)(**(code **)(*piVar23 + 0x10))(piVar23);
              paVar25 = DAT_08736d44;
              paVar34 = paVar24;
            }
          }
        }
      }
    }
    else {
      pIVar10 = (ICompositeObject *)getRootParent(param_2);
      lVar27 = (longdouble)(**(code **)(*(int *)pIVar10 + 0x48))(pIVar10);
      fVar1 = (float)lVar27;
      lVar27 = (longdouble)(**(code **)(*(int *)param_2 + 0x48))(param_2);
      fVar2 = (float)lVar27;
      if ((((int)uVar28 == 0) || (*(int *)((int)uVar28 + 0x50) == 0)) ||
         (this[0x1c] != (ResponsePhysicsManager)0x0)) {
        this[0x1c] = (ResponsePhysicsManager)0x0;
        local_16c = 0;
        if ((int)DAT_08736d44 - (int)objectVector >> 2 == 0) {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                          *)&objectVector,DAT_08736d44,0,&local_16c);
        }
        else {
          std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
          erase(local_160,&objectVector,objectVector,DAT_08736d44);
        }
        getCollisionObjects(param_2,fVar2,param_1);
      }
      bVar6 = true;
      piVar3 = *(int **)(pIVar10 + 0x60);
      if (piVar3 != (int *)0x0) {
        bVar6 = false;
        cVar7 = (**(code **)(*piVar3 + 0xe0))(piVar3);
        if ((cVar7 == '\0') || (cVar7 = (**(code **)(*piVar3 + 0xcc))(piVar3), cVar7 != '\0')) {
          bVar6 = true;
        }
      }
      iVar9 = (**(code **)(*(int *)param_2 + 0x40))(param_2);
      iVar11 = getRootParent(param_2);
      piVar3 = *(int **)(iVar11 + 0x60);
      iVar11 = (**(code **)(**(int **)(pIVar10 + 0x4c) + 0xc))(*(int **)(pIVar10 + 0x4c));
      piVar23 = *(int **)(param_2 + 100);
      iVar12 = (**(code **)(*piVar23 + 100))(piVar23);
      bVar26 = iVar12 != CID_StaticResponsePhysics;
      paVar17 = objectVector;
      paVar35 = DAT_08736d44;
      if (objectVector != DAT_08736d44) {
        do {
          pIVar16 = *(ICompositeObject **)paVar17;
          while (pIVar16 != (ICompositeObject *)0x0) {
            piVar15 = *(int **)(pIVar16 + 100);
            if (param_2 != pIVar16) {
              pIVar13 = (ICompositeObject *)0x0;
              if (pIVar16 != (ICompositeObject *)0x0) {
                pIVar13 = (ICompositeObject *)
                          (**(code **)(*(int *)pIVar16 + 8))(pIVar16,IID_ICompositeObject,0,0);
              }
              local_19c = pIVar16;
              if (pIVar13 != (ICompositeObject *)0x0) {
                local_19c = (ICompositeObject *)getRootParent(pIVar13);
              }
              if ((pIVar10 != local_19c) &&
                 (((!bVar6 ||
                   (((piVar20 = *(int **)(local_19c + 0x60), piVar20 != (int *)0x0 &&
                     (cVar7 = (**(code **)(*piVar20 + 0xe0))(piVar20), cVar7 != '\0')) &&
                    (cVar7 = (**(code **)(*piVar20 + 0xcc))(piVar20), cVar7 == '\0')))) &&
                  (((((*(uint *)(pIVar16 + 4) & 1) == 0 &&
                     (iVar12 = (**(code **)(*piVar15 + 0x2c))(piVar15),
                     iVar12 != collisionCheckedCounter)) &&
                    (uVar14 = (**(code **)(*piVar15 + 0x38))(piVar15), (uVar8 & uVar14) == 0)) &&
                   ((pIVar10 == param_2 || (local_19c == pIVar16)))))))) {
                lVar27 = (longdouble)(**(code **)(*(int *)pIVar16 + 0x48))(pIVar16);
                if ((_DAT_08685a98 <= fVar2) || (_DAT_08685a98 <= (float)lVar27)) {
                  iVar12 = (**(code **)(*(int *)pIVar16 + 0x40))(pIVar16);
                  fVar30 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                                     ((BaseVector3 *)(iVar9 + 0x30),(BaseVector3 *)(iVar12 + 0x30));
                  pIVar18 = (ICompositeObject *)
                            (**(code **)(*(int *)pIVar16 + 8))(pIVar16,IID_ICompositeObject);
                  pIVar13 = pIVar16;
                  uVar31 = extraout_ECX;
                  if (pIVar18 != (ICompositeObject *)0x0) {
                    pIVar13 = (ICompositeObject *)getRootParent(pIVar18);
                    uVar31 = extraout_ECX_02;
                  }
                  fVar4 = 0.0;
                  piVar20 = *(int **)(pIVar13 + 0x60);
                  fVar5 = fVar4;
                  if (piVar3 != (int *)0x0) {
                    pfVar19 = (float *)(**(code **)(*piVar3 + 0x38))(piVar3);
                    fVar5 = (pfVar19[2] * pfVar19[2] + pfVar19[1] * pfVar19[1] + *pfVar19 * *pfVar19
                            ) * param_1 * _DAT_08674bac;
                    uVar31 = extraout_ECX_00;
                  }
                  if (piVar20 != (int *)0x0) {
                    pfVar19 = (float *)(**(code **)(*piVar20 + 0x38))(piVar20);
                    fVar4 = (pfVar19[2] * pfVar19[2] + pfVar19[1] * pfVar19[1] + *pfVar19 * *pfVar19
                            ) * param_1 * _DAT_08674bac;
                    uVar31 = extraout_ECX_01;
                  }
                  fVar4 = fVar2 + fVar5 + (float)lVar27 + fVar4;
                  if (fVar30 <= fVar4 * fVar4) {
                    piVar20 = (int *)(**(code **)(**(int **)(param_2 + 100) + 0x5c))
                                               (*(int **)(param_2 + 100),0,uVar31,uVar31);
                    piVar21 = (int *)(**(code **)(**(int **)(pIVar16 + 100) + 0x5c))
                                               (*(int **)(pIVar16 + 100),0);
                    if (((piVar21 == (int *)0x0) || (piVar20 == (int *)0x0)) ||
                       ((uVar14 = (**(code **)(*piVar20 + 0x18))(piVar20), 3 < uVar14 ||
                        (uVar14 = (**(code **)(*piVar21 + 0x18))(piVar21), 3 < uVar14)))) {
                      lVar27 = (longdouble)(**(code **)(*(int *)local_19c + 0x48))(local_19c);
                      fVar30 = (float)lVar27;
                      iVar12 = (**(code **)(**(int **)(local_19c + 0x4c) + 0xc))
                                         (*(int **)(local_19c + 0x4c));
                      iVar22 = (**(code **)(*piVar15 + 100))(piVar15);
                      piVar20 = piVar23;
                      pIVar13 = param_2;
                      if (iVar22 == CID_StaticResponsePhysics) {
                        iVar12 = *piVar23;
                        uVar31 = 0x3f800000;
                      }
                      else {
                        if (bVar26) {
                          if (fVar30 <= fVar1) {
                            if ((fVar30 <= fVar1 * _DAT_08674bac) ||
                               (iVar12 == CID_BFSoldierTemplate)) {
                              if (iVar11 != CID_BFSoldierTemplate) goto LAB_08264dcc;
                            }
                            else if (iVar11 != CID_BFSoldierTemplate) {
                              (**(code **)(*piVar15 + 0x60))
                                        (piVar15,pIVar16,param_2,param_1,0x3f000000);
                              iVar12 = *piVar23;
                              uVar31 = 0x3f000000;
                              goto LAB_08264dc1;
                            }
LAB_08264ddc:
                            iVar12 = *piVar23;
                            uVar31 = 0x3f800000;
                            goto LAB_08264dc1;
                          }
                          if ((fVar1 <= fVar30 * _DAT_08674bac) || (iVar11 == CID_BFSoldierTemplate)
                             ) {
                            if (iVar12 != CID_BFSoldierTemplate) goto LAB_08264ddc;
                          }
                          else if (iVar12 != CID_BFSoldierTemplate) {
                            (**(code **)(*piVar23 + 0x60))
                                      (piVar23,param_2,pIVar16,param_1,0x3f000000);
                            iVar12 = *piVar15;
                            uVar31 = 0x3f000000;
                            piVar20 = piVar15;
                            pIVar13 = pIVar16;
                            pIVar16 = param_2;
                            goto LAB_08264dc1;
                          }
                        }
LAB_08264dcc:
                        iVar12 = *piVar15;
                        uVar31 = 0x3f800000;
                        piVar20 = piVar15;
                        pIVar13 = pIVar16;
                        pIVar16 = param_2;
                      }
LAB_08264dc1:
                      (**(code **)(iVar12 + 0x60))(piVar20,pIVar13,pIVar16,param_1,uVar31);
                    }
                  }
                }
              }
            }
            piVar15 = (int *)(**(code **)(*piVar15 + 0x40))(piVar15);
            if (piVar15 == (int *)0x0) {
              pIVar16 = (ICompositeObject *)0x0;
              paVar35 = DAT_08736d44;
            }
            else {
              pIVar16 = (ICompositeObject *)(**(code **)(*piVar15 + 0x10))(piVar15);
              paVar35 = DAT_08736d44;
            }
          }
          paVar17 = paVar17 + 4;
        } while (paVar17 != paVar35);
      }
    }
  }
  return;
}

