// Original: checkPlayerTriggers
// Cleaned: checkPlayerTriggers
// Address: 0x08156330


/* WARNING: Removing unreachable block (ram,0x08156938) */
/* WARNING: Removing unreachable block (ram,0x08156a3d) */
/* WARNING: Removing unreachable block (ram,0x08156aa3) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::checkPlayerTriggers(dice::bf::BFPlayer*, dice::ref2::io::PlayerInput) */

void dice::bf::GameServer::checkPlayerTriggers(GameServer *param_1,BFPlayer *param_2)

{
  float fVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  BFSoldier *this;
  Pos3 *pPVar12;
  undefined4 uVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar14;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  uint uVar15;
  GameServer *unaff_ESI;
  GameServer *pGVar16;
  float in_stack_0000002c;
  float in_stack_00000034;
  float in_stack_00000044;
  float in_stack_00000048;
  float in_stack_0000004c;
  float in_stack_00000050;
  float in_stack_00000054;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float in_stack_00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  float in_stack_00000084;
  float in_stack_00000088;
  float in_stack_0000008c;
  float in_stack_00000090;
  float in_stack_000000d0;
  GameServer *in_stack_000000e8;
  uint in_stack_000000ec;
  undefined4 uVar17;
  int *piVar18;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_24;
  float local_20;
  
  if ((((uint)in_stack_000000e8 >> 10 & 1) != 0 && _DAT_086648e8 < in_stack_00000034) &&
     ((iVar10 = *(int *)(param_2 + 0x74), iVar5 = (**(code **)(*(int *)param_2 + 0x3c))(param_2),
      iVar10 != iVar5 || (param_1[0x66] != (GameServer)0x0)))) {
    toggleEntryPoint(param_1,param_2,false);
    unaff_ESI = param_1;
  }
  if (((uint)in_stack_000000e8 & 0x100) != 0 && _DAT_086648e8 < in_stack_0000002c) {
    iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2);
    if (iVar10 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,6,param_2);
    }
    param_2[0x148] = (BFPlayer)0x1;
  }
  else {
    param_2[0x148] = (BFPlayer)0x0;
  }
  if (((uint)in_stack_000000e8 >> 0x17 & 1) != 0 && _DAT_086648e8 < in_stack_00000068) {
    iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2);
    if (iVar10 != 0) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,7,param_2);
    }
    param_2[0x149] = (BFPlayer)0x1;
  }
  else {
    param_2[0x149] = (BFPlayer)0x0;
  }
  bVar3 = (byte)((uint)in_stack_000000e8 >> 0x18);
  if ((bVar3 >> 1 & 1) != 0 && _DAT_086648e8 < in_stack_00000070) {
    iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2);
    iVar10 = (**(code **)(**(int **)(iVar10 + 0x4c) + 0xc))(*(int **)(iVar10 + 0x4c));
    if (iVar10 == ref2::world::CID_BFSoldierTemplate) {
      this = (BFSoldier *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      cVar4 = ref2::world::BFSoldier::isNotFireingOrHaveRecoil(this);
      if ((cVar4 != '\0') &&
         (local_20 = (float)*(double *)(param_2 + 0x84),
         _DAT_08674630 < _mWorldTime - (double)local_20)) {
        piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
        iVar10 = 0;
        if (piVar8 != (int *)0x0) {
          iVar10 = (**(code **)(*piVar8 + 8))(piVar8,ref2::world::IID_IItemContainerObject,0,0);
        }
        if (iVar10 != 0) {
          piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
          pPVar12 = (Pos3 *)(**(code **)(*piVar8 + 0x38))(piVar8);
          unaff_ESI = (GameServer *)0x0;
          piVar8 = (int *)findKitObject(pPVar12,1.1);
          if (piVar8 != (int *)0x0) {
            unaff_ESI = (GameServer *)
                        (**(code **)(*piVar8 + 8))
                                  (piVar8,ref2::world::IID_IItemObject,extraout_ECX_04,
                                   extraout_ECX_04);
          }
          if (unaff_ESI != (GameServer *)0x0) {
            piVar7 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
            piVar9 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              piVar9 = (int *)(**(code **)(*piVar7 + 8))
                                        (piVar7,ref2::world::IID_IItemContainerObject,piVar7,piVar7)
              ;
            }
            iVar10 = (**(code **)(*piVar9 + 0x24))(piVar9);
            piVar7 = (int *)0x0;
            if (unaff_ESI != (GameServer *)0x0) {
              piVar7 = (int *)(**(code **)(*(int *)unaff_ESI + 8))
                                        (unaff_ESI,ref2::world::IID_IItemObject,extraout_ECX_05,
                                         extraout_ECX_05);
            }
            iVar5 = (**(code **)(*piVar7 + 0x20))(piVar7);
            if (iVar10 == iVar5) {
              uVar11 = 0;
              if (piVar8 != (int *)0x0) {
                uVar11 = (**(code **)(*piVar8 + 8))
                                   (piVar8,ref2::world::IID_IPlayerObject,extraout_ECX_06,
                                    extraout_ECX_06);
              }
              iVar10 = *(int *)param_1;
              uVar17 = 1;
              uVar13 = (**(code **)(*(int *)param_2 + 0x3c))(param_2);
              (**(code **)(iVar10 + 0x40))(param_1,uVar11,param_2,uVar13,uVar17);
              local_20 = (float)_mWorldTime;
              *(double *)(param_2 + 0x84) = (double)local_20;
              unaff_ESI = param_1;
            }
          }
        }
      }
    }
  }
  if ((((uint)in_stack_000000e8 & 0x1000000) != 0 && _DAT_086648e8 < in_stack_0000006c) &&
     (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
    piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
    (**(code **)(*piVar8 + 0x9c))(piVar8,9,param_2);
  }
  param_2[0x9c] =
       (BFPlayer)((in_stack_000000ec >> 0x11 & 1) != 0 && _DAT_086648e8 < in_stack_000000d0);
  iVar10 = *(int *)(param_2 + 0x68);
  iVar5 = (**(code **)(*(int *)param_2 + 0x3c))(param_2);
  if (iVar10 == iVar5) {
    if ((((uint)in_stack_000000e8 >> 0xe & 1) != 0 && _DAT_086648e8 < in_stack_00000044) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,10,param_2);
    }
    if ((((uint)in_stack_000000e8 >> 0xf & 1) != 0 && _DAT_086648e8 < in_stack_00000048) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,0xb,param_2);
      unaff_ESI = (GameServer *)param_2;
    }
    if ((((uint)in_stack_000000e8 & 0x10000) != 0 && _DAT_086648e8 < in_stack_0000004c) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,0xc,param_2);
    }
    if ((((uint)in_stack_000000e8 >> 0x11 & 1) != 0 && _DAT_086648e8 < in_stack_00000050) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,0xd,param_2);
    }
    if ((((uint)in_stack_000000e8 >> 0x12 & 1) != 0 && _DAT_086648e8 < in_stack_00000054) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,0xe,param_2);
    }
    if ((((uint)in_stack_000000e8 >> 0x13 & 1) != 0 && _DAT_086648e8 < in_stack_00000058) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,0xf,param_2);
      unaff_ESI = (GameServer *)param_2;
    }
    if ((((uint)in_stack_000000e8 >> 0x14 & 1) != 0 && _DAT_086648e8 < in_stack_0000005c) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,0x10,param_2);
    }
    if ((((uint)in_stack_000000e8 >> 0x15 & 1) != 0 && _DAT_086648e8 < in_stack_00000060) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,0x11,param_2);
    }
    if ((((uint)in_stack_000000e8 >> 0x16 & 1) != 0 && _DAT_086648e8 < in_stack_00000064) &&
       (iVar10 = (**(code **)(*(int *)param_2 + 0x3c))(param_2), iVar10 != 0)) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      (**(code **)(*piVar8 + 0x9c))(piVar8,0x12,param_2);
    }
  }
  else {
    local_40 = -1;
    unaff_ESI = in_stack_000000e8;
    if (((uint)in_stack_000000e8 >> 0xe & 1) == 0 || in_stack_00000044 <= _DAT_086648e8) {
      if (((uint)in_stack_000000e8 >> 0xf & 1) == 0 || in_stack_00000048 <= _DAT_086648e8) {
        if (((uint)in_stack_000000e8 & 0x10000) == 0 || in_stack_0000004c <= _DAT_086648e8) {
          if (((uint)in_stack_000000e8 >> 0x11 & 1) == 0 || in_stack_00000050 <= _DAT_086648e8) {
            if (((uint)in_stack_000000e8 >> 0x12 & 1) == 0 || in_stack_00000054 <= _DAT_086648e8) {
              if (((uint)in_stack_000000e8 >> 0x13 & 1) == 0 || in_stack_00000058 <= _DAT_086648e8)
              {
                if (((uint)in_stack_000000e8 >> 0x14 & 1) == 0 || in_stack_0000005c <= _DAT_086648e8
                   ) {
                  if (((uint)in_stack_000000e8 >> 0x15 & 1) == 0 ||
                      in_stack_00000060 <= _DAT_086648e8) {
                    unaff_ESI = (GameServer *)
                                ((uint)in_stack_000000e8 >> 0x16 | in_stack_000000ec << 10);
                    if (((uint)in_stack_000000e8 >> 0x16 & 1) != 0 &&
                        _DAT_086648e8 < in_stack_00000064) {
                      local_40 = 8;
                    }
                  }
                  else {
                    local_40 = 7;
                  }
                }
                else {
                  local_40 = 6;
                }
              }
              else {
                local_40 = 5;
              }
            }
            else {
              local_40 = 4;
            }
          }
          else {
            local_40 = 3;
          }
        }
        else {
          local_40 = 2;
        }
      }
      else {
        local_40 = 1;
      }
    }
    else {
      local_40 = 0;
    }
    if (local_40 != -1) {
      pIVar6 = (ICompositeObject *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
      piVar7 = (int *)ref2::world::getRootParent(pIVar6);
      piVar8 = (int *)0x0;
      uVar11 = extraout_ECX;
      if (piVar7 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar7 + 8))
                                  (piVar7,ref2::world::IID_ICompositeObject,unaff_ESI,unaff_ESI);
        uVar11 = extraout_ECX_03;
      }
      while (piVar8 != (int *)0x0) {
        unaff_ESI = (GameServer *)
                    (**(code **)(*piVar8 + 8))
                              (piVar8,ref2::world::IID_IPlayerControlObject,uVar11,uVar11);
        if (unaff_ESI != (GameServer *)0x0) goto LAB_0815656e;
        piVar7 = (int *)piVar8[0x14];
        piVar8 = (int *)0x0;
        uVar11 = extraout_ECX_00;
        if (piVar7 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar7 + 8))
                                    (piVar7,ref2::world::IID_ICompositeObject,in_stack_000000ec,
                                     in_stack_000000ec);
          uVar11 = extraout_ECX_01;
        }
      }
      unaff_ESI = (GameServer *)0x0;
LAB_0815656e:
      if (unaff_ESI != (GameServer *)0x0) {
        piVar9 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
        piVar7 = (int *)0x0;
        if (piVar9 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar9 + 8))
                                    (piVar9,ref2::world::IID_ICompositeObject,piVar8,piVar8);
        }
        while (piVar8 = piVar7, piVar8 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar8 + 8))
                                    (piVar8,ref2::world::IID_IPlayerControlObject,piVar8,piVar8);
          if (piVar7 != (int *)0x0) goto LAB_081565d4;
          piVar9 = (int *)piVar8[0x14];
          piVar7 = (int *)0x0;
          if (piVar9 != (int *)0x0) {
            piVar7 = (int *)(**(code **)(*piVar9 + 8))
                                      (piVar9,ref2::world::IID_ICompositeObject,piVar8,piVar8);
          }
        }
        piVar7 = (int *)0x0;
LAB_081565d4:
        iVar10 = (**(code **)(*piVar7 + 0x2c))(piVar7);
        if (iVar10 != local_40) {
          pGVar16 = (GameServer *)0x0;
          piVar9 = (int *)(**(code **)(*(int *)unaff_ESI + 0x40))(unaff_ESI);
          piVar7 = (int *)(**(code **)(*piVar7 + 0x44))(piVar7);
          piVar8 = (int *)*piVar7;
          uVar15 = piVar7[1] - (int)piVar8 >> 2;
          if (uVar15 == 0) {
            pGVar16 = (GameServer *)0x1;
          }
          else {
            for (uVar14 = 0; uVar14 < uVar15; uVar14 = uVar14 + 1) {
              if (*piVar8 == local_40) {
                pGVar16 = (GameServer *)0x1;
              }
              piVar8 = piVar8 + 1;
            }
          }
          unaff_ESI = pGVar16;
          if ((char)pGVar16 == '\x01') {
            piVar7 = &local_40;
            piVar18 = piVar9;
            std::
            _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayerControlObject*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayerControlObject*>>>
            ::find(&local_24);
            if (local_24 != *piVar9) {
              unaff_ESI = *(GameServer **)(local_24 + 0x14);
              cVar4 = (**(code **)(*(int *)unaff_ESI + 0x14))(unaff_ESI,piVar18,piVar7,piVar8);
              if (cVar4 == '\0') {
                *(undefined4 *)(param_2 + 0x98) = 0;
                (**(code **)(*(int *)param_1 + 0x70))(param_1,param_2,0,piVar9);
                uVar11 = ref2::world::IID_IPlayerObject;
                *(undefined4 *)(param_2 + 0x98) = 0;
                uVar11 = (**(code **)(*(int *)unaff_ESI + 8))(unaff_ESI,uVar11);
                (**(code **)(*(int *)param_1 + 0x6c))(param_1,param_2,uVar11,0,0);
              }
              else if ((((param_1[100] != (GameServer)0x0) &&
                        (cVar4 = (**(code **)(*(int *)param_2 + 0x5c))(param_2), cVar4 == '\0')) &&
                       (piVar8 = (int *)(**(code **)(*(int *)unaff_ESI + 0xc))(unaff_ESI),
                       piVar8 != (int *)0x0)) &&
                      (cVar4 = (**(code **)(*piVar8 + 0x5c))(piVar8), cVar4 != '\0')) {
                (**(code **)(*ai::IBotManager::instance + 0x40))
                          (ai::IBotManager::instance,param_2,piVar8,piVar9);
                unaff_ESI = (GameServer *)param_2;
              }
            }
          }
        }
      }
    }
  }
  if ((bVar3 >> 3 & 1) != 0 && _DAT_086648e8 < in_stack_00000078) {
    piVar7 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2);
    piVar8 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piVar7 + 8))
                                (piVar7,ref2::world::IID_ICompositeObject,in_stack_000000ec,
                                 in_stack_000000ec);
    }
    while (piVar8 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar8 + 8))
                                (piVar8,ref2::world::IID_IPlayerControlObject,piVar8,piVar8);
      if (piVar7 != (int *)0x0) goto LAB_08156b09;
      piVar7 = (int *)piVar8[0x14];
      piVar8 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar7 + 8))
                                  (piVar7,ref2::world::IID_ICompositeObject,unaff_ESI,unaff_ESI);
      }
    }
    piVar7 = (int *)0x0;
LAB_08156b09:
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x38))(piVar7);
    }
  }
  if (param_1[0x470] != (GameServer)0x0) {
    if ((bVar3 >> 2 & 1) != 0 && _DAT_086648e8 < in_stack_00000074) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
      if ((param_1[0x471] == (GameServer)0x0) ||
         (iVar10 = (**(code **)(*piVar8 + 0x14))(piVar8), iVar10 != 3)) {
        piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
        uVar15 = (**(code **)(*piVar8 + 0x14))(piVar8);
        do {
          uVar15 = uVar15 + 1 & (0x12 < (int)(uVar15 + 1)) - 1;
          if ((int)uVar15 < 0) {
            uVar15 = 0x11;
          }
          cVar4 = (**(code **)(*piVar8 + 0x10))(piVar8,uVar15,0,0);
        } while (cVar4 == '\0');
      }
      else {
        cVar4 = (**(code **)(*piVar8 + 0x18))(piVar8);
        if (cVar4 == '\0') {
          iVar10 = 0;
          if (piVar8 != (int *)0x0) {
            iVar10 = (**(code **)(*piVar8 + 8))
                               (piVar8,ref2::world::IID_IPlayerObject,extraout_ECX_02,
                                extraout_ECX_02);
          }
          if (iVar10 != 0) {
            iVar10 = *(int *)(iVar10 + 0x4c);
            bVar2 = false;
            local_3c = 0;
            local_38 = 0;
            local_34 = 0;
            fVar1 = *(float *)(iVar10 + 0x1c4);
            if ((((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) &&
                (fVar1 = *(float *)(iVar10 + 0x1c8),
                (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) &&
               (fVar1 = *(float *)(iVar10 + 0x1cc),
               (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                     (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40)) {
              bVar2 = true;
            }
            if (bVar2) {
              piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
              uVar15 = (**(code **)(*piVar8 + 0x14))(piVar8);
              do {
                uVar15 = uVar15 + 1 & (0x12 < (int)(uVar15 + 1)) - 1;
                if ((int)uVar15 < 0) {
                  uVar15 = 0x11;
                }
                cVar4 = (**(code **)(*piVar8 + 0x10))(piVar8,uVar15,0,0);
              } while (cVar4 == '\0');
            }
            else {
              piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
              (**(code **)(*piVar8 + 0x10))(piVar8,3,0,1);
            }
          }
        }
        else {
          piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
          uVar15 = (**(code **)(*piVar8 + 0x14))(piVar8);
          do {
            uVar15 = uVar15 + 1 & (0x12 < (int)(uVar15 + 1)) - 1;
            if ((int)uVar15 < 0) {
              uVar15 = 0x11;
            }
            cVar4 = (**(code **)(*piVar8 + 0x10))(piVar8,uVar15,0,0);
          } while (cVar4 == '\0');
        }
      }
    }
    if ((bVar3 >> 6 & 1) != 0 && _DAT_086648e8 < in_stack_00000084) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
      if ((param_1[0x471] == (GameServer)0x0) ||
         (iVar10 = (**(code **)(*piVar8 + 0x14))(piVar8), iVar10 != 3)) {
        piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
        (**(code **)(*piVar8 + 0x10))(piVar8,3,0,0);
      }
      else {
        piVar7 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
        iVar10 = *piVar7;
        bVar3 = (**(code **)(*piVar8 + 0x18))(piVar8);
        (**(code **)(iVar10 + 0x10))(piVar7,3,0,bVar3 ^ 1);
      }
    }
    if ((int)in_stack_000000e8 < 0 && _DAT_086648e8 < in_stack_00000088) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
      (**(code **)(*piVar8 + 0x10))(piVar8,0xc,0,0);
    }
    if ((in_stack_000000ec & 1) != 0 && _DAT_086648e8 < in_stack_0000008c) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
      (**(code **)(*piVar8 + 0x10))(piVar8,0xd,0,0);
    }
    if ((in_stack_000000ec >> 1 & 1) != 0 && _DAT_086648e8 < in_stack_00000090) {
      piVar8 = (int *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
      (**(code **)(*piVar8 + 0x10))(piVar8,0xe,0,0);
    }
  }
  return;
}

