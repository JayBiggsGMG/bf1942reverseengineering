/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysicsManager::checkObjectVsObjects
 * Entry: 0003f28c
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysicsManager::checkObjectVsObjects(float,
   dice::ref2::world::ICompositeObject*) */

void __thiscall
dice::ref2::world::ResponsePhysicsManager::checkObjectVsObjects
          (ResponsePhysicsManager *this,float param_1,ICompositeObject *param_2)

{
  float fVar1;
  int *piVar2;
  int iVar7;
  int iVar8;
  ulonglong uVar3;
  undefined *puVar9;
  ICompositeObject *pIVar10;
  ulonglong uVar4;
  int *piVar11;
  int *piVar12;
  char cVar21;
  int iVar13;
  int *piVar14;
  ulonglong uVar5;
  ulonglong uVar6;
  ICompositeObject *pIVar15;
  float *pfVar16;
  int *piVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  ulonglong in_r5;
  ulonglong uVar22;
  uint *puVar23;
  ulonglong uVar24;
  double extraout_f1;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  string asStack_210 [12];
  string asStack_204 [12];
  string asStack_1f8 [12];
  float local_1ec;
  float local_1e8;
  float local_1e4;
  Debug aDStack_1e0 [32];
  ostream aoStack_1c0 [120];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  uint *local_b0;
  uint local_ac;
  
  iVar7 = FUN_007a44b4((double)param_1,this,param_2);
  pIVar10 = (ICompositeObject *)in_r5;
  dVar30 = extraout_f1;
  iVar8 = (**(code **)(*(int *)pIVar10 + 8))(in_r5,&DAT_0000c378);
  piVar12 = *(int **)(pIVar10 + 100);
  if (piVar12 == (int *)0x0) {
    std::string::string(asStack_210,"");
    std::string::string(asStack_204,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1e0,4,asStack_210,0,asStack_204);
    std::operator<<(aoStack_1c0,"No response component!");
    Debug::~Debug(aDStack_1e0);
    std::string::~string(asStack_204);
    std::string::~string(asStack_210);
  }
  else {
    uVar3 = (**(code **)(*piVar12 + 0x38))(piVar12);
    (**(code **)(*piVar12 + 0x28))(piVar12,collisionCheckedCounter);
    puVar9 = (undefined *)(**(code **)(*piVar12 + 100))(piVar12);
    if (puVar9 == &DAT_0000c42e) {
      if (DAT_0097faf4 != 0) {
        DAT_0097faf4 = 0;
      }
      getCollisionObjects(pIVar10,0.0,(float)dVar30);
      uVar22 = ZEXT48(_CFURLCreateWithFileSystemPathRelativeToBase);
      for (puVar23 = DAT_0097faf0; puVar23 != DAT_0097faf0 + DAT_0097faf4; puVar23 = puVar23 + 1) {
        uVar24 = (ulonglong)*puVar23;
        if (uVar24 != (in_r5 & 0xffffffff)) {
          while ((uVar24 & 0xffffffff) != 0) {
            piVar14 = (int *)uVar24;
            piVar11 = (int *)piVar14[0x19];
            if ((uVar24 & 0xffffffff) == 0) {
              pIVar10 = (ICompositeObject *)0x0;
            }
            else {
              pIVar10 = (ICompositeObject *)(**(code **)(*piVar14 + 8))(uVar24,&DAT_0000c378);
            }
            uVar4 = uVar24;
            if (pIVar10 != (ICompositeObject *)0x0) {
              uVar4 = getRootParent(pIVar10);
            }
            if ((in_r5 & 0xffffffff) == (uVar4 & 0xffffffff)) {
              piVar11 = (int *)(**(code **)(*piVar11 + 0x40))(piVar11);
              if (piVar11 == (int *)0x0) {
                uVar24 = 0;
              }
              else {
                uVar24 = (**(code **)(*piVar11 + 0x10))();
              }
            }
            else if (piVar11 == (int *)0x0) {
              std::string::string(asStack_1f8,
                                  "/System/Library/Frameworks/ApplicationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/Resources/libPSRIP.A.dylib"
                                  + (int)uVar22 + 0x78);
              std::string::string(asStack_204,
                                  "/System/Library/Frameworks/ApplicationServices.framework/Versions/A/Frameworks/CoreGraphics.framework/Versions/A/Resources/libPSRIP.A.dylib"
                                  + (int)uVar22 + 0x78);
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                        (aDStack_148,4,asStack_1f8,0,asStack_204);
              std::operator<<(aoStack_128,"No response!");
              Debug::~Debug(aDStack_148);
              std::string::~string(asStack_204);
              std::string::~string(asStack_1f8);
              piVar11 = (int *)(**(code **)(iRam00000000 + 0x40))(0);
              if (piVar11 == (int *)0x0) {
                uVar24 = 0;
              }
              else {
                uVar24 = (**(code **)(*piVar11 + 0x10))();
              }
            }
            else {
              uVar4 = (**(code **)(*piVar11 + 0x38))(piVar11);
              if ((uVar3 & uVar4) == 0) {
                if ((piVar14[1] & 1U) == 0) {
                  (**(code **)(*piVar12 + 0x60))(dVar30,0x3ff0000000000000,piVar12,in_r5,uVar24);
                  piVar11 = (int *)(**(code **)(*piVar11 + 0x40))(piVar11);
                  if (piVar11 == (int *)0x0) {
                    uVar24 = 0;
                  }
                  else {
                    uVar24 = (**(code **)(*piVar11 + 0x10))();
                  }
                }
                else {
                  piVar11 = (int *)(**(code **)(*piVar11 + 0x40))(piVar11);
                  if (piVar11 == (int *)0x0) {
                    uVar24 = 0;
                  }
                  else {
                    uVar24 = (**(code **)(*piVar11 + 0x10))();
                  }
                }
              }
              else {
                piVar11 = (int *)(**(code **)(*piVar11 + 0x40))(piVar11);
                if (piVar11 == (int *)0x0) {
                  uVar24 = 0;
                }
                else {
                  uVar24 = (**(code **)(*piVar11 + 0x10))();
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar22 = getRootParent(pIVar10);
      piVar12 = (int *)uVar22;
      dVar25 = (double)(**(code **)(*piVar12 + 0x40))();
      dVar26 = (double)(**(code **)(*(int *)pIVar10 + 0x40))(in_r5);
      if (((iVar8 == 0) || (*(int *)(iVar8 + 0x50) == 0)) || (*(char *)(iVar7 + 0x1c) != '\0')) {
        *(undefined1 *)(iVar7 + 0x1c) = 0;
        if (DAT_0097faf4 != 0) {
          DAT_0097faf4 = 0;
        }
        getCollisionObjects(pIVar10,(float)dVar26,(float)dVar30);
      }
      piVar11 = (int *)piVar12[0x18];
      uVar24 = 1;
      if (piVar11 != (int *)0x0) {
        uVar24 = 0;
        cVar21 = (**(code **)(*piVar11 + 0xe0))(piVar11);
        if ((cVar21 == '\0') || (cVar21 = (**(code **)(*piVar11 + 0xcc))(piVar11), cVar21 != '\0'))
        {
          uVar24 = 1;
        }
      }
      iVar7 = (**(code **)(*(int *)pIVar10 + 0x38))(in_r5);
      iVar8 = getRootParent(pIVar10);
      piVar11 = *(int **)(iVar8 + 0x60);
      iVar8 = (**(code **)(*(int *)piVar12[0x13] + 0xc))();
      piVar12 = *(int **)(pIVar10 + 100);
      iVar13 = (**(code **)(*piVar12 + 100))(piVar12);
      dVar33 = 0.25;
      local_ac = (uint)LZCOUNT(iVar13 + -0xc42f) >> 5;
      dVar32 = (double)(float)(dVar25 * 0.25);
      dVar34 = 0.44999998807907104;
      for (local_b0 = DAT_0097faf0; local_b0 != DAT_0097faf0 + DAT_0097faf4; local_b0 = local_b0 + 1
          ) {
        uVar4 = (ulonglong)*local_b0;
LAB_0003ffa0:
        if ((uVar4 & 0xffffffff) != 0) {
          piVar18 = (int *)uVar4;
          piVar14 = (int *)piVar18[0x19];
          if ((in_r5 & 0xffffffff) == (uVar4 & 0xffffffff)) {
            piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
            if (piVar14 == (int *)0x0) {
              uVar4 = 0;
            }
            else {
              uVar4 = (**(code **)(*piVar14 + 0x10))();
            }
          }
          else {
            if ((uVar4 & 0xffffffff) == 0) {
              pIVar15 = (ICompositeObject *)0x0;
            }
            else {
              pIVar15 = (ICompositeObject *)(**(code **)(*piVar18 + 8))(uVar4,&DAT_0000c378);
            }
            uVar5 = uVar4;
            if (pIVar15 != (ICompositeObject *)0x0) {
              uVar5 = getRootParent(pIVar15);
            }
            if ((uVar22 & 0xffffffff) != (uVar5 & 0xffffffff)) {
              piVar2 = (int *)uVar5;
              if ((uVar24 & 0xff) != 0) {
                piVar17 = (int *)piVar2[0x18];
                if (piVar17 == (int *)0x0) {
                  piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                  if (piVar14 == (int *)0x0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (**(code **)(*piVar14 + 0x10))();
                  }
                  goto LAB_0003ffa0;
                }
                cVar21 = (**(code **)(*piVar17 + 0xe0))(piVar17);
                if ((cVar21 == '\0') ||
                   (cVar21 = (**(code **)(*piVar17 + 0xcc))(piVar17), cVar21 != '\0')) {
                  piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                  if (piVar14 == (int *)0x0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (**(code **)(*piVar14 + 0x10))();
                  }
                  goto LAB_0003ffa0;
                }
              }
              if ((piVar18[1] & 1U) == 0) {
                iVar13 = (**(code **)(*piVar14 + 0x2c))(piVar14);
                if (collisionCheckedCounter == iVar13) {
                  piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                  if (piVar14 == (int *)0x0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (**(code **)(*piVar14 + 0x10))();
                  }
                }
                else {
                  uVar6 = (**(code **)(*piVar14 + 0x38))(piVar14);
                  if ((uVar3 & uVar6) == 0) {
                    if (((uVar22 & 0xffffffff) == (in_r5 & 0xffffffff)) ||
                       ((uVar5 & 0xffffffff) == (uVar4 & 0xffffffff))) {
                      dVar27 = (double)(**(code **)(*piVar18 + 0x40))(uVar4);
                      if ((dVar34 <= dVar26) || (dVar34 <= dVar27)) {
                        iVar13 = (**(code **)(*piVar18 + 0x38))(uVar4);
                        local_1e8 = *(float *)(iVar13 + 0x34) - *(float *)(iVar7 + 0x34);
                        local_1ec = *(float *)(iVar13 + 0x30) - *(float *)(iVar7 + 0x30);
                        local_1e4 = *(float *)(iVar13 + 0x38) - *(float *)(iVar7 + 0x38);
                        dVar31 = (double)(local_1e4 * local_1e4 +
                                         local_1ec * local_1ec + local_1e8 * local_1e8);
                        if ((uVar4 & 0xffffffff) == 0) {
                          pIVar15 = (ICompositeObject *)0x0;
                        }
                        else {
                          pIVar15 = (ICompositeObject *)
                                    (**(code **)(*piVar18 + 8))(uVar4,&DAT_0000c378);
                        }
                        uVar6 = uVar4;
                        if (pIVar15 != (ICompositeObject *)0x0) {
                          uVar6 = getRootParent(pIVar15);
                        }
                        piVar17 = *(int **)((int)uVar6 + 0x60);
                        dVar28 = 0.0;
                        dVar29 = dVar28;
                        if (piVar11 != (int *)0x0) {
                          pfVar16 = (float *)(**(code **)(*piVar11 + 0x38))(piVar11);
                          dVar28 = (double)(float)(dVar33 * (double)(float)(dVar30 * (double)(
                                                  pfVar16[2] * pfVar16[2] +
                                                  *pfVar16 * *pfVar16 + pfVar16[1] * pfVar16[1])));
                        }
                        if (piVar17 != (int *)0x0) {
                          pfVar16 = (float *)(**(code **)(*piVar17 + 0x38))(piVar17);
                          dVar29 = (double)(float)(dVar33 * (double)(float)(dVar30 * (double)(
                                                  pfVar16[2] * pfVar16[2] +
                                                  *pfVar16 * *pfVar16 + pfVar16[1] * pfVar16[1])));
                        }
                        fVar1 = (float)(dVar29 + (double)(float)(dVar27 + (double)(float)(dVar26 + 
                                                  dVar28)));
                        if ((double)(fVar1 * fVar1) < dVar31) {
                          piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                          if (piVar14 == (int *)0x0) {
                            uVar4 = 0;
                          }
                          else {
                            uVar4 = (**(code **)(*piVar14 + 0x10))();
                          }
                        }
                        else {
                          piVar17 = (int *)(**(code **)(**(int **)(pIVar10 + 100) + 0x5c))
                                                     (*(int **)(pIVar10 + 100),0);
                          piVar18 = (int *)(**(code **)(*(int *)piVar18[0x19] + 0x5c))
                                                     ((int *)piVar18[0x19],0);
                          if ((((piVar18 == (int *)0x0) || (piVar17 == (int *)0x0)) ||
                              (uVar19 = (**(code **)(*piVar17 + 0x18))(piVar17), 3 < uVar19)) ||
                             (uVar19 = (**(code **)(*piVar18 + 0x18))(piVar18), 3 < uVar19)) {
                            dVar27 = (double)(**(code **)(*piVar2 + 0x40))(uVar5);
                            iVar13 = (**(code **)(*(int *)piVar2[0x13] + 0xc))();
                            iVar20 = (**(code **)(*piVar14 + 100))(piVar14);
                            if ((ulonglong)(LZCOUNT(iVar20 + -0xc42f) << 0x20) >> 0x25 == 0) {
                              if ((local_ac & 0xff) == 0) {
                                if (dVar27 <= dVar25) {
                                  if (((dVar27 <= dVar32) || (iVar13 == 0x9493)) ||
                                     (iVar8 == 0x9493)) {
                                    if (iVar8 == 0x9493) {
                                      (**(code **)(*piVar12 + 0x60))
                                                (dVar30,0x3ff0000000000000,piVar12,in_r5,uVar4);
                                    }
                                    else {
                                      (**(code **)(*piVar14 + 0x60))
                                                (dVar30,0x3ff0000000000000,piVar14,uVar4,in_r5);
                                    }
                                  }
                                  else {
                                    (**(code **)(*piVar14 + 0x60))
                                              (dVar30,0x3fe0000000000000,piVar14,uVar4,in_r5);
                                    (**(code **)(*piVar12 + 0x60))
                                              (dVar30,0x3fe0000000000000,piVar12,in_r5,uVar4);
                                  }
                                }
                                else if (((dVar25 <= (double)(float)(dVar33 * dVar27)) ||
                                         (iVar8 == 0x9493)) || (iVar13 == 0x9493)) {
                                  if (iVar13 == 0x9493) {
                                    (**(code **)(*piVar14 + 0x60))
                                              (dVar30,0x3ff0000000000000,piVar14,uVar4,in_r5);
                                  }
                                  else {
                                    (**(code **)(*piVar12 + 0x60))
                                              (dVar30,0x3ff0000000000000,piVar12,in_r5,uVar4);
                                  }
                                }
                                else {
                                  (**(code **)(*piVar12 + 0x60))
                                            (dVar30,0x3fe0000000000000,piVar12,in_r5,uVar4);
                                  (**(code **)(*piVar14 + 0x60))
                                            (dVar30,0x3fe0000000000000,piVar14,uVar4,in_r5);
                                }
                              }
                              else {
                                (**(code **)(*piVar14 + 0x60))
                                          (dVar30,0x3ff0000000000000,piVar14,uVar4,in_r5);
                              }
                            }
                            else {
                              (**(code **)(*piVar12 + 0x60))
                                        (dVar30,0x3ff0000000000000,piVar12,in_r5,uVar4);
                            }
                            piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                            if (piVar14 == (int *)0x0) {
                              uVar4 = 0;
                            }
                            else {
                              uVar4 = (**(code **)(*piVar14 + 0x10))();
                            }
                          }
                          else {
                            piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                            if (piVar14 == (int *)0x0) {
                              uVar4 = 0;
                            }
                            else {
                              uVar4 = (**(code **)(*piVar14 + 0x10))();
                            }
                          }
                        }
                      }
                      else {
                        piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                        if (piVar14 == (int *)0x0) {
                          uVar4 = 0;
                        }
                        else {
                          uVar4 = (**(code **)(*piVar14 + 0x10))();
                        }
                      }
                    }
                    else {
                      piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                      if (piVar14 == (int *)0x0) {
                        uVar4 = 0;
                      }
                      else {
                        uVar4 = (**(code **)(*piVar14 + 0x10))();
                      }
                    }
                  }
                  else {
                    piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                    if (piVar14 == (int *)0x0) {
                      uVar4 = 0;
                    }
                    else {
                      uVar4 = (**(code **)(*piVar14 + 0x10))();
                    }
                  }
                }
              }
              else {
                piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
                if (piVar14 == (int *)0x0) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = (**(code **)(*piVar14 + 0x10))();
                }
              }
              goto LAB_0003ffa0;
            }
            piVar14 = (int *)(**(code **)(*piVar14 + 0x40))(piVar14);
            if (piVar14 == (int *)0x0) {
              uVar4 = 0;
            }
            else {
              uVar4 = (**(code **)(*piVar14 + 0x10))();
            }
          }
          goto LAB_0003ffa0;
        }
      }
    }
  }
  FUN_007a4500();
  return;
}


