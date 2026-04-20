// Original: resolveStartPositionAgainstConstraints
// Cleaned: resolveStartPositionAgainstConstraints
// Address: 0x085FA2E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AStarLocalSearch::resolveStartPositionAgainstConstraints(std::vector<std::pair<dice::ref2::Pos2,
   float>, std::allocator<std::pair<dice::ref2::Pos2, float> > > const&) */

undefined4 __thiscall
dice::bf::ai::AStarLocalSearch::resolveStartPositionAgainstConstraints
          (AStarLocalSearch *this,vector *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  Vec2 *pVVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  Vec2 *pVVar17;
  byte bVar18;
  Vec2 *pVVar19;
  uint in_stack_fffffea0;
  int local_150;
  int local_140;
  uint local_128;
  int *local_124;
  float local_120;
  float local_11c;
  uint local_f4;
  Vec2 *local_f0;
  uint local_e4;
  int *local_e0;
  uint local_dc;
  int *local_d4;
  int local_c8;
  float *local_90;
  int *local_7c;
  float local_78;
  float local_70;
  int *local_6c;
  undefined4 local_68;
  uint local_64;
  int *local_5c;
  float local_58;
  int *local_4c;
  float local_48;
  uint local_44;
  Vec2 *local_3c;
  Vec2 *local_38;
  Vec2 *local_34;
  int *local_2c [7];
  
  local_2c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0x14);
  *local_2c[0] = (int)local_2c[0];
  local_2c[0][1] = (int)local_2c[0];
  iVar3 = 1 << ((byte)*(undefined4 *)(*(int *)(this + 0x18) + 0xc4a4) & 0x1f);
  local_e0 = (int *)(*(uint *)(this + 0x1c) & -iVar3);
  local_e4 = -iVar3 & *(uint *)(this + 0x24);
  bVar18 = 0;
  local_3c = (Vec2 *)0x0;
  local_38 = (Vec2 *)0x0;
  local_34 = (Vec2 *)0x0;
  iVar14 = *(int *)(param_1 + 4) - *(int *)param_1 >> 2;
  uVar7 = iVar14 * -0x55555555;
  if (0x1fffffff < uVar7) {
    std::__throw_length_error("vector::reserve");
  }
  pVVar10 = local_38;
  pVVar17 = local_3c;
  if ((uint)((int)local_34 - (int)local_3c >> 3) < uVar7) {
    iVar16 = (int)local_38 - (int)local_3c;
    local_f0 = (Vec2 *)0x0;
    if (uVar7 != 0) {
      local_f0 = (Vec2 *)std::__default_alloc_template<true,0>::allocate(iVar14 * 0x55555558);
    }
    pVVar19 = local_f0;
    std::__uninitialized_copy_aux<dice::ref2::Vec2*,dice::ref2::Vec2*>
              (pVVar17,pVVar10,local_f0,in_stack_fffffea0 & 0xffff0000);
    std::__destroy_aux<dice::ref2::Vec2*>(local_3c,local_38,(uint)pVVar19 & 0xffff0000);
    std::__simple_alloc<dice::ref2::Vec2,std::__default_alloc_template<true,0>>::deallocate
              (local_3c,(int)local_34 - (int)local_3c >> 3);
    local_3c = local_f0;
    local_38 = local_f0 + (iVar16 >> 3) * 8;
    local_34 = local_f0 + iVar14 * 0x55555558;
  }
  pfVar15 = *(float **)(param_1 + 4);
  for (local_90 = *(float **)param_1; local_90 != pfVar15; local_90 = local_90 + 3) {
    local_7c = (int *)((float)*(int *)(this + 0x1c) - *local_90);
    local_78 = (float)*(int *)(this + 0x24) - local_90[1];
    local_4c = local_7c;
    local_48 = local_78;
    if (local_38 == local_34) {
      std::vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::_M_insert_aux
                ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)&local_3c,local_38,
                 &local_7c,uVar7);
      pfVar15 = *(float **)(param_1 + 4);
    }
    else {
      if (local_38 != (Vec2 *)0x0) {
        *(int **)local_38 = local_7c;
        *(float *)(local_38 + 4) = local_78;
        pfVar15 = *(float **)(param_1 + 4);
      }
      local_38 = local_38 + 8;
    }
  }
  local_f4 = 0;
  piVar11 = local_2c[0];
  local_dc = local_e4;
  local_d4 = local_e0;
  if ((int *)*local_2c[0] == local_2c[0]) {
    do {
      piVar11 = (int *)((int)local_d4 - iVar3);
      if ((int)local_d4 - iVar3 < 0) {
        bVar18 = bVar18 | 1;
        piVar11 = local_d4;
      }
      local_d4 = piVar11;
      uVar7 = local_dc - iVar3;
      if ((int)(local_dc - iVar3) < 0) {
        bVar18 = bVar18 | 2;
        uVar7 = local_dc;
      }
      local_dc = uVar7;
      piVar11 = (int *)((int)local_e0 + iVar3);
      if (MapPos::mSizeX <= (int)local_e0 + iVar3) {
        bVar18 = bVar18 | 4;
        piVar11 = local_e0;
      }
      local_e0 = piVar11;
      uVar7 = local_e4 + iVar3;
      if (MapPos::mSizeZ <= (int)(local_e4 + iVar3)) {
        bVar18 = bVar18 | 8;
        uVar7 = local_e4;
      }
      local_e4 = uVar7;
      uVar7 = local_dc;
      if (((bVar18 ^ 1) & 1) != 0) {
        for (; uVar7 <= local_e4; uVar7 = uVar7 + iVar3) {
          local_4c = local_d4;
          local_48 = 0.0;
          local_44 = uVar7;
          piVar11 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(this + 0x18));
          iVar14 = (**(code **)(*piVar11 + 0x10))(piVar11,&local_4c);
          if (iVar14 == 0) {
            for (piVar11 = *(int **)(this + 0xb4); piVar11 != *(int **)(this + 0xb8);
                piVar11 = piVar11 + 4) {
              iVar14 = *piVar11 - (int)local_4c;
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              if (iVar14 < piVar11[2]) {
                iVar16 = piVar11[1] - local_44;
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (piVar11[2] <= iVar16) goto LAB_085fa650;
                bVar5 = iVar16 + iVar14 < piVar11[3];
              }
              else {
LAB_085fa650:
                bVar5 = false;
              }
              if (bVar5) break;
            }
            if (piVar11 == *(int **)(this + 0xb8)) {
              local_6c = local_2c[0];
              local_5c = (int *)std::
                                __simple_alloc<std::_List_node<dice::bf::ai::MapPos>,std::__default_alloc_template<true,0>>
                                ::allocate(1);
              if (local_5c != (int *)0xfffffff8) {
                local_5c[2] = (int)local_4c;
                local_5c[3] = (int)local_48;
                local_5c[4] = local_44;
              }
              *local_5c = (int)local_6c;
              local_5c[1] = local_6c[1];
              *(int **)local_6c[1] = local_5c;
              local_6c[1] = (int)local_5c;
            }
          }
        }
      }
      uVar7 = local_dc;
      if ((bVar18 & 4) == 0) {
        for (; uVar7 <= local_e4; uVar7 = uVar7 + iVar3) {
          local_6c = local_e0;
          local_68 = 0;
          local_64 = uVar7;
          piVar11 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(this + 0x18));
          iVar14 = (**(code **)(*piVar11 + 0x10))(piVar11,&local_6c);
          if (iVar14 == 0) {
            for (piVar11 = *(int **)(this + 0xb4); piVar11 != *(int **)(this + 0xb8);
                piVar11 = piVar11 + 4) {
              iVar14 = *piVar11 - (int)local_6c;
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              if (iVar14 < piVar11[2]) {
                iVar16 = piVar11[1] - local_64;
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (piVar11[2] <= iVar16) goto LAB_085fa759;
                bVar5 = iVar16 + iVar14 < piVar11[3];
              }
              else {
LAB_085fa759:
                bVar5 = false;
              }
              if (bVar5) break;
            }
            if (piVar11 == *(int **)(this + 0xb8)) {
              local_4c = local_2c[0];
              local_5c = (int *)std::list<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>
                                ::_M_create_node((list<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>
                                                  *)local_2c,(MapPos *)&local_6c);
              *local_5c = (int)local_4c;
              local_5c[1] = local_4c[1];
              *(int **)local_4c[1] = local_5c;
              local_4c[1] = (int)local_5c;
            }
          }
        }
      }
      piVar11 = local_d4;
      if ((bVar18 & 2) == 0) {
        for (; piVar11 <= local_e0; piVar11 = (int *)((int)piVar11 + iVar3)) {
          local_64 = local_dc;
          local_68 = 0;
          local_6c = piVar11;
          piVar12 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(this + 0x18));
          iVar14 = (**(code **)(*piVar12 + 0x10))(piVar12,&local_6c);
          if (iVar14 == 0) {
            for (piVar12 = *(int **)(this + 0xb4); piVar12 != *(int **)(this + 0xb8);
                piVar12 = piVar12 + 4) {
              iVar14 = *piVar12 - (int)local_6c;
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              if (iVar14 < piVar12[2]) {
                iVar16 = piVar12[1] - local_64;
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (piVar12[2] <= iVar16) goto LAB_085fa862;
                bVar5 = iVar16 + iVar14 < piVar12[3];
              }
              else {
LAB_085fa862:
                bVar5 = false;
              }
              if (bVar5) break;
            }
            if (piVar12 == *(int **)(this + 0xb8)) {
              local_4c = local_2c[0];
              local_5c = (int *)std::list<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>
                                ::_M_create_node((list<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>
                                                  *)local_2c,(MapPos *)&local_6c);
              *local_5c = (int)local_4c;
              local_5c[1] = local_4c[1];
              *(int **)local_4c[1] = local_5c;
              local_4c[1] = (int)local_5c;
            }
          }
        }
      }
      piVar11 = local_d4;
      if ((bVar18 & 8) == 0) {
        for (; piVar11 <= local_e0; piVar11 = (int *)((int)piVar11 + iVar3)) {
          local_64 = local_e4;
          local_68 = 0;
          local_6c = piVar11;
          piVar12 = (int *)Vehicle::getMinLevelMap(*(Vehicle **)(this + 0x18));
          iVar14 = (**(code **)(*piVar12 + 0x10))(piVar12,&local_6c);
          if (iVar14 == 0) {
            for (piVar12 = *(int **)(this + 0xb4); piVar12 != *(int **)(this + 0xb8);
                piVar12 = piVar12 + 4) {
              iVar14 = *piVar12 - (int)local_6c;
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              if (iVar14 < piVar12[2]) {
                iVar16 = piVar12[1] - local_64;
                if (iVar16 < 0) {
                  iVar16 = -iVar16;
                }
                if (piVar12[2] <= iVar16) goto LAB_085fa969;
                bVar5 = iVar16 + iVar14 < piVar12[3];
              }
              else {
LAB_085fa969:
                bVar5 = false;
              }
              if (bVar5) break;
            }
            if (piVar12 == *(int **)(this + 0xb8)) {
              local_4c = local_2c[0];
              local_5c = (int *)std::list<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>
                                ::_M_create_node((list<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>
                                                  *)local_2c,(MapPos *)&local_6c);
              *local_5c = (int)local_4c;
              local_5c[1] = local_4c[1];
              *(int **)local_4c[1] = local_5c;
              local_4c[1] = (int)local_5c;
            }
          }
        }
      }
      local_6c = (int *)*local_2c[0];
      piVar11 = local_2c[0];
      if (local_6c != local_2c[0]) {
        do {
          local_5c = (int *)((float)local_6c[2] - (float)*(int *)(this + 0x1c));
          local_58 = (float)local_6c[4] - (float)*(int *)(this + 0x24);
          fVar9 = SQRT(local_58 * local_58 + (float)local_5c * (float)local_5c);
          bVar5 = true;
          pVVar17 = local_3c;
          for (local_c8 = *(int *)param_1; local_c8 != *(int *)(param_1 + 4);
              local_c8 = local_c8 + 0xc) {
            fVar1 = *(float *)pVVar17;
            fVar2 = *(float *)(pVVar17 + 4);
            fVar8 = fVar1 * (float)local_5c * (1.0 / fVar9) + fVar2 * (1.0 / fVar9) * local_58;
            fVar8 = fVar8 + fVar8;
            fVar1 = fVar8 * fVar8 -
                    ((fVar1 * fVar1 + fVar2 * fVar2) -
                    *(float *)(local_c8 + 8) * *(float *)(local_c8 + 8)) * _DAT_08674604;
            if (fVar1 <= 0.0) {
LAB_085fadb6:
              bVar6 = false;
            }
            else {
              fVar1 = SQRT(fVar1);
              local_120 = (fVar1 - fVar8) * (float)_DAT_08672750;
              local_70 = local_120;
              if (local_120 <= 0.0) goto LAB_085fadb6;
              bVar6 = true;
              local_11c = (-fVar8 - fVar1) * (float)_DAT_08672750;
            }
            if ((bVar6) &&
               ((((0.0 <= local_11c && (local_11c <= fVar9)) ||
                 ((0.0 <= local_120 && (local_120 <= fVar9)))) &&
                ((0.0 <= local_11c || (-local_11c < local_120)))))) {
              bVar5 = false;
              break;
            }
            pVVar17 = pVVar17 + 8;
          }
          if (bVar5) {
            local_6c = (int *)*local_6c;
          }
          else {
            piVar12 = (int *)*local_6c;
            puVar4 = (undefined4 *)local_6c[1];
            piVar12[1] = (int)puVar4;
            *puVar4 = piVar12;
            local_4c = local_6c;
            std::__default_alloc_template<true,0>::deallocate(local_6c,0x14);
            piVar11 = local_2c[0];
            local_6c = piVar12;
          }
        } while (local_6c != piVar11);
      }
      local_f4 = local_f4 + 1;
      local_5c = piVar11;
    } while ((((int *)*piVar11 == piVar11) && (bVar18 != 0xf)) && (local_f4 < 100));
  }
  piVar12 = (int *)*piVar11;
  pVVar17 = local_3c;
  if (piVar12 == piVar11) {
    for (; pVVar17 != local_38; pVVar17 = pVVar17 + 8) {
    }
    std::__simple_alloc<dice::ref2::Vec2,std::__default_alloc_template<true,0>>::deallocate
              (local_3c,(int)local_34 - (int)local_3c >> 3);
    std::_List_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
              ((_List_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x14);
    uVar13 = 0;
  }
  else {
    local_128 = 0xffffffff;
    if (piVar12 != piVar11) {
      do {
        local_150 = piVar12[2] - *(int *)(this + 0x1c);
        if (local_150 < 0) {
          local_150 = -local_150;
        }
        local_140 = piVar12[4] - *(int *)(this + 0x24);
        if (local_140 < 0) {
          local_140 = -local_140;
        }
        if ((uint)(local_150 + local_140) < local_128) {
          local_128 = local_150 + local_140;
          local_124 = piVar12;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != piVar11);
    }
    *(int *)(this + 0x1c) = local_124[2];
    *(int *)(this + 0x20) = local_124[3];
    *(int *)(this + 0x24) = local_124[4];
    for (; pVVar17 != local_38; pVVar17 = pVVar17 + 8) {
    }
    local_6c = piVar11;
    std::__simple_alloc<dice::ref2::Vec2,std::__default_alloc_template<true,0>>::deallocate
              (local_3c,(int)local_34 - (int)local_3c >> 3);
    std::_List_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
              ((_List_base<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x14);
    uVar13 = 1;
  }
  return uVar13;
}

