// Original: updatePotentialObstacles
// Cleaned: updatePotentialObstacles
// Address: 0x085348F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::updatePotentialObstacles() */

void __thiscall dice::bf::ai::BotMain::updatePotentialObstacles(BotMain *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  pair *ppVar10;
  undefined2 extraout_var;
  float fVar11;
  _Rb_tree_node *p_Var12;
  undefined4 uVar13;
  _Rb_tree_node_base *p_Var14;
  _Rb_tree_node_base *extraout_ECX;
  int *piVar15;
  int iVar16;
  int iVar17;
  _Rb_tree_node_base *p_Var18;
  _Rb_tree_node_base *unaff_EDI;
  ushort uVar19;
  longdouble lVar20;
  longdouble lVar21;
  longdouble lVar22;
  longdouble lVar23;
  longdouble lVar24;
  longdouble lVar25;
  _Rb_tree_node_base *in_stack_fffffe1c;
  uint in_stack_fffffe20;
  uint local_1a4;
  uint local_1a0;
  _Rb_tree_node_base *local_19c;
  _Rb_tree_node_base *local_198;
  _Rb_tree_node_base *local_16c;
  _Rb_tree_node_base *local_168;
  _Rb_tree_node_base *local_164;
  _Rb_tree_node_base *local_15c;
  float local_158;
  _Rb_tree_node_base *local_14c;
  _Rb_tree_node_base *local_4c;
  _Rb_tree_node_base *local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar6 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar6;
  *(char **)(codeCheckpointsStr + uVar6 * 4) = "->updatePotentialObstacles";
  *(undefined4 *)(codeCheckpointsInt + uVar6 * 4) = 0;
  if (*(int *)(this + 0x18c) == 0) {
    uVar6 = *(uint *)(this + 0x170);
    iVar16 = *(int *)(this + 0x174);
    iVar17 = iVar16 - uVar6;
    ppVar10 = std::__copy<std::pair<dice::ref2::Pos2,float>*,std::pair<dice::ref2::Pos2,float>*>
                        (iVar16,iVar16,uVar6,in_stack_fffffe20 & 0xffff0000);
    std::
    __destroy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::Pos2,float>*,std::vector<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>>>
              (ppVar10,*(undefined4 *)(this + 0x174),uVar6 & 0xffff0000);
    *(int *)(this + 0x174) = *(int *)(this + 0x174) + (iVar17 >> 2) * -4;
  }
  else {
    uVar6 = *(uint *)(this + 0x90) & 0xffff;
    if ((uVar6 == 0) ||
       (iVar16 = *informationManager + uVar6 * 8,
       (uint)*(ushort *)(iVar16 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
      local_198 = (_Rb_tree_node_base *)0x0;
    }
    else {
      local_198 = *(_Rb_tree_node_base **)(iVar16 + -8);
    }
    if (local_198 != (_Rb_tree_node_base *)0x0) {
      p_Var18 = (_Rb_tree_node_base *)0x0;
      if (local_198 != (_Rb_tree_node_base *)0xffffffdc) {
        p_Var18 = *(_Rb_tree_node_base **)(local_198 + 0x24);
      }
      if (p_Var18 != (_Rb_tree_node_base *)0x0) {
        local_19c = (_Rb_tree_node_base *)0x0;
        if (local_198 != (_Rb_tree_node_base *)0xffffffdc) {
          local_19c = *(_Rb_tree_node_base **)(local_198 + 0x2c);
        }
        if (local_19c != (_Rb_tree_node_base *)0x0) {
          cVar5 = (**(code **)(*(int *)*(_Rb_tree_node_base **)(local_198 + 0x20) + 0xb8))
                            (*(_Rb_tree_node_base **)(local_198 + 0x20));
          if (cVar5 == '\0') {
            local_1a0 = 0xffffffff;
          }
          else {
            uVar13 = (**(code **)(*(int *)this + 0xd8))(this);
            p_Var14 = (_Rb_tree_node_base *)
                      (**(code **)(*(int *)*(_Rb_tree_node_base **)(local_198 + 0x20) + 0xbc))
                                (*(_Rb_tree_node_base **)(local_198 + 0x20));
            if (p_Var14 == (_Rb_tree_node_base *)0x0) {
              local_1a0 = 0xffffffff;
            }
            else {
              local_1a0 = (**(code **)((int)*(float *)p_Var14 + 0x58))
                                    (p_Var14,uVar13,p_Var14,p_Var14);
              in_stack_fffffe1c = p_Var14;
            }
          }
          if (*(int **)(this + 0x7c) != (int *)0x0) {
            (**(code **)(**(int **)(this + 0x7c) + 0x14))(*(undefined4 *)(this + 0x7c),0);
            in_stack_fffffe1c = unaff_EDI;
          }
          local_1a4 = *(uint *)(this + 0x198);
          if (((local_1a4 & 0xffff) == 0) ||
             (iVar16 = *informationManager + (local_1a4 & 0xffff) * 8,
             (uint)*(ushort *)(iVar16 + -2) != local_1a4 >> 0x10)) {
            iVar16 = 0;
          }
          else {
            iVar16 = *(int *)(iVar16 + -8);
          }
          if ((iVar16 != 0) &&
             (cVar5 = (**(code **)(**(int **)(iVar16 + 0x20) + 0x6c))(*(int **)(iVar16 + 0x20)),
             cVar5 == '\0')) {
            uVar13 = (**(code **)(*(int *)this + 0xd8))(this);
            iVar17 = (**(code **)(**(int **)(iVar16 + 0x20) + 0x8c))(*(int **)(iVar16 + 0x20));
            if (iVar17 == 0) {
              local_1a4 = 0xffffffff;
            }
            else {
              piVar15 = (int *)(**(code **)(**(int **)(iVar16 + 0x20) + 0x8c))
                                         (*(int **)(iVar16 + 0x20));
              local_1a4 = (**(code **)(*piVar15 + 0x58))(piVar15,uVar13);
            }
          }
          pfVar7 = (float *)(**(code **)(*(_Rb_tree_node_base **)local_198 + 0x28))(local_198);
          (**(code **)(*(int *)p_Var18 + 0x2c))(&local_3c,p_Var18);
          local_2c = *pfVar7 * (float)local_3c + pfVar7[4] * local_38 + pfVar7[8] * local_34;
          local_28 = pfVar7[1] * (float)local_3c + pfVar7[5] * local_38 + pfVar7[9] * local_34;
          local_24 = (float)local_3c * pfVar7[2] + local_38 * pfVar7[6] + local_34 * pfVar7[10];
          pfVar7 = (float *)(**(code **)(*(_Rb_tree_node_base **)local_198 + 0x1c))(local_198);
          local_2c = *pfVar7 + local_2c;
          local_28 = pfVar7[1] + local_28;
          local_24 = pfVar7[2] + local_24;
          lVar20 = (longdouble)(**(code **)(*(int *)p_Var18 + 0x30))(p_Var18);
          fVar1 = (float)lVar20;
          lVar21 = (longdouble)
                   (**(code **)(*IAIPathfindingSetup::instance + 0x94))
                             (IAIPathfindingSetup::instance);
          lVar22 = (longdouble)
                   (**(code **)(*IAIPathfindingSetup::instance + 0x8c))
                             (IAIPathfindingSetup::instance);
          lVar20 = (longdouble)_DAT_08679264;
          pfVar7 = *(float **)(this + 0x170);
          local_3c = *(_Rb_tree_node_base **)(*(int *)(this + 0x188) + 8);
          local_4c = *(_Rb_tree_node_base **)(this + 0x188);
          if (local_3c != local_4c) {
            do {
              uVar6 = *(uint *)(local_3c + 0x10);
              fVar11 = 0.0;
              if (((uVar6 & 0xffff) == 0) ||
                 (iVar16 = *informationManager + (uVar6 & 0xffff) * 8,
                 (uint)*(ushort *)(iVar16 + -2) != uVar6 >> 0x10)) {
                iVar16 = 0;
              }
              else {
                iVar16 = *(int *)(iVar16 + -8);
              }
              if (iVar16 != 0) {
                piVar15 = (int *)0x0;
                if (iVar16 != -0x24) {
                  piVar15 = *(int **)(iVar16 + 0x2c);
                }
                if (piVar15 != (int *)0x0) {
                  pfVar8 = (float *)(**(code **)(*piVar15 + 0x14))(piVar15);
                  fVar11 = SQRT(pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8);
                }
              }
              pfVar8 = *(float **)(local_3c + 0x14);
              lVar23 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
              if ((uVar6 == 0xffffffff) || (uVar6 != local_1a0)) {
                if ((iVar16 != 0) && ((uVar6 != local_1a4 && (fVar11 <= (float)(lVar22 * lVar20)))))
                {
                  if ((longdouble)(float)lVar21 < lVar23 - (longdouble)*pfVar8) {
                    local_16c = (_Rb_tree_node_base *)(pfVar8[2] - local_2c);
                    local_168 = (_Rb_tree_node_base *)(pfVar8[3] - local_28);
                    local_164 = (_Rb_tree_node_base *)(pfVar8[4] - local_24);
                    fVar11 = (float)local_16c * (float)local_16c;
                    fVar3 = (float)local_168 * (float)local_168;
                    fVar2 = (float)local_164 * (float)local_164;
                    in_stack_fffffe1c = local_19c;
                    iVar16 = (**(code **)(**(int **)((int)*(float *)(local_19c + 4) + 0x20) + 0x98))
                                       (*(int **)((int)*(float *)(local_19c + 4) + 0x20),2,local_19c
                                        ,local_19c);
                    fVar4 = *(float *)(*(int *)(iVar16 + 0x14) + 8) * _DAT_08679588 + fVar1;
                    if (fVar4 * fVar4 < fVar2 + fVar11 + fVar3) goto LAB_08535035;
                  }
                  goto LAB_08534c6d;
                }
LAB_08535035:
                if (uVar6 == *(uint *)(this + 0x198)) {
                  this[0x194] = (BotMain)0x1;
                  *(uint *)(*(int *)(this + 0x148) + 0xc0) =
                       *(uint *)(*(int *)(this + 0x148) + 0xc0) | 4;
                  *(uint *)(*(int *)(this + 0x14c) + 0xc0) =
                       *(uint *)(*(int *)(this + 0x14c) + 0xc0) | 4;
                  *(uint *)(*(int *)(this + 0x150) + 0xc0) =
                       *(uint *)(*(int *)(this + 0x150) + 0xc0) | 4;
                }
                for (fVar11 = pfVar8[6]; fVar11 != pfVar8[7]; fVar11 = (float)((int)fVar11 + 8)) {
                }
                std::__simple_alloc<dice::ref2::Pos2,std::__default_alloc_template<true,0>>::
                deallocate((Pos2 *)pfVar8[6],(int)pfVar8[8] - (int)pfVar8[6] >> 3);
                MemoryPool::deallocate((MemoryPool *)PotentialObstacle::s_pool,pfVar8,0x24);
                local_16c = local_3c;
                local_15c = local_3c;
                std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_16c);
                local_15c = local_3c;
                local_14c = local_3c;
                in_stack_fffffe1c = (_Rb_tree_node_base *)(*(int *)(this + 0x188) + 0xc);
                p_Var12 = (_Rb_tree_node *)
                          std::_Rb_tree_rebalance_for_erase
                                    (local_3c,(_Rb_tree_node_base **)(*(int *)(this + 0x188) + 4),
                                     (_Rb_tree_node_base **)(*(int *)(this + 0x188) + 8),
                                     (_Rb_tree_node_base **)in_stack_fffffe1c);
                std::
                __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>,std::__default_alloc_template<true,0>>
                ::deallocate(p_Var12,1);
                *(int *)(this + 0x18c) = *(int *)(this + 0x18c) + -1;
                local_3c = local_16c;
              }
              else {
LAB_08534c6d:
                pfVar9 = (float *)pfVar8[6];
                if (pfVar9 != (float *)pfVar8[7]) {
                  do {
                    if (pfVar7 == *(float **)(this + 0x174)) {
                      local_168 = (_Rb_tree_node_base *)pfVar9[1];
                      local_16c = (_Rb_tree_node_base *)*pfVar9;
                      local_164 = (_Rb_tree_node_base *)(fVar1 + pfVar8[5]);
                      iVar16 = *(int *)(this + 0x170);
                      p_Var18 = *(_Rb_tree_node_base **)(this + 0x174);
                      if ((p_Var18 == *(_Rb_tree_node_base **)(this + 0x178)) ||
                         (pfVar7 != *(float **)(this + 0x174))) {
                        std::
                        vector<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                        ::_M_insert_aux((vector<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                                         *)(this + 0x170),pfVar7,&local_16c,p_Var18);
                      }
                      else {
                        iVar17 = 0;
                        if (p_Var18 != (_Rb_tree_node_base *)0x0) {
                          *(_Rb_tree_node_base **)p_Var18 = local_16c;
                          *(_Rb_tree_node_base **)(p_Var18 + 4) = local_168;
                          *(_Rb_tree_node_base **)(p_Var18 + 8) = local_164;
                          iVar17 = *(int *)(this + 0x174);
                        }
                        *(int *)(this + 0x174) = iVar17 + 0xc;
                        p_Var18 = in_stack_fffffe1c;
                      }
                      pfVar7 = (float *)(((int)pfVar7 - iVar16 >> 2) * 4 + *(int *)(this + 0x170));
                      in_stack_fffffe1c = p_Var18;
                    }
                    else {
                      fVar11 = pfVar9[1];
                      *pfVar7 = *pfVar9;
                      pfVar7[1] = fVar11;
                      pfVar7[2] = fVar1 + pfVar8[5];
                    }
                    if (((((byte)local_198[4] & 0x10) == 0) &&
                        (piVar15 = *(int **)(this + 0x7c), piVar15 != (int *)0x0)) &&
                       (cVar5 = (**(code **)(*piVar15 + 0x18))(piVar15), cVar5 == '\0')) {
                      in_stack_fffffe1c = extraout_ECX;
                      cVar5 = (**(code **)(**(int **)(this + 0x7c) + 0xc))
                                        (*(undefined4 *)(this + 0x7c),&local_16c,extraout_ECX,
                                         extraout_ECX);
                      if (cVar5 == '\0') {
                        iVar16 = **(int **)(this + 0x7c);
                        uVar13 = *(undefined4 *)(this + 0x7c);
                        in_stack_fffffe1c = local_198;
LAB_08534f11:
                        (**(code **)(iVar16 + 0x14))(uVar13,1,in_stack_fffffe1c,in_stack_fffffe1c);
                      }
                      else {
                        lVar23 = (longdouble)
                                 (**(code **)(**(int **)(this + 0x7c) + 0x1c))
                                           (*(int **)(this + 0x7c));
                        lVar23 = (longdouble)pfVar7[2] - lVar23;
                        if ((longdouble)0 <= lVar23) {
                          lVar24 = (longdouble)(float)local_16c - (longdouble)*pfVar7;
                          lVar23 = lVar23 * lVar23;
                          local_15c = (_Rb_tree_node_base *)(float)lVar24;
                          lVar25 = (longdouble)(float)local_164 - (longdouble)pfVar7[1];
                          local_158 = (float)lVar25;
                          lVar24 = lVar25 * lVar25 + lVar24 * lVar24;
                          uVar19 = (ushort)(lVar23 < lVar24) << 8 |
                                   (ushort)(NAN(lVar23) || NAN(lVar24)) << 10 |
                                   (ushort)(lVar23 == lVar24) << 0xe;
                          if ((char)(uVar19 >> 8) == '\0') {
                            iVar16 = **(int **)(this + 0x7c);
                            uVar13 = *(undefined4 *)(this + 0x7c);
                            in_stack_fffffe1c = (_Rb_tree_node_base *)CONCAT22(extraout_var,uVar19);
                            goto LAB_08534f11;
                          }
                        }
                      }
                    }
                    pfVar9 = pfVar9 + 2;
                    pfVar7 = pfVar7 + 3;
                  } while (pfVar9 != (float *)pfVar8[7]);
                }
                std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_3c);
              }
              local_4c = *(_Rb_tree_node_base **)(this + 0x188);
            } while (local_3c != local_4c);
          }
          iVar16 = *(int *)(this + 0x174);
          iVar17 = iVar16 - (int)pfVar7;
          ppVar10 = std::
                    __copy<std::pair<dice::ref2::Pos2,float>*,std::pair<dice::ref2::Pos2,float>*>
                              (iVar16,iVar16,pfVar7,(uint)in_stack_fffffe1c & 0xffff0000);
          std::
          __destroy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::Pos2,float>*,std::vector<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>>>
                    (ppVar10,*(undefined4 *)(this + 0x174),(uint)pfVar7 & 0xffff0000);
          uVar6 = checkpointPassed(char*)::mask;
          *(int *)(this + 0x174) = *(int *)(this + 0x174) + (iVar17 >> 2) * -4;
          uVar6 = currentCheckpoint + 1 & uVar6;
          currentCheckpoint = uVar6;
          *(char **)(codeCheckpointsStr + uVar6 * 4) = "<-updatePotentialObstacles";
          *(undefined4 *)(codeCheckpointsInt + uVar6 * 4) = 0;
        }
      }
    }
  }
  return;
}

