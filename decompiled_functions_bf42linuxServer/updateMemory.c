// Original: updateMemory
// Cleaned: updateMemory
// Address: 0x0852B550


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::updateMemory(double const&) */

void __thiscall dice::bf::ai::BotMain::updateMemory(BotMain *this,double *param_1)

{
  BotMain *pBVar1;
  VisionMemoryObject *pVVar2;
  _Rb_tree_node_base **pp_Var3;
  undefined4 *puVar4;
  FireObject *this_00;
  int iVar5;
  bool bVar6;
  float fVar7;
  IPIUnit *pIVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  IPIUnit *pIVar15;
  BotMain *pBVar16;
  undefined4 uVar17;
  int *piVar18;
  _Rb_tree_node *p_Var19;
  _Rb_tree_node_base **pp_Var20;
  uint uVar21;
  _Rb_tree_node_base *p_Var22;
  int *piVar23;
  int *piVar24;
  IPIUnit *this_01;
  int *piVar25;
  bool bVar26;
  longdouble lVar27;
  longdouble lVar28;
  IPIUnit *pIVar29;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  int local_2d0;
  int *local_2cc;
  bool local_2c7;
  byte local_2c5;
  byte local_2c4;
  int *local_2bc;
  undefined4 local_278;
  IPIUnit *local_274;
  undefined4 local_270;
  undefined4 local_26c;
  int local_268;
  double local_264;
  _Rb_tree_node_base *local_25c;
  _Rb_tree_node_base *local_258;
  IPIUnit *local_15c;
  undefined4 *local_158;
  undefined4 *local_154;
  _Rb_tree_node_base *local_14c;
  float local_148;
  float local_144;
  _Rb_tree_node_base *local_13c;
  _Rb_tree_node_base *local_12c;
  _Rb_tree_node_base *local_11c;
  float local_118;
  float local_114;
  _Rb_tree_node_base *local_10c;
  float local_108;
  float local_104;
  _Rb_tree_node_base *local_fc;
  float local_f8;
  float local_f4;
  _Rb_tree_node_base *local_ec [4];
  _Rb_tree_node_base *local_dc;
  _Rb_tree_node_base *local_cc;
  float local_c8;
  float local_c4;
  _Rb_tree_node_base *local_bc;
  float local_b8;
  float local_b4;
  _Rb_tree_node_base *local_ac [4];
  _Rb_tree_node_base *local_9c [35];
  
  local_264 = _DAT_08686a38 * *param_1;
  updateHearingMemory(this,&local_264);
  piVar24 = IAIEnvironment::instance;
  pIVar8 = IBotManager::instance;
  lVar27 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  if (*(int *)(this + 0xc0) != 0) {
    uVar21 = *(uint *)(this + 0x90) & 0xffff;
    if ((uVar21 == 0) ||
       (iVar11 = *informationManager + uVar21 * 8,
       (uint)*(ushort *)(iVar11 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
      local_2bc = (int *)0x0;
    }
    else {
      local_2bc = *(int **)(iVar11 + -8);
    }
    local_15c = (IPIUnit *)0x0;
    local_158 = (undefined4 *)0x0;
    local_154 = (undefined4 *)0x0;
    local_268 = local_2bc[8];
    std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
              ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
               &local_15c,0,&local_268,local_268);
    local_26c = 0;
    if (local_158 == local_154) {
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_15c,local_158,&local_26c,local_154);
    }
    else {
      if (local_158 != (undefined4 *)0x0) {
        *local_158 = 0;
      }
      local_158 = local_158 + 1;
    }
    local_270 = 0;
    if (local_158 == local_154) {
      std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::_M_insert_aux
                ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
                 &local_15c,local_158,&local_270,local_154);
    }
    else {
      if (local_158 != (undefined4 *)0x0) {
        *local_158 = 0;
      }
      local_158 = local_158 + 1;
    }
    iVar11 = AIPlayer::getCameraTransformation(*(AIPlayer **)(this + 0xa0));
    local_14c = *(_Rb_tree_node_base **)(iVar11 + 0x30);
    local_148 = *(float *)(iVar11 + 0x34);
    local_144 = *(float *)(iVar11 + 0x38);
    p_Var22 = *(_Rb_tree_node_base **)(this + 200);
    pBVar1 = this + 0xb0;
    local_13c = p_Var22;
    do {
      if (p_Var22 == *(_Rb_tree_node_base **)(this + 0xbc)) {
        p_Var22 = *(_Rb_tree_node_base **)(*(_Rb_tree_node_base **)(this + 0xbc) + 8);
        *(_Rb_tree_node_base **)(this + 200) = p_Var22;
        local_11c = p_Var22;
      }
      local_12c = p_Var22;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)(this + 200));
      pVVar2 = *(VisionMemoryObject **)(local_12c + 0x14);
      uVar21 = **(uint **)pVVar2 & 0xffff;
      if ((uVar21 == 0) ||
         (iVar11 = *informationManager + uVar21 * 8,
         (uint)*(ushort *)(iVar11 + -2) != **(uint **)pVVar2 >> 0x10)) {
        piVar25 = (int *)0x0;
      }
      else {
        piVar25 = *(int **)(iVar11 + -8);
      }
      if ((piVar25 == (int *)0x0) || (piVar12 = (int *)piVar25[8], piVar12 == (int *)0x0)) {
        local_11c = local_12c;
        local_10c = local_12c;
        pp_Var20 = (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8);
        p_Var19 = (_Rb_tree_node *)
                  std::_Rb_tree_rebalance_for_erase
                            (local_12c,(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 4),pp_Var20,
                             (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var19,1);
        *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + -1;
        pBVar16 = *(BotMain **)pVVar2;
LAB_0852c6ea:
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
        ::erase((uint *)pBVar1);
        VisionMemoryObject::~VisionMemoryObject(pVVar2);
        operator_delete(pVVar2);
      }
      else {
        iVar11 = (**(code **)(*piVar12 + 0x10))(piVar12);
        bVar9 = (byte)((uint)*(undefined4 *)(iVar11 + 4) >> 0x19) & 1;
        bVar26 = (*(byte *)((int)piVar25 + 6) & 0x40) != 0;
        lVar28 = (longdouble)(**(code **)(*(int *)piVar25[8] + 0x48))((int *)piVar25[8]);
        local_2c4 = 0;
        if ((bVar9 != 0) || (bVar26)) {
          piVar12 = (int *)(**(code **)(*(int *)piVar25[8] + 0x1c))((int *)piVar25[8]);
          local_11c = (_Rb_tree_node_base *)*piVar12;
          local_118 = (float)piVar12[1];
          local_114 = (float)piVar12[2];
          cVar10 = ref2::Frustum::inside
                             (*(Frustum **)(this + 0xec),(Vec3 *)&local_11c,(float)lVar28);
          if (cVar10 != '\0') {
            local_2c4 = 1;
          }
        }
        local_10c = (_Rb_tree_node_base *)0x0;
        local_108 = 0.0;
        local_104 = 0.0;
        local_2c5 = local_2c4;
        pIVar29 = (IPIUnit *)0x0;
        bVar6 = false;
        piVar12 = (int *)(**(code **)(*(int *)pIVar8 + 0x24))(pIVar8,piVar25[8],0,0);
        if (piVar12 == (int *)0x0) {
          local_2c7 = false;
        }
        else {
          iVar11 = (**(code **)(*piVar12 + 0xc))(piVar12);
          local_2c7 = 0 < iVar11;
        }
        local_274 = (IPIUnit *)0xffffffff;
        if (local_2c4 != 0) {
          this_01 = (IPIUnit *)0x0;
          *(int *)(local_15c + 4) = piVar25[8];
          piVar12 = informationManager;
          if (piVar25 != (int *)0xffffffdc) {
            this_01 = (IPIUnit *)piVar25[0xc];
          }
          pIVar15 = local_15c;
          if (this_01 == (IPIUnit *)0x0) goto LAB_0852b965;
          if ((*(byte *)((int)piVar25 + 6) & 0x40) == 0) {
            pIVar29 = pIVar8;
            iVar11 = (**(code **)(**(int **)(*(int *)(this_01 + 4) + 0x20) + 0x98))
                               (*(int **)(*(int *)(this_01 + 4) + 0x20),3,pIVar8,pIVar8);
            piVar12 = informationManager;
            pIVar15 = *(IPIUnit **)(iVar11 + 8);
            if (pIVar15[0x16] != (IPIUnit)0x0) {
              iVar11 = (**(code **)(*(int *)this + 0xd8))(this);
              uVar21 = IPIUnit::getOccupier(this_01,iVar11);
              if (((uVar21 & 0xffff) == 0) ||
                 (iVar11 = *piVar12 + (uVar21 & 0xffff) * 8,
                 (uint)*(ushort *)(iVar11 + -2) != uVar21 >> 0x10)) {
                iVar11 = 0;
              }
              else {
                iVar11 = *(int *)(iVar11 + -8);
              }
              pIVar15 = (IPIUnit *)0x0;
              if (iVar11 != 0) {
                iVar11 = *(int *)(iVar11 + 0x20);
LAB_0852b95c:
                *(int *)(local_15c + 8) = iVar11;
                pIVar15 = local_15c;
              }
            }
          }
          else {
            iVar11 = (**(code **)(*(int *)this + 0xd8))(this);
            uVar21 = IPIUnit::getOccupiedObject(this_01,iVar11);
            pIVar15 = (IPIUnit *)0x0;
            if ((uVar21 & 0xffff) == 0) {
LAB_0852b926:
              iVar11 = 0;
            }
            else {
              iVar11 = *piVar12 + (uVar21 & 0xffff) * 8;
              pIVar15 = (IPIUnit *)(uint)*(ushort *)(iVar11 + -2);
              if (pIVar15 != (IPIUnit *)(uVar21 >> 0x10)) goto LAB_0852b926;
              iVar11 = *(int *)(iVar11 + -8);
            }
            if (iVar11 != 0) {
              iVar13 = 0;
              if (iVar11 != -0x24) {
                iVar13 = *(int *)(iVar11 + 0x30);
              }
              pIVar15 = (IPIUnit *)0x0;
              if (iVar13 != 0) {
                piVar12 = *(int **)(*(int *)(iVar13 + 4) + 0x20);
                iVar13 = (**(code **)(*piVar12 + 0x98))(piVar12,3,this_01,this_01);
                pIVar15 = *(IPIUnit **)(iVar13 + 8);
                pIVar29 = this_01;
                if ((*(IPIUnit **)(iVar13 + 8))[0x16] != (IPIUnit)0x0) {
                  iVar11 = *(int *)(iVar11 + 0x20);
                  goto LAB_0852b95c;
                }
              }
            }
          }
LAB_0852b965:
          if (bVar26) {
            local_2c5 = 0;
            if (local_2c7 != false) {
              (anonymous_namespace)::soldierHack_getSoldierCentre
                        ((Pos3 *)&local_11c,(Vec3 *)&local_10c,(AIObject *)piVar25[8]);
              iVar11 = *piVar24;
              pIVar29 = pIVar15;
              goto LAB_0852c9c8;
            }
          }
          else {
            local_10c = (_Rb_tree_node_base *)0x0;
            local_108 = 0.0;
            local_104 = 0.0;
            piVar12 = (int *)(**(code **)(*(int *)piVar25[8] + 0x1c))((int *)piVar25[8]);
            local_11c = (_Rb_tree_node_base *)*piVar12;
            local_118 = (float)piVar12[1];
            local_114 = (float)piVar12[2];
            iVar11 = *piVar24;
LAB_0852c9c8:
            pIVar15 = (IPIUnit *)
                      (**(code **)(iVar11 + 0x54))
                                (piVar24,&local_14c,&local_11c,&local_15c,local_2c7,0x3f400000,1,
                                 pIVar29);
            local_2c5 = (byte)pIVar15 ^ 1;
          }
          if (local_2c5 != 0) goto LAB_0852bb75;
          if (local_2c7 == false) {
            if (bVar26) {
              pIVar15 = (IPIUnit *)
                        (**(code **)(*piVar24 + 100))
                                  (piVar24,&local_11c,&local_10c,piVar25[8],
                                   *(undefined4 *)(*(int *)pVVar2 + 0x10));
              pIVar29 = *(IPIUnit **)(*(int *)pVVar2 + 0x10);
              local_274 = pIVar29;
              if ((char)pIVar15 == '\0') goto LAB_0852bac3;
              iVar11 = *piVar24;
            }
            else {
              local_fc = (_Rb_tree_node_base *)0x0;
              local_f8 = 0.0;
              local_f4 = 0.0;
              iVar11 = *(int *)pVVar2;
              local_10c = *(_Rb_tree_node_base **)(iVar11 + 4);
              local_108 = *(float *)(iVar11 + 8);
              local_104 = *(float *)(iVar11 + 0xc);
              pfVar14 = (float *)(**(code **)(*(int *)piVar25[8] + 0x20))((int *)piVar25[8]);
              local_11c = (_Rb_tree_node_base *)
                          (pfVar14[8] * local_104 +
                           *pfVar14 * (float)local_10c + pfVar14[4] * local_108 + pfVar14[0xc]);
              local_118 = pfVar14[1] * (float)local_10c + pfVar14[5] * local_108 +
                          pfVar14[9] * local_104 + pfVar14[0xd];
              local_114 = pfVar14[2] * (float)local_10c + local_108 * pfVar14[6] +
                          local_104 * pfVar14[10] + pfVar14[0xe];
              iVar11 = *piVar24;
              local_fc = local_11c;
              local_f8 = local_118;
              local_f4 = local_114;
            }
            pIVar15 = (IPIUnit *)
                      (**(code **)(iVar11 + 0x54))
                                (piVar24,&local_14c,&local_11c,&local_15c,0,0x3f400000,1,pIVar29);
            local_2c5 = (byte)pIVar15 ^ 1;
          }
LAB_0852bac3:
          if (local_2c5 != 0) {
LAB_0852bb75:
            lVar28 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
            (**(code **)(*piVar25 + 0xc))(piVar25,(float)lVar28);
            *(undefined1 *)(*(int *)pVVar2 + 0x14) = 0;
            iVar11 = *(int *)pVVar2;
            *(_Rb_tree_node_base **)(iVar11 + 4) = local_10c;
            *(float *)(iVar11 + 8) = local_108;
            *(float *)(iVar11 + 0xc) = local_104;
            iVar11 = *(int *)pVVar2;
            *(_Rb_tree_node_base **)(iVar11 + 0x1c) = local_11c;
            *(float *)(iVar11 + 0x24) = local_114;
            *(float *)(iVar11 + 0x20) = local_118;
            cVar10 = (**(code **)(*(int *)local_2bc[8] + 0x6c))((int *)local_2bc[8]);
            piVar18 = informationManager;
            piVar23 = local_2bc;
            piVar12 = local_2bc;
            if (cVar10 == '\0') {
              uVar17 = (**(code **)(*(int *)this + 0xd8))(this);
              iVar11 = (**(code **)(*(int *)local_2bc[8] + 0x8c))((int *)local_2bc[8]);
              if (iVar11 == 0) {
                uVar21 = 0xffffffff;
              }
              else {
                piVar12 = (int *)(**(code **)(*(int *)local_2bc[8] + 0x8c))((int *)local_2bc[8]);
                uVar21 = (**(code **)(*piVar12 + 0x58))(piVar12,uVar17);
              }
              piVar23 = piVar18;
              if (((uVar21 & 0xffff) == 0) ||
                 (iVar11 = *piVar18 + (uVar21 & 0xffff) * 8,
                 (uint)*(ushort *)(iVar11 + -2) != uVar21 >> 0x10)) {
                piVar12 = (int *)0x0;
              }
              else {
                piVar12 = *(int **)(iVar11 + -8);
              }
            }
            pBVar16 = (BotMain *)
                      (**(code **)(*(int *)IBotManager::instance + 0x24))
                                (IBotManager::instance,piVar12[8],piVar23,piVar23);
            if ((pBVar16 != (BotMain *)0x0) && (pBVar16 != this)) {
              (**(code **)(*(int *)pBVar16 + 0x1a4))
                        (pBVar16,**(undefined4 **)pVVar2,&local_10c,local_274,piVar25);
            }
            local_278 = 0xffffffff;
            uVar17 = (**(code **)(*(int *)this + 0xd8))(this);
            piVar18 = (int *)(**(code **)(*(int *)piVar12[8] + 0x80))(piVar12[8],&local_278);
            if (piVar18 == (int *)0x0) goto LAB_0852bd3d;
            do {
              uVar21 = (**(code **)(*piVar18 + 0x58))(piVar18,uVar17,piVar18,piVar18);
              while( true ) {
                if (((uVar21 & 0xffff) == 0) ||
                   (iVar11 = *informationManager + (uVar21 & 0xffff) * 8,
                   (uint)*(ushort *)(iVar11 + -2) != uVar21 >> 0x10)) {
                  iVar11 = 0;
                }
                else {
                  iVar11 = *(int *)(iVar11 + -8);
                }
                if (iVar11 == 0) goto LAB_0852bd45;
                pBVar16 = (BotMain *)
                          (**(code **)(*(int *)IBotManager::instance + 0x24))
                                    (IBotManager::instance,*(undefined4 *)(iVar11 + 0x20),uVar17,
                                     uVar17);
                if ((pBVar16 != (BotMain *)0x0) && (pBVar16 != this)) {
                  (**(code **)(*(int *)pBVar16 + 0x1a4))
                            (pBVar16,**(undefined4 **)pVVar2,&local_10c,local_274,piVar25);
                }
                uVar17 = (**(code **)(*(int *)this + 0xd8))(this);
                piVar18 = (int *)(**(code **)(*(int *)piVar12[8] + 0x78))(piVar12[8],&local_278);
                if (piVar18 != (int *)0x0) break;
LAB_0852bd3d:
                uVar21 = 0xffffffff;
              }
            } while( true );
          }
          if (local_2c7 == false) {
            if (bVar26) {
              (**(code **)(*piVar24 + 0x60))(piVar24,&local_11c,&local_10c,piVar25[8],&local_274);
              *(IPIUnit **)(*(int *)pVVar2 + 0x10) = local_274;
              pIVar29 = local_274;
            }
            else {
              local_bc = local_14c;
              local_b8 = local_148;
              local_b4 = local_144;
              pIVar29 = (IPIUnit *)
                        (**(code **)(*piVar24 + 0x5c))
                                  (piVar24,&local_11c,&local_10c,local_14c,local_148,local_144,
                                   piVar25[8],pIVar15);
            }
            local_2c5 = (**(code **)(*piVar24 + 0x54))
                                  (piVar24,&local_14c,&local_11c,&local_15c,0,0x3f400000,1,pIVar29);
            local_2c5 = local_2c5 ^ 1;
          }
          if (local_2c5 != 0) goto LAB_0852bb75;
        }
        if (*(char *)(*(int *)pVVar2 + 0x14) == '\0') {
          *(undefined1 *)(*(int *)pVVar2 + 0x14) = 1;
          iVar11 = *(int *)pVVar2;
          lVar28 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          *(float *)(iVar11 + 0x18) = (float)lVar28;
        }
        else {
          lVar28 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
          if (((longdouble)_DAT_08674bb8 < lVar28 - (longdouble)*(float *)(*(int *)pVVar2 + 0x18))
             || (bVar9 == 0)) {
            bVar6 = true;
          }
        }
LAB_0852bd45:
        if ((local_2c4 != 0) &&
           (cVar10 = (**(code **)(*(int *)IBotManager::instance + 0x4c))(IBotManager::instance),
           cVar10 != '\0')) {
          local_bc = local_11c;
          local_b8 = local_118;
          local_c8 = local_148;
          local_b4 = local_114;
          local_c4 = local_144;
          local_cc = local_14c;
          (**(code **)(*IAIDebugRenderer::instance + 8))
                    (IAIDebugRenderer::instance,&local_cc,&local_bc,
                     ((local_2c5 != 0) - 1 & 0xff0100ff) + 0xff0000,0x3d088889);
        }
        if (bVar6) {
          local_9c[0] = local_12c;
          local_ac[0] = local_12c;
          pp_Var20 = (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8);
          p_Var19 = (_Rb_tree_node *)
                    std::_Rb_tree_rebalance_for_erase
                              (local_12c,(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 4),pp_Var20
                               ,(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 0xc));
          std::
          __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::__default_alloc_template<true,0>>
          ::deallocate(p_Var19,1);
          *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + -1;
          pBVar16 = *(BotMain **)pVVar2;
          goto LAB_0852c6ea;
        }
        local_bc = local_12c;
        local_cc = local_12c;
        p_Var19 = (_Rb_tree_node *)
                  std::_Rb_tree_rebalance_for_erase
                            (local_12c,(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 4),
                             (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8),
                             (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var19,1);
        piVar25 = IAITimer::instance;
        *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + -1;
        (**(code **)(*piVar25 + 8))(piVar25);
        std::
        _Rb_tree<float,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::_Select1st<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::less<float>,std::allocator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>>
        ::insert_equal((pair *)&local_bc);
        pp_Var3 = *(_Rb_tree_node_base ***)pVVar2;
        pBVar16 = pBVar1;
        pp_Var20 = pp_Var3;
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
        ::lower_bound((uint *)&local_cc);
        bVar26 = false;
        local_dc = *(_Rb_tree_node_base **)(this + 0xb0);
        if ((local_cc == local_dc) || (*pp_Var3 < *(_Rb_tree_node_base **)(local_cc + 0x10))) {
          bVar26 = true;
        }
        if (bVar26) {
          local_fc = local_cc;
          local_25c = *pp_Var3;
          pp_Var20 = local_9c;
          local_258 = local_ac[0];
          local_9c[0] = local_cc;
          pBVar16 = pBVar1;
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
          ::insert_unique(local_ec,pBVar1,pp_Var20,&local_25c);
          local_cc = local_ec[0];
        }
        *(_Rb_tree_node_base **)(local_cc + 0x14) = local_bc;
      }
      lVar28 = (longdouble)
               (**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance,pBVar16,pp_Var20);
      p_Var22 = *(_Rb_tree_node_base **)(this + 200);
    } while (((p_Var22 != local_13c) && (lVar28 - (longdouble)(double)lVar27 < (longdouble)*param_1)
             ) && (*(int *)(this + 0xc0) != 0));
    std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
              ((IAIObject **)local_15c,(int)local_154 - (int)local_15c >> 2);
  }
  std::
  _List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>::
  clear((_List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>
         *)(this + 0xcc));
  std::
  _List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>::
  clear((_List_base<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>
         *)(this + 0xd0));
  local_9c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8);
  local_ac[0] = *(_Rb_tree_node_base **)(this + 0xbc);
  if (local_9c[0] != local_ac[0]) {
    do {
      uVar21 = *(uint *)**(undefined4 **)(local_9c[0] + 0x14) & 0xffff;
      if ((uVar21 == 0) ||
         (iVar11 = *informationManager + uVar21 * 8,
         (uint)*(ushort *)(iVar11 + -2) != *(uint *)**(undefined4 **)(local_9c[0] + 0x14) >> 0x10))
      {
        piVar24 = (int *)0x0;
      }
      else {
        piVar24 = *(int **)(iVar11 + -8);
      }
      if (piVar24 == (int *)0x0) {
LAB_0852bfd7:
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_9c);
      }
      else {
        iVar11 = (**(code **)(*piVar24 + 0x30))(piVar24);
        if (iVar11 != *(int *)(this + 0x30)) {
          iVar11 = (**(code **)(*piVar24 + 0x30))(piVar24);
          if (iVar11 == 0) {
            puVar4 = *(undefined4 **)(local_9c[0] + 0x14);
            local_bc = *(_Rb_tree_node_base **)(this + 0xd0);
            local_ac[0] = (_Rb_tree_node_base *)
                          std::
                          __simple_alloc<std::_List_node<dice::bf::ai::Bot::SpottedObject*>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
            if (local_ac[0] != (_Rb_tree_node_base *)0xfffffff8) {
              *(undefined4 *)(local_ac[0] + 8) = *puVar4;
            }
            *(_Rb_tree_node_base **)local_ac[0] = local_bc;
            *(undefined4 *)(local_ac[0] + 4) = *(undefined4 *)(local_bc + 4);
            **(undefined4 **)(local_bc + 4) = local_ac[0];
            *(_Rb_tree_node_base **)(local_bc + 4) = local_ac[0];
          }
          else {
            local_bc = *(_Rb_tree_node_base **)(this + 0xcc);
            local_ac[0] = (_Rb_tree_node_base *)
                          std::
                          list<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>
                          ::_M_create_node((list<dice::bf::ai::Bot::SpottedObject*,std::allocator<dice::bf::ai::Bot::SpottedObject*>>
                                            *)(this + 0xcc),*(SpottedObject ***)(local_9c[0] + 0x14)
                                          );
            *(_Rb_tree_node_base **)local_ac[0] = local_bc;
            *(undefined4 *)(local_ac[0] + 4) = *(undefined4 *)(local_bc + 4);
            **(undefined4 **)(local_bc + 4) = local_ac[0];
            *(_Rb_tree_node_base **)(local_bc + 4) = local_ac[0];
          }
          goto LAB_0852bfd7;
        }
        pVVar2 = *(VisionMemoryObject **)(local_9c[0] + 0x14);
        local_bc = local_9c[0];
        local_ac[0] = local_9c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_ac);
        local_bc = local_9c[0];
        local_cc = local_9c[0];
        p_Var19 = (_Rb_tree_node *)
                  std::_Rb_tree_rebalance_for_erase
                            (local_9c[0],(_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 4),
                             (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 8),
                             (_Rb_tree_node_base **)(*(int *)(this + 0xbc) + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var19,1);
        *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + -1;
        local_9c[0] = local_ac[0];
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>>
        ::erase((uint *)(this + 0xb0));
        VisionMemoryObject::~VisionMemoryObject(pVVar2);
        operator_delete(pVVar2);
        *(_Rb_tree_node_base **)(this + 200) = local_9c[0];
      }
      local_ac[0] = *(_Rb_tree_node_base **)(this + 0xbc);
    } while (local_9c[0] != local_ac[0]);
  }
  piVar24 = informationManager;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  uVar21 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar21 == 0) ||
     (iVar11 = *piVar24 + uVar21 * 8,
     (uint)*(ushort *)(iVar11 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(iVar11 + -8);
  }
  local_2cc = (int *)0x0;
  if ((iVar11 != 0) && (local_2cc = (int *)0x0, iVar11 != -0x24)) {
    local_2cc = *(int **)(iVar11 + 0x24);
  }
  if (local_2cc == (int *)0x0) {
    local_2d0 = 0;
  }
  else {
    local_2d0 = (**(code **)(*local_2cc + 0x40))(local_2cc);
  }
  piVar24 = *(int **)(this + 0x11c);
  uVar21 = 0;
  for (piVar25 = (int *)*piVar24; piVar25 != piVar24; piVar25 = (int *)*piVar25) {
    uVar21 = uVar21 + 1;
  }
  local_2d4 = _DAT_08674bb8 / (float)uVar21;
  if (_DAT_08679588 < local_2d4) {
    local_2d4 = _DAT_08679588;
  }
  local_ac[0] = (_Rb_tree_node_base *)*piVar24;
  local_bc = *(_Rb_tree_node_base **)(this + 0x11c);
  if (local_ac[0] != local_bc) {
    do {
      this_00 = *(FireObject **)(local_ac[0] + 8);
      local_2d8 = 1.0;
      if (*this_00 != (FireObject)0x0) {
        local_2d8 = _DAT_0866d614;
      }
      iVar11 = 0;
      do {
        iVar5 = *(int *)(this_00 + 4);
        lVar27 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        iVar13 = iVar11 * 4;
        iVar11 = iVar11 + 1;
        *(float *)(this + 0x120) =
             (float)(((longdouble)*(float *)(iVar5 + iVar13) /
                     ((lVar27 - (longdouble)*(float *)(this_00 + 0x20)) *
                      (longdouble)*(float *)(this_00 + 0x24) + (longdouble)_DAT_0866ebd4)) *
                     (longdouble)local_2d8 + (longdouble)*(float *)(this + 0x120));
      } while (iVar11 < 6);
      if (local_2cc != (int *)0x0) {
        iVar11 = *(int *)(this_00 + 4);
        lVar27 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        *(float *)(this + 0x124) =
             (float)(((longdouble)*(float *)(iVar11 + local_2d0 * 4) /
                     ((lVar27 - (longdouble)*(float *)(this_00 + 0x20)) *
                      (longdouble)*(float *)(this_00 + 0x24) + (longdouble)_DAT_0866ebd4)) *
                     (longdouble)local_2d8 + (longdouble)*(float *)(this + 0x124));
      }
      lVar27 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
      if (lVar27 - (longdouble)*(float *)(this_00 + 0x20) <= (longdouble)local_2d4) {
        local_b8 = (float)((uint)local_b8 & 0xffffff00);
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::FireObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>>
        ::insert_unique((pair *)&local_cc);
        local_b8 = (float)CONCAT31(local_b8._1_3_,local_c8._0_1_);
        if ((local_c8._0_1_ != '\0') ||
           (*(float *)(*(int *)(local_cc + 0x14) + 0x20) < *(float *)(this_00 + 0x20))) {
          *(FireObject **)(local_cc + 0x14) = this_00;
        }
LAB_0852c22d:
        local_ac[0] = *(_Rb_tree_node_base **)local_ac[0];
      }
      else {
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::FireObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>>
        ::find((uint *)&local_bc);
        bVar26 = false;
        local_cc = *(_Rb_tree_node_base **)(this + 300);
        if ((local_bc == local_cc) || (*(FireObject **)(local_bc + 0x14) != this_00)) {
          bVar26 = true;
        }
        if (!bVar26) goto LAB_0852c22d;
        FireObject::~FireObject(this_00);
        MemoryPool::deallocate((MemoryPool *)FireObject::s_pool,this_00,0x28);
        local_ec[0] = local_ac[0];
        puVar4 = *(undefined4 **)(local_ac[0] + 4);
        p_Var22 = *(_Rb_tree_node_base **)local_ac[0];
        *puVar4 = p_Var22;
        *(undefined4 **)(p_Var22 + 4) = puVar4;
        std::__default_alloc_template<true,0>::deallocate(local_ac[0],0x10);
        local_dc = p_Var22;
        local_ac[0] = p_Var22;
      }
      local_bc = *(_Rb_tree_node_base **)(this + 0x11c);
    } while (local_ac[0] != local_bc);
  }
  fVar7 = _DAT_0866d614;
  *(undefined4 *)(this + 0x128) = 0;
  local_2dc = _DAT_0867d428 / (float)*(uint *)(this + 0x130);
  if (local_2dc <= fVar7) {
    local_2dc = fVar7;
  }
  local_9c[0] = *(_Rb_tree_node_base **)(*(int *)(this + 300) + 8);
  local_ac[0] = *(_Rb_tree_node_base **)(this + 300);
  if (local_9c[0] != local_ac[0]) {
    do {
      lVar27 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
      iVar11 = *(int *)(local_9c[0] + 0x14);
      if ((longdouble)local_2dc <= lVar27 - (longdouble)*(float *)(iVar11 + 0x20)) {
        local_ac[0] = local_9c[0];
        local_bc = local_9c[0];
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_ac);
        local_bc = local_9c[0];
        local_cc = local_9c[0];
        p_Var19 = (_Rb_tree_node *)
                  std::_Rb_tree_rebalance_for_erase
                            (local_9c[0],(_Rb_tree_node_base **)(*(int *)(this + 300) + 4),
                             (_Rb_tree_node_base **)(*(int *)(this + 300) + 8),
                             (_Rb_tree_node_base **)(*(int *)(this + 300) + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var19,1);
        *(int *)(this + 0x130) = *(int *)(this + 0x130) + -1;
        local_9c[0] = local_ac[0];
      }
      else {
        iVar13 = *(int *)(iVar11 + 4);
        lVar27 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
        *(float *)(this + 0x128) =
             (float)((longdouble)*(float *)(iVar13 + local_2d0 * 4) /
                     ((lVar27 - (longdouble)*(float *)(iVar11 + 0x20)) *
                      (longdouble)*(float *)(iVar11 + 0x24) + (longdouble)_DAT_0866ebd4) +
                    (longdouble)*(float *)(this + 0x128));
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_9c);
      }
      local_ac[0] = *(_Rb_tree_node_base **)(this + 300);
    } while (local_9c[0] != local_ac[0]);
  }
  return;
}

