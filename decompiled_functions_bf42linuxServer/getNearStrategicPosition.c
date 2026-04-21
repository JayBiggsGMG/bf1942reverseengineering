// Original: getNearStrategicPosition
// Cleaned: getNearStrategicPosition
// Address: 0x08485D90


/* WARNING: Removing unreachable block (ram,0x084863a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIPathfinding::getNearStrategicPosition(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::getNearStrategicPosition
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  MapPos *pMVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  MapPos *pMVar12;
  int local_1ec;
  uint local_1e0;
  uint local_1dc;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1ac;
  uint local_18c;
  int local_188;
  uint local_184;
  MapPos *local_17c;
  MapPos *local_178;
  MapPos *local_174;
  uint local_16c;
  undefined4 local_168;
  uint local_164;
  uint local_15c;
  undefined4 local_158;
  uint local_154;
  
  local_15c = *(uint *)param_2;
  local_158 = *(undefined4 *)(param_2 + 4);
  local_154 = *(uint *)(param_2 + 8);
  cVar5 = (**(code **)(*(int *)this + 0x70))(this,param_1,param_2);
  if (cVar5 == '\0') {
    bVar4 = false;
    if (((*(uint *)param_2 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
       ((*(uint *)(param_2 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
      bVar4 = true;
    }
    if (!bVar4) {
      if ((int)local_15c < 0) {
        local_15c = 0;
      }
      else if (MapPos::mSizeX < (int)local_15c) {
        local_15c = MapPos::mSizeX - 1;
      }
      if ((int)local_154 < 0) {
        local_154 = 0;
      }
      else if (MapPos::mSizeZ < (int)local_154) {
        local_154 = MapPos::mSizeZ - 1;
      }
    }
    iVar2 = *(int *)(param_1 * 4 + *(int *)(this + 0x20));
    iVar10 = *(int *)(iVar2 + 0xc);
    bVar1 = *(byte *)(((((int)local_154 >> 6) << ((byte)*(undefined4 *)(iVar10 + 0xc5c4) & 0x1f)) +
                      ((int)local_15c >> 6)) * 0x10 + *(int *)(iVar10 + 0xc5b8) + 0xc);
    uVar9 = (bVar1 >> 4 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 6 & 1) + (uint)(bVar1 >> 7);
    if (uVar9 == 0) {
      local_1c8 = local_154 & 0xffffffc0;
      local_1c4 = local_15c & 0xffffffc0;
      pMVar12 = (MapPos *)0x0;
      local_17c = (MapPos *)0x0;
      local_178 = (MapPos *)0x0;
      local_174 = (MapPos *)0x0;
      local_1cc = 0;
      local_1c0 = local_1c8;
      local_1bc = local_1c4;
      while (local_17c == pMVar12) {
        uVar9 = local_1bc - 0x40;
        if ((int)(local_1bc - 0x40) < 0) {
          local_1cc = local_1cc | 1;
          uVar9 = local_1bc;
        }
        local_1bc = uVar9;
        uVar9 = local_1c0 - 0x40;
        if ((int)(local_1c0 - 0x40) < 0) {
          local_1cc = local_1cc | 2;
          uVar9 = local_1c0;
        }
        local_1c0 = uVar9;
        uVar9 = local_1c4 + 0x40;
        if (MapPos::mSizeX <= (int)(local_1c4 + 0x40)) {
          local_1cc = local_1cc | 4;
          uVar9 = local_1c4;
        }
        local_1c4 = uVar9;
        uVar9 = local_1c8 + 0x40;
        if (MapPos::mSizeZ <= (int)(local_1c8 + 0x40)) {
          local_1cc = local_1cc | 8;
          uVar9 = local_1c8;
        }
        local_1c8 = uVar9;
        uVar9 = local_1c0;
        if (local_1cc == 0xf) break;
        for (; uVar9 <= local_1c8; uVar9 = uVar9 + 0x40) {
          local_16c = local_1bc;
          local_168 = 0;
          bVar1 = *(byte *)((((int)local_1bc >> 6) +
                            (((int)uVar9 >> 6) <<
                            ((byte)*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc5c4) & 0x1f))) * 0x10
                            + *(int *)(*(int *)(iVar2 + 0xc) + 0xc5b8) + 0xc);
          bVar6 = bVar1 >> 6 & 1;
          if ((byte)((bVar1 >> 4 & 1) + (bVar1 >> 5 & 1) + bVar6) != (char)bVar1 >> 7) {
            if (pMVar12 == local_174) {
              local_164 = uVar9;
              std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_insert_aux
                        ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                         &local_17c,pMVar12,&local_16c,bVar6);
              pMVar12 = local_178;
            }
            else {
              pMVar7 = (MapPos *)0x0;
              if (pMVar12 != (MapPos *)0x0) {
                *(uint *)pMVar12 = local_1bc;
                *(uint *)(pMVar12 + 4) = 0;
                *(uint *)(pMVar12 + 8) = uVar9;
                pMVar7 = local_178;
              }
              local_178 = pMVar7 + 0xc;
              pMVar12 = local_178;
            }
          }
          local_16c = local_1c4;
          local_168 = 0;
          bVar1 = *(byte *)((((int)local_1c4 >> 6) +
                            (((int)uVar9 >> 6) <<
                            ((byte)*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc5c4) & 0x1f))) * 0x10
                            + *(int *)(*(int *)(iVar2 + 0xc) + 0xc5b8) + 0xc);
          local_164 = uVar9;
          if ((byte)((bVar1 >> 4 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 6 & 1)) != (char)bVar1 >> 7) {
            if (pMVar12 == local_174) {
              std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_insert_aux
                        ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                         &local_17c,pMVar12,&local_16c,-((char)bVar1 >> 7));
              pMVar12 = local_178;
            }
            else {
              pMVar7 = (MapPos *)0x0;
              if (pMVar12 != (MapPos *)0x0) {
                *(uint *)pMVar12 = local_1c4;
                *(uint *)(pMVar12 + 4) = 0;
                *(uint *)(pMVar12 + 8) = uVar9;
                pMVar7 = local_178;
              }
              local_178 = pMVar7 + 0xc;
              pMVar12 = local_178;
            }
          }
        }
        uVar9 = local_1bc;
        while (uVar9 = uVar9 + 0x40, uVar9 <= local_1c4 - 0x40) {
          local_184 = local_1c0;
          local_188 = 0;
          bVar1 = *(byte *)(((((int)local_1c0 >> 6) <<
                             ((byte)*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc5c4) & 0x1f)) +
                            ((int)uVar9 >> 6)) * 0x10 + *(int *)(*(int *)(iVar2 + 0xc) + 0xc5b8) +
                           0xc);
          if ((byte)((bVar1 >> 4 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 6 & 1)) != (char)bVar1 >> 7) {
            if (pMVar12 == local_174) {
              local_18c = uVar9;
              std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_insert_aux
                        ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                         &local_17c,pMVar12,&local_18c,-((char)bVar1 >> 7));
              pMVar12 = local_178;
            }
            else {
              pMVar7 = (MapPos *)0x0;
              if (pMVar12 != (MapPos *)0x0) {
                *(uint *)pMVar12 = uVar9;
                *(uint *)(pMVar12 + 4) = 0;
                *(uint *)(pMVar12 + 8) = local_1c0;
                pMVar7 = local_178;
              }
              local_178 = pMVar7 + 0xc;
              pMVar12 = local_178;
            }
          }
          local_184 = local_1c8;
          local_188 = 0;
          bVar1 = *(byte *)(((((int)local_1c8 >> 6) <<
                             ((byte)*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xc5c4) & 0x1f)) +
                            ((int)uVar9 >> 6)) * 0x10 + *(int *)(*(int *)(iVar2 + 0xc) + 0xc5b8) +
                           0xc);
          local_18c = uVar9;
          if ((byte)((bVar1 >> 4 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 6 & 1)) != (char)bVar1 >> 7) {
            if (pMVar12 == local_174) {
              std::vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_insert_aux
                        ((vector<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                         &local_17c,pMVar12,&local_18c,-((char)bVar1 >> 7));
              pMVar12 = local_178;
            }
            else {
              pMVar7 = (MapPos *)0x0;
              if (pMVar12 != (MapPos *)0x0) {
                *(uint *)pMVar12 = uVar9;
                *(uint *)(pMVar12 + 4) = 0;
                *(uint *)(pMVar12 + 8) = local_1c8;
                pMVar7 = local_178;
              }
              local_178 = pMVar7 + 0xc;
              pMVar12 = local_178;
            }
          }
        }
      }
      if (local_17c != pMVar12) {
        uVar11 = (ref2::Rand & 0xffff) * 0x5e30;
        uVar9 = ((int)uVar11 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
        uVar9 = ((int)uVar9 >> 0xf) + (uVar11 & 0xffff) + (uVar9 & 0x7fff) * 0x10000;
        uVar11 = uVar9 + 0x80000001;
        if ((int)uVar11 < 0) {
          uVar11 = uVar9;
        }
        uVar3 = (uVar11 & 0xffff) * 0x661f;
        uVar9 = ((int)uVar3 >> 0x10) + ((int)uVar11 >> 0x10) * 0x661f;
        iVar10 = ((int)uVar9 >> 0xf) + (uVar3 & 0xffff) + (uVar9 & 0x7fff) * 0x10000;
        ref2::Rand = iVar10 + -0x7fffffff;
        if ((int)ref2::Rand < 0) {
          ref2::Rand = iVar10;
        }
        uVar9 = ((int)pMVar12 - (int)local_17c >> 2) * -0x55555555;
        local_1ac = (uint)(longlong)
                          ROUND((float)uVar9 *
                                (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10);
        if (uVar9 <= local_1ac) {
          local_1ac = uVar9 - 1;
        }
        pMVar7 = local_17c + local_1ac * 0xc;
        local_18c = *(uint *)pMVar7;
        local_188 = *(int *)(pMVar7 + 4);
        local_184 = *(uint *)(pMVar7 + 8);
        local_1ec = *(int *)(iVar2 + 0xc);
        bVar1 = *(byte *)(((((int)local_184 >> 6) <<
                           ((byte)*(undefined4 *)(local_1ec + 0xc5c4) & 0x1f)) +
                          ((int)local_18c >> 6)) * 0x10 + *(int *)(local_1ec + 0xc5b8) + 0xc);
        uVar9 = (bVar1 >> 4 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 6 & 1) + (uint)(bVar1 >> 7);
        local_1e0 = 0;
        local_1dc = 0xffffffff;
        pMVar7 = local_17c;
        if (uVar9 != 0) {
          while( true ) {
            StrategicMap::getPosition((MapPos *)&local_16c,local_1ec + 0xc5b4);
            iVar10 = local_16c - local_15c;
            if (iVar10 < 0) {
              iVar10 = -iVar10;
            }
            iVar8 = local_164 - local_154;
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if ((uint)(iVar10 + iVar8) < local_1dc) {
              *(uint *)param_3 = local_16c;
              *(undefined4 *)(param_3 + 4) = local_168;
              *(uint *)(param_3 + 8) = local_164;
              local_1dc = iVar10 + iVar8;
            }
            local_1e0 = local_1e0 + 1;
            pMVar7 = local_17c;
            pMVar12 = local_178;
            if (uVar9 <= local_1e0) break;
            local_1ec = *(int *)(iVar2 + 0xc);
          }
        }
        for (; pMVar7 != pMVar12; pMVar7 = pMVar7 + 0xc) {
        }
        std::__simple_alloc<dice::bf::ai::MapPos,std::__default_alloc_template<true,0>>::deallocate
                  (local_17c,((int)local_174 - (int)local_17c >> 2) * -0x55555555);
        return 1;
      }
      std::__simple_alloc<dice::bf::ai::MapPos,std::__default_alloc_template<true,0>>::deallocate
                (local_17c,((int)local_174 - (int)local_17c >> 2) * -0x55555555);
      return 0;
    }
    iVar10 = StrategicMap::getStrategicCellInfoNo
                       ((StrategicMap *)(iVar10 + 0xc5b4),(MapPos *)&local_15c);
    if (iVar10 == -1) {
      uVar11 = 0;
      local_1b8 = 0xffffffff;
      if (uVar9 == 0) {
        return 1;
      }
      do {
        StrategicMap::getPosition((MapPos *)&local_17c,*(int *)(iVar2 + 0xc) + 0xc5b4);
        iVar10 = (int)local_17c - local_15c;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        iVar8 = (int)local_174 - local_154;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if ((uint)(iVar10 + iVar8) < local_1b8) {
          *(MapPos **)param_3 = local_17c;
          *(MapPos **)(param_3 + 4) = local_178;
          *(MapPos **)(param_3 + 8) = local_174;
          local_1b8 = iVar10 + iVar8;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar9);
      return 1;
    }
    StrategicMap::getPosition((MapPos *)&local_16c,*(int *)(iVar2 + 0xc) + 0xc5b4);
    *(uint *)param_3 = local_16c;
    *(undefined4 *)(param_3 + 4) = local_168;
  }
  else {
    *(undefined4 *)param_3 = *(undefined4 *)param_2;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
    local_164 = *(uint *)(param_2 + 8);
  }
  *(uint *)(param_3 + 8) = local_164;
  return 1;
}

