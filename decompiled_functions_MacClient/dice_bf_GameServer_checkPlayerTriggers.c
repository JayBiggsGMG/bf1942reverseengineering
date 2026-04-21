/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::checkPlayerTriggers
 * Entry: 003f63e0
 * Naming: semantic
 */


/* dice::bf::GameServer::checkPlayerTriggers(dice::bf::BFPlayer*, dice::ref2::io::PlayerInput) */

void dice::bf::GameServer::checkPlayerTriggers(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  ulonglong uVar2;
  GameServer *pGVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  BFSoldier *this;
  char cVar14;
  bf *this_00;
  int *piVar9;
  undefined8 uVar3;
  ICompositeObject *pIVar10;
  int *piVar11;
  longlong lVar4;
  uint uVar12;
  int *piVar13;
  Pos3 *pPVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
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
  float in_stack_00000040;
  float in_stack_00000048;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_0000007c;
  float in_stack_00000080;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_0000008c;
  float in_stack_00000098;
  float in_stack_0000009c;
  float in_stack_000000a0;
  float in_stack_000000a4;
  float in_stack_000000e4;
  uint in_stack_000000fc;
  uint in_stack_00000100;
  int local_f0;
  uint local_ec;
  double local_e8;
  double local_e0;
  
  pGVar5 = (GameServer *)FUN_007a4494();
  local_e0 = (double)in_stack_00000040;
  local_e8 = (double)in_stack_0000007c;
  dVar34 = (double)in_stack_00000084;
  dVar33 = (double)in_stack_00000080;
  dVar32 = (double)in_stack_000000e4;
  dVar31 = (double)in_stack_00000058;
  dVar30 = (double)in_stack_0000005c;
  dVar29 = (double)in_stack_00000060;
  dVar28 = (double)in_stack_00000064;
  dVar27 = (double)in_stack_00000068;
  dVar26 = (double)in_stack_0000006c;
  dVar25 = (double)in_stack_00000070;
  dVar24 = (double)in_stack_00000074;
  dVar23 = (double)in_stack_00000078;
  dVar22 = (double)in_stack_0000008c;
  dVar21 = (double)in_stack_00000088;
  dVar20 = (double)in_stack_00000098;
  dVar19 = (double)in_stack_0000009c;
  dVar18 = (double)in_stack_000000a0;
  dVar17 = (double)in_stack_000000a4;
  piVar13 = (int *)param_2;
  uVar16 = param_2;
  if (((in_stack_00000100 & 0x400) != 0 && 0.5 < in_stack_00000048) &&
     ((iVar7 = piVar13[0x21], iVar6 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != iVar6 ||
      (pGVar5[0x6e] != (GameServer)0x0)))) {
    uVar16 = param_2;
    toggleEntryPoint(pGVar5,param_2,0);
  }
  pPVar15 = (Pos3 *)uVar16;
  if ((in_stack_00000100 & 0x100) == 0 || local_e0 <= 0.5) {
    *(undefined1 *)(piVar13 + 0x58) = 0;
  }
  else {
    iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2);
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      pPVar15 = (Pos3 *)0x6;
      (**(code **)(*piVar8 + 0x94))(piVar8,6,param_2);
    }
    *(undefined1 *)(piVar13 + 0x58) = 1;
  }
  if ((in_stack_00000100 & 0x800000) == 0 || local_e8 <= 0.5) {
    *(undefined1 *)((int)piVar13 + 0x161) = 0;
  }
  else {
    iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2);
    if (iVar7 != 0) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      pPVar15 = (Pos3 *)0x7;
      (**(code **)(*piVar8 + 0x94))(piVar8,7,param_2);
    }
    *(undefined1 *)((int)piVar13 + 0x161) = 1;
  }
  if ((in_stack_00000100 & 0x2000000) != 0 && 0.5 < dVar34) {
    iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2);
    iVar7 = (**(code **)(**(int **)(iVar7 + 0x4c) + 0xc))();
    if (iVar7 == 0x9493) {
      this = (BFSoldier *)(**(code **)(*piVar13 + 0x3c))(param_2);
      cVar14 = ref2::world::BFSoldier::isNotFireingOrHaveRecoil(this);
      if ((cVar14 != '\0') &&
         (2.0 < ref2::WorldPref::mWorldTime - (double)(float)*(double *)(piVar13 + 0x25))) {
        piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
        if (piVar8 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          pPVar15 = (Pos3 *)&DAT_0000c49d;
          iVar7 = (**(code **)(*piVar8 + 8))();
        }
        if (iVar7 != 0) {
          piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
          this_00 = (bf *)(**(code **)(*piVar8 + 0x30))();
          piVar8 = (int *)findKitObject(this_00,pPVar15,1.1);
          if (piVar8 == (int *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c49c);
          }
          if (piVar11 != (int *)0x0) {
            piVar9 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
            if (piVar9 == (int *)0x0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)(**(code **)(*piVar9 + 8))(piVar9,&DAT_0000c49d);
            }
            if (piVar11 == (int *)0x0) {
              piVar11 = (int *)0x0;
            }
            else {
              piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c49c);
            }
            iVar7 = (**(code **)(*piVar11 + 0x20))();
            iVar6 = (**(code **)(*piVar9 + 0x24))(piVar9);
            if (iVar6 == iVar7) {
              if (piVar8 == (int *)0x0) {
                uVar16 = 0;
              }
              else {
                uVar16 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
              }
              uVar3 = (**(code **)(*piVar13 + 0x3c))(param_2);
              (**(code **)(*(int *)pGVar5 + 0x40))(pGVar5,uVar16,param_2,uVar3,1);
              *(double *)(piVar13 + 0x25) = (double)(float)ref2::WorldPref::mWorldTime;
            }
          }
        }
      }
    }
  }
  if (((in_stack_00000100 & 0x1000000) != 0 && 0.5 < dVar33) &&
     (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
    piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
    (**(code **)(*piVar8 + 0x94))(piVar8,9,param_2);
  }
  if ((in_stack_000000fc & 0x20000) == 0 || dVar32 <= 0.5) {
    *(undefined1 *)(piVar13 + 0x2b) = 0;
  }
  else {
    *(undefined1 *)(piVar13 + 0x2b) = 1;
  }
  iVar7 = piVar13[0x1e];
  iVar6 = (**(code **)(*piVar13 + 0x3c))(param_2);
  if (iVar7 == iVar6) {
    if (((in_stack_00000100 & 0x4000) != 0 && 0.5 < dVar31) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,10,param_2);
    }
    if (((in_stack_00000100 & 0x8000) != 0 && 0.5 < dVar30) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,0xb,param_2);
    }
    if (((in_stack_00000100 & 0x10000) != 0 && 0.5 < dVar29) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,0xc,param_2);
    }
    if (((in_stack_00000100 & 0x20000) != 0 && 0.5 < dVar28) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,0xd,param_2);
    }
    if (((in_stack_00000100 & 0x40000) != 0 && 0.5 < dVar27) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,0xe,param_2);
    }
    if (((in_stack_00000100 & 0x80000) != 0 && 0.5 < dVar26) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,0xf,param_2);
    }
    if (((in_stack_00000100 & 0x100000) != 0 && 0.5 < dVar25) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,0x10,param_2);
    }
    if (((in_stack_00000100 & 0x200000) != 0 && 0.5 < dVar24) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,0x11,param_2);
    }
    if (((in_stack_00000100 & 0x400000) != 0 && 0.5 < dVar23) &&
       (iVar7 = (**(code **)(*piVar13 + 0x3c))(param_2), iVar7 != 0)) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x94))(piVar8,0x12,param_2);
    }
  }
  else {
    iVar7 = -1;
    local_f0 = -1;
    if ((in_stack_00000100 & 0x4000) == 0 || dVar31 <= 0.5) {
      if ((in_stack_00000100 & 0x8000) == 0 || dVar30 <= 0.5) {
        if ((in_stack_00000100 & 0x10000) == 0 || dVar29 <= 0.5) {
          if ((in_stack_00000100 & 0x20000) == 0 || dVar28 <= 0.5) {
            if ((in_stack_00000100 & 0x40000) == 0 || dVar27 <= 0.5) {
              if ((in_stack_00000100 & 0x80000) == 0 || dVar26 <= 0.5) {
                if ((in_stack_00000100 & 0x100000) == 0 || dVar25 <= 0.5) {
                  if ((in_stack_00000100 & 0x200000) == 0 || dVar24 <= 0.5) {
                    if ((in_stack_00000100 & 0x400000) != 0 && 0.5 < dVar23) {
                      iVar7 = 8;
                      local_f0 = 8;
                    }
                  }
                  else {
                    iVar7 = 7;
                    local_f0 = 7;
                  }
                }
                else {
                  iVar7 = 6;
                  local_f0 = 6;
                }
              }
              else {
                iVar7 = 5;
                local_f0 = 5;
              }
            }
            else {
              iVar7 = 4;
              local_f0 = 4;
            }
          }
          else {
            iVar7 = 3;
            local_f0 = 3;
          }
        }
        else {
          iVar7 = 2;
          local_f0 = 2;
        }
      }
      else {
        iVar7 = 1;
        local_f0 = 1;
      }
    }
    else {
      iVar7 = 0;
      local_f0 = 0;
    }
    if (iVar7 != -1) {
      pIVar10 = (ICompositeObject *)(**(code **)(*piVar13 + 0x3c))(param_2);
      piVar8 = (int *)ref2::world::getRootParent(pIVar10);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
      }
      while (piVar8 != (int *)0x0) {
        piVar11 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c4c5);
        if (piVar11 != (int *)0x0) goto LAB_003f6fd0;
        piVar8 = (int *)piVar8[0x14];
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
      }
      piVar11 = (int *)0x0;
LAB_003f6fd0:
      if (piVar11 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
        }
        while (piVar8 != (int *)0x0) {
          piVar9 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c4c5);
          if (piVar9 != (int *)0x0) goto LAB_003f7078;
          piVar8 = (int *)piVar8[0x14];
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
          }
        }
        piVar9 = (int *)0x0;
LAB_003f7078:
        iVar7 = (**(code **)(*piVar9 + 0x2c))(piVar9);
        if (local_f0 != iVar7) {
          iVar7 = (**(code **)(*piVar11 + 0x40))(piVar11);
          piVar8 = (int *)(**(code **)(*piVar9 + 0x44))(piVar9);
          uVar2 = (ulonglong)(uint)piVar8[1];
          bVar1 = false;
          if (uVar2 == 0) {
            bVar1 = true;
          }
          else {
            iVar6 = 0;
            for (; uVar2 != 0; uVar2 = uVar2 - 1) {
              if (local_f0 == *(int *)(*piVar8 + iVar6)) {
                bVar1 = true;
              }
              iVar6 = iVar6 + 4;
            }
          }
          if ((bVar1) &&
             (std::
              __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
              ::find<int>((int *)&local_ec), local_ec != iVar7 + 4U)) {
            piVar8 = *(int **)(local_ec + 0x10);
            cVar14 = (**(code **)(*piVar8 + 0x14))(piVar8);
            if (cVar14 == '\0') {
              piVar13[0x2a] = (int)0.0;
              (**(code **)(*(int *)pGVar5 + 0x70))(pGVar5,param_2,0);
              piVar13[0x2a] = (int)0.0;
              if (piVar8 == (int *)0x0) {
                uVar16 = 0;
              }
              else {
                uVar16 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
              }
              (**(code **)(*(int *)pGVar5 + 0x6c))(pGVar5,param_2,uVar16,0,0);
            }
            else if ((((pGVar5[0x6c] != (GameServer)0x0) &&
                      (cVar14 = (**(code **)(*piVar13 + 0x5c))(param_2), cVar14 == '\0')) &&
                     (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))(piVar8), piVar8 != (int *)0x0))
                    && (cVar14 = (**(code **)(*piVar8 + 0x5c))(), cVar14 != '\0')) {
              (**(code **)(*ai::IBotManager::instance + 0x40))
                        (ai::IBotManager::instance,param_2,piVar8);
            }
          }
        }
      }
    }
  }
  if ((in_stack_00000100 & 0x8000000) != 0 && 0.5 < dVar22) {
    piVar8 = (int *)(**(code **)(*piVar13 + 0x3c))(param_2);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
    }
    while (piVar8 != (int *)0x0) {
      piVar11 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c4c5);
      if (piVar11 != (int *)0x0) goto LAB_003f7324;
      piVar8 = (int *)piVar8[0x14];
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
      }
    }
    piVar11 = (int *)0x0;
LAB_003f7324:
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x38))();
    }
  }
  if (pGVar5[0x4a8] != (GameServer)0x0) {
    if ((in_stack_00000100 & 0x4000000) != 0 && 0.5 < dVar21) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
      if ((pGVar5[0x4a9] == (GameServer)0x0) ||
         (iVar7 = (**(code **)(*piVar8 + 0x14))(), iVar7 != 3)) {
        piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
        lVar4 = (**(code **)(*piVar8 + 0x14))();
        do {
          lVar4 = lVar4 + 1;
          if (0x12 < (int)lVar4) {
            lVar4 = 0;
          }
          if ((int)lVar4 < 0) {
            lVar4 = 0x11;
          }
          cVar14 = (**(code **)(*piVar8 + 0x10))(piVar8,lVar4,0,0);
        } while (cVar14 == '\0');
      }
      else {
        cVar14 = (**(code **)(*piVar8 + 0x18))(piVar8);
        if (cVar14 == '\0') {
          if (piVar8 == (int *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = (**(code **)(*piVar8 + 8))(piVar8,&DAT_0000c378);
          }
          if (iVar7 != 0) {
            iVar7 = *(int *)(iVar7 + 0x4c);
            bVar1 = false;
            if (((*(float *)(iVar7 + 0x204) == 0.0) && (*(float *)(iVar7 + 0x208) == 0.0)) &&
               (*(float *)(iVar7 + 0x20c) == 0.0)) {
              bVar1 = true;
            }
            if (bVar1) {
              piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
              lVar4 = (**(code **)(*piVar8 + 0x14))();
              do {
                lVar4 = lVar4 + 1;
                if (0x12 < (int)lVar4) {
                  lVar4 = 0;
                }
                if ((int)lVar4 < 0) {
                  lVar4 = 0x11;
                }
                cVar14 = (**(code **)(*piVar8 + 0x10))(piVar8,lVar4,0,0);
              } while (cVar14 == '\0');
            }
            else {
              piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
              (**(code **)(*piVar8 + 0x10))(piVar8,3,0,1);
            }
          }
        }
        else {
          piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
          lVar4 = (**(code **)(*piVar8 + 0x14))();
          do {
            lVar4 = lVar4 + 1;
            if (0x12 < (int)lVar4) {
              lVar4 = 0;
            }
            if ((int)lVar4 < 0) {
              lVar4 = 0x11;
            }
            cVar14 = (**(code **)(*piVar8 + 0x10))(piVar8,lVar4,0,0);
          } while (cVar14 == '\0');
        }
      }
    }
    if ((in_stack_00000100 & 0x40000000) != 0 && 0.5 < dVar20) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
      if ((pGVar5[0x4a9] == (GameServer)0x0) ||
         (iVar7 = (**(code **)(*piVar8 + 0x14))(), iVar7 != 3)) {
        piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
        (**(code **)(*piVar8 + 0x10))(piVar8,3,0,0);
      }
      else {
        uVar12 = (**(code **)(*piVar8 + 0x18))(piVar8);
        piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
        (**(code **)(*piVar8 + 0x10))
                  (piVar8,3,0,(ulonglong)(LZCOUNT(uVar12 & 0xff) << 0x20) >> 0x25);
      }
    }
    if ((in_stack_00000100 & 0x80000000) != 0 && 0.5 < dVar19) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
      (**(code **)(*piVar8 + 0x10))(piVar8,0xc,0,0);
    }
    if ((in_stack_000000fc & 1) != 0 && 0.5 < dVar18) {
      piVar8 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
      (**(code **)(*piVar8 + 0x10))(piVar8,0xd,0,0);
    }
    if ((in_stack_000000fc & 2) != 0 && 0.5 < dVar17) {
      piVar13 = (int *)(**(code **)(*piVar13 + 0x38))(param_2);
      (**(code **)(*piVar13 + 0x10))(piVar13,0xe,0,0);
    }
  }
  FUN_007a44e0();
  return;
}


