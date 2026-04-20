// Original: addPotentialObstacle
// Cleaned: addPotentialObstacle
// Address: 0x08533F20


/* dice::bf::ai::BotMain::addPotentialObstacle(unsigned int) */

undefined4 __thiscall dice::bf::ai::BotMain::addPotentialObstacle(BotMain *this,uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  Pos2 *pPVar9;
  char cVar10;
  uint uVar11;
  int *piVar12;
  ICompositeObject *pIVar13;
  int *piVar14;
  allocator *paVar15;
  float *pfVar16;
  Pos2 *pPVar17;
  uint uVar18;
  int iVar19;
  undefined4 extraout_ECX;
  allocator *extraout_ECX_00;
  undefined4 uVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  longdouble lVar24;
  longdouble lVar25;
  undefined8 uVar26;
  Pos2 **ppPVar27;
  undefined1 *puVar28;
  allocator *paVar29;
  int *local_198;
  int *local_194;
  float local_18c;
  float local_188;
  uint local_184;
  undefined4 local_180;
  Pos2 *local_17c;
  Pos2 *local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float local_15c;
  float local_158;
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_134;
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  piVar23 = informationManager;
  uVar11 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar11;
  *(char **)(codeCheckpointsStr + uVar11 * 4) = "->addPotentialObstacle";
  *(undefined4 *)(codeCheckpointsInt + uVar11 * 4) = 0;
  uVar11 = *(uint *)(this + 0x198);
  if (((uVar11 & 0xffff) == 0) ||
     (iVar21 = *piVar23 + (uVar11 & 0xffff) * 8, (uint)*(ushort *)(iVar21 + -2) != uVar11 >> 0x10))
  {
    iVar21 = 0;
  }
  else {
    iVar21 = *(int *)(iVar21 + -8);
  }
  if ((iVar21 != 0) &&
     (cVar10 = (**(code **)(**(int **)(iVar21 + 0x20) + 0x6c))(*(int **)(iVar21 + 0x20)),
     piVar23 = informationManager, cVar10 == '\0')) {
    uVar20 = (**(code **)(*(int *)this + 0xd8))(this);
    iVar19 = (**(code **)(**(int **)(iVar21 + 0x20) + 0x8c))(*(int **)(iVar21 + 0x20));
    if (iVar19 == 0) {
      uVar11 = 0xffffffff;
      piVar23 = informationManager;
    }
    else {
      piVar23 = (int *)(**(code **)(**(int **)(iVar21 + 0x20) + 0x8c))(*(int **)(iVar21 + 0x20));
      uVar11 = (**(code **)(*piVar23 + 0x58))(piVar23,uVar20);
      piVar23 = informationManager;
    }
  }
  if (((param_1 & 0xffff) == 0) ||
     (iVar21 = *piVar23 + (param_1 & 0xffff) * 8, (uint)*(ushort *)(iVar21 + -2) != param_1 >> 0x10)
     ) {
    piVar23 = (int *)0x0;
  }
  else {
    piVar23 = *(int **)(iVar21 + -8);
  }
  uVar20 = 0;
  if (piVar23 != (int *)0x0) {
    cVar10 = (**(code **)(*(int *)piVar23[8] + 0xb8))((int *)piVar23[8]);
    if (cVar10 != '\0') {
      uVar20 = (**(code **)(*(int *)this + 0xd8))(this);
      piVar12 = (int *)(**(code **)(*(int *)piVar23[8] + 0xbc))((int *)piVar23[8]);
      if (piVar12 == (int *)0x0) {
        iVar21 = -1;
      }
      else {
        iVar21 = (**(code **)(*piVar12 + 0x58))(piVar12,uVar20,piVar12,piVar12);
      }
      iVar19 = (**(code **)(*(int *)this + 0xd0))(this);
      if (iVar21 == iVar19) {
        return 0;
      }
    }
    local_194 = (int *)0x0;
    if (piVar23 != (int *)0xffffffdc) {
      local_194 = (int *)piVar23[9];
    }
    uVar20 = 0;
    if (local_194 != (int *)0x0) {
      cVar10 = (**(code **)(*(int *)piVar23[8] + 0x6c))((int *)piVar23[8]);
      uVar18 = param_1;
      if (cVar10 == '\0') {
        uVar20 = (**(code **)(*(int *)this + 0xd8))(this);
        iVar21 = (**(code **)(*(int *)piVar23[8] + 0x8c))((int *)piVar23[8]);
        if (iVar21 == 0) {
          uVar18 = 0xffffffff;
        }
        else {
          piVar12 = (int *)(**(code **)(*(int *)piVar23[8] + 0x8c))((int *)piVar23[8]);
          uVar18 = (**(code **)(*piVar12 + 0x58))(piVar12,uVar20);
        }
      }
      uVar20 = 0;
      if (uVar11 != uVar18) {
        piVar12 = (int *)(**(code **)(*(int *)piVar23[8] + 0x10))((int *)piVar23[8]);
        uVar20 = 0;
        if (piVar12 != (int *)0x0) {
          pIVar13 = (ICompositeObject *)
                    (**(code **)(*piVar12 + 8))
                              (piVar12,ref2::world::IID_ICompositeObject,extraout_ECX,extraout_ECX);
          if (pIVar13 != (ICompositeObject *)0x0) {
            piVar12 = (int *)ref2::world::getRootParent(pIVar13);
          }
          uVar11 = *(uint *)(this + 0x90) & 0xffff;
          if ((uVar11 == 0) ||
             (iVar21 = *informationManager + uVar11 * 8,
             (uint)*(ushort *)(iVar21 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
            piVar22 = (int *)0x0;
          }
          else {
            piVar22 = *(int **)(iVar21 + -8);
          }
          uVar20 = 0;
          if (piVar22 != (int *)0x0) {
            local_198 = (int *)0x0;
            if (piVar22 != (int *)0xffffffdc) {
              local_198 = (int *)piVar22[9];
            }
            uVar20 = 0;
            if (local_198 != (int *)0x0) {
              piVar14 = (int *)(**(code **)(*(int *)piVar22[8] + 0x10))((int *)piVar22[8]);
              uVar20 = 0;
              if ((piVar14 != (int *)0x0) && (uVar20 = 0, piVar14 != piVar12)) {
                paVar15 = (allocator *)(**(code **)(*piVar22 + 0x28))(piVar22);
                (**(code **)(*local_198 + 0x2c))(&local_14c,local_198);
                local_15c = *(float *)paVar15 * local_14c + *(float *)(paVar15 + 0x10) * local_148 +
                            *(float *)(paVar15 + 0x20) * local_144;
                local_158 = *(float *)(paVar15 + 4) * local_14c +
                            *(float *)(paVar15 + 0x14) * local_148 +
                            *(float *)(paVar15 + 0x24) * local_144;
                local_154 = local_14c * *(float *)(paVar15 + 8) +
                            local_148 * *(float *)(paVar15 + 0x18) +
                            local_144 * *(float *)(paVar15 + 0x28);
                pfVar16 = (float *)(**(code **)(*piVar22 + 0x1c))(piVar22);
                local_15c = *pfVar16 + local_15c;
                local_158 = pfVar16[1] + local_158;
                local_154 = pfVar16[2] + local_154;
                lVar24 = (longdouble)(**(code **)(*local_198 + 0x30))(local_198);
                local_184 = param_1;
                local_148 = (float)((uint)local_148 & 0xffffff00);
                local_180 = 0;
                std::
                _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>>
                ::insert_unique((pair *)&local_13c);
                fVar1 = local_13c;
                local_14c = local_13c;
                local_148 = (float)CONCAT31(local_148._1_3_,local_138._0_1_);
                if (local_138._0_1_ != '\0') {
                  ppPVar27 = (Pos2 **)0x24;
                  paVar29 = paVar15;
                  iVar21 = MemoryPool::allocate((MemoryPool *)PotentialObstacle::s_pool,0x24);
                  *(undefined4 *)(iVar21 + 8) = 0;
                  *(undefined4 *)(iVar21 + 0xc) = 0;
                  *(undefined4 *)(iVar21 + 0x10) = 0;
                  *(undefined4 *)(iVar21 + 0x18) = 0;
                  *(undefined4 *)(iVar21 + 0x1c) = 0;
                  *(undefined4 *)(iVar21 + 0x20) = 0;
                  if (iVar21 == 0) {
                    paVar29 = extraout_ECX_00;
                    std::string::string((string *)&local_13c,"",local_12c);
                    paVar15 = (allocator *)&local_16c;
                    puVar28 = &DAT_08663f96;
                    std::string::string((string *)local_11c,"",paVar15);
                    ref2::Debug::Debug(local_10c,4,(string *)local_11c,0,&local_13c,puVar28,paVar15,
                                       paVar29);
                    std::operator<<(local_fc,"AI::Allocation failed");
                    ref2::Debug::~Debug(local_10c);
                    ppPVar27 = &local_17c;
                    std::string::_Rep::_M_dispose((allocator *)(local_11c[0] + -0xc));
                    std::string::~string((string *)&local_13c);
                  }
                  *(int *)((int)fVar1 + 0x14) = iVar21;
                  pfVar16 = *(float **)((int)local_14c + 0x14);
                  lVar25 = (longdouble)
                           (**(code **)(*IAITimer::instance + 8))
                                     (IAITimer::instance,ppPVar27,paVar15,paVar29);
                  *pfVar16 = (float)lVar25;
                  iVar21 = *(int *)((int)local_14c + 0x14);
                  lVar25 = (longdouble)(**(code **)(*local_194 + 0x30))(local_194);
                  *(float *)(iVar21 + 4) = (float)lVar25;
                  pfVar16 = (float *)(**(code **)(*piVar23 + 0x28))(piVar23);
                  (**(code **)(*local_194 + 0x2c))(&local_17c,local_194);
                  fVar1 = pfVar16[1];
                  iVar21 = *(int *)((int)local_14c + 0x14);
                  fVar2 = pfVar16[2];
                  fVar3 = pfVar16[5];
                  fVar4 = pfVar16[6];
                  fVar5 = pfVar16[9];
                  fVar6 = pfVar16[10];
                  fVar7 = pfVar16[0xd];
                  fVar8 = pfVar16[0xe];
                  *(float *)(iVar21 + 8) =
                       *pfVar16 * (float)local_17c + pfVar16[4] * (float)local_178 +
                       pfVar16[8] * local_174 + pfVar16[0xc];
                  *(float *)(iVar21 + 0xc) =
                       fVar1 * (float)local_17c + fVar3 * (float)local_178 + fVar5 * local_174 +
                       fVar7;
                  *(float *)(iVar21 + 0x10) =
                       (float)local_17c * fVar2 + (float)local_178 * fVar4 + local_174 * fVar6 +
                       fVar8;
                  this[0x194] = (BotMain)0x1;
                  *(uint *)(*(int *)(this + 0x148) + 0xc0) =
                       *(uint *)(*(int *)(this + 0x148) + 0xc0) | 4;
                  *(uint *)(*(int *)(this + 0x14c) + 0xc0) =
                       *(uint *)(*(int *)(this + 0x14c) + 0xc0) | 4;
                  *(uint *)(*(int *)(this + 0x150) + 0xc0) =
                       *(uint *)(*(int *)(this + 0x150) + 0xc0) | 4;
                  local_17c = (Pos2 *)0x0;
                  local_178 = (Pos2 *)0x0;
                  local_174 = 0.0;
                  iVar21 = *(int *)((int)local_14c + 0x14);
                  lVar25 = (longdouble)(**(code **)(*local_194 + 0x34))(local_194,&local_17c);
                  *(float *)(iVar21 + 0x14) = (float)lVar25;
                  pPVar9 = local_17c;
                  if (local_17c != local_178) {
                    pPVar17 = local_17c;
                    do {
                      local_16c = 0.0;
                      local_168 = 0.0;
                      local_164 = 0.0;
                      uVar26 = (**(code **)(*piVar23 + 0x28))(piVar23);
                      pfVar16 = (float *)uVar26;
                      local_13c = *(float *)pPVar17;
                      local_134 = *(float *)(pPVar17 + 4);
                      local_138 = 0.0;
                      local_18c = pfVar16[8] * local_134 + *pfVar16 * local_13c + pfVar16[4] * 0.0 +
                                  pfVar16[0xc];
                      local_168 = pfVar16[1] * local_13c + pfVar16[5] * 0.0 + pfVar16[9] * local_134
                                  + pfVar16[0xd];
                      local_188 = local_134 * pfVar16[10] +
                                  local_13c * pfVar16[2] + pfVar16[6] * 0.0 + pfVar16[0xe];
                      iVar21 = *(int *)((int)local_14c + 0x14);
                      pfVar16 = *(float **)(iVar21 + 0x1c);
                      local_16c = local_18c;
                      local_164 = local_188;
                      if (pfVar16 == *(float **)(iVar21 + 0x20)) {
                        std::vector<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>>::
                        _M_insert_aux((vector<dice::ref2::Pos2,std::allocator<dice::ref2::Pos2>> *)
                                      (iVar21 + 0x18),*(undefined4 *)(iVar21 + 0x1c),&local_18c,
                                      (int)((ulonglong)uVar26 >> 0x20));
                      }
                      else {
                        if (pfVar16 != (float *)0x0) {
                          pfVar16[1] = local_188;
                          *pfVar16 = local_18c;
                        }
                        *(int *)(iVar21 + 0x1c) = *(int *)(iVar21 + 0x1c) + 8;
                      }
                      local_134 = (float)lVar24 + *(float *)(*(int *)((int)local_14c + 0x14) + 0x14)
                      ;
                      iVar21 = *(int *)(*(int *)((int)local_14c + 0x14) + 0x1c);
                      local_138 = *(float *)(iVar21 + -4);
                      local_13c = *(float *)(iVar21 + -8);
                      pfVar16 = *(float **)(this + 0x174);
                      if (pfVar16 == *(float **)(this + 0x178)) {
                        std::
                        vector<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                        ::_M_insert_aux((vector<std::pair<dice::ref2::Pos2,float>,std::allocator<std::pair<dice::ref2::Pos2,float>>>
                                         *)(this + 0x170),*(undefined4 *)(this + 0x174),&local_13c,
                                        local_13c);
                      }
                      else {
                        iVar21 = 0;
                        if (pfVar16 != (float *)0x0) {
                          *pfVar16 = local_13c;
                          pfVar16[1] = local_138;
                          pfVar16[2] = local_134;
                          iVar21 = *(int *)(this + 0x174);
                        }
                        *(int *)(this + 0x174) = iVar21 + 0xc;
                      }
                      pPVar17 = pPVar17 + 8;
                      pPVar9 = local_17c;
                    } while (pPVar17 != local_178);
                  }
                  for (; pPVar9 != local_178; pPVar9 = pPVar9 + 8) {
                  }
                  std::__simple_alloc<dice::ref2::Pos2,std::__default_alloc_template<true,0>>::
                  deallocate(local_17c,(int)local_174 - (int)local_17c >> 3);
                }
                uVar20 = 1;
                uVar11 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                currentCheckpoint = uVar11;
                *(char **)(codeCheckpointsStr + uVar11 * 4) = "<-addPotentialObstacle";
                *(undefined4 *)(codeCheckpointsInt + uVar11 * 4) = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar20;
}

