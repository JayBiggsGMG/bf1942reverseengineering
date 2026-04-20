// Original: autoAddSplitPlane
// Cleaned: autoAddSplitPlane
// Address: 0x0838E4F0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::BspNode::autoAddSplitPlane(std::vector<dice::ref2::geom::CollisionVertex,
   std::allocator<dice::ref2::geom::CollisionVertex> > const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::geom::Bsp&) */

void __thiscall
dice::ref2::geom::BspNode::autoAddSplitPlane
          (BspNode *this,vector *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,Bsp *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  allocator *paVar12;
  uint local_1ac;
  uint local_1a8;
  int local_1a4;
  int local_1a0;
  Face **local_19c;
  undefined4 *local_198;
  undefined4 *local_194;
  Face **local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  int local_17c [4];
  Debug local_16c [16];
  ostream local_15c [224];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_2c [7];
  
  uVar5 = *(uint *)this;
  if (8 < uVar5 - 1) {
    if (uVar5 != 0) {
      local_2c[0] = *(float *)param_2;
      iVar7 = 2;
      local_2c[1] = *(float *)(param_2 + 4);
      local_2c[2] = *(float *)(param_2 + 8);
      iVar9 = 0;
      do {
        fVar3 = *(float *)(param_4 + iVar9);
        if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) == 0x40) {
          *(undefined4 *)((int)local_2c + iVar9) = 0;
        }
        iVar9 = iVar9 + 4;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      local_4c = 0.0;
      local_48 = 0.0;
      local_44 = 0.0;
      local_40 = 0.0;
      local_3c = 0.0;
      local_38 = 0.0;
      local_70 = *(float *)param_4;
      local_6c = *(float *)(param_4 + 4);
      local_68 = *(float *)(param_4 + 8);
      local_5c = local_70;
      local_58 = local_6c;
      local_54 = local_68;
      fVar3 = _DAT_0866d614;
      do {
        local_78 = local_2c[1];
        local_74 = local_2c[2];
        local_7c = local_2c[0];
        *(float *)(this + 8) = local_2c[0];
        uVar10 = 0;
        *(float *)(this + 0xc) = local_2c[1];
        *(float *)(this + 0x10) = local_2c[2];
        *(float *)(this + 0x14) = local_70;
        *(float *)(this + 0x18) = local_6c;
        *(float *)(this + 0x1c) = local_68;
        local_1a0 = 0;
        local_1a4 = 0;
        if (uVar5 != 0) {
          do {
            iVar9 = 0;
            iVar7 = *(int *)(*(int *)(this + 4) + uVar10 * 4);
            do {
              uVar5 = checkVertexSide(this,(Vec3 *)(*(int *)(iVar7 + 0x10 + iVar9 * 4) * 0x10 +
                                                   *(int *)param_1));
              if ((0 < iVar9) && (uVar8 = 3, local_1a8 != uVar5)) break;
              iVar9 = iVar9 + 1;
              uVar8 = uVar5;
              local_1a8 = uVar5;
            } while (iVar9 < 3);
            if ((uVar8 & 1) != 0) {
              local_1a0 = local_1a0 + 1;
            }
            if ((uVar8 & 2) != 0) {
              local_1a4 = local_1a4 + 1;
            }
            uVar10 = uVar10 + 1;
            uVar5 = *(uint *)this;
          } while (uVar10 < uVar5);
        }
        fVar4 = ABS((float)local_1a0 / (float)*(uint *)this - _DAT_086648e8);
        if (fVar4 < fVar3) {
          local_4c = local_7c;
          local_48 = local_78;
          local_44 = local_74;
          local_40 = local_70;
          local_3c = local_6c;
          local_38 = local_68;
          fVar3 = fVar4;
        }
        fVar4 = ABS((float)local_1a4 / (float)*(uint *)this - _DAT_086648e8);
        if (fVar4 < fVar3) {
          local_4c = local_7c;
          local_48 = local_78;
          local_44 = local_74;
          local_40 = local_70;
          local_3c = local_6c;
          local_38 = local_68;
          fVar3 = fVar4;
        }
        local_2c[0] = local_5c + local_2c[0];
        local_2c[1] = local_58 + local_2c[1];
        local_2c[2] = local_54 + local_2c[2];
        if (((*(float *)param_3 < local_2c[0]) || (*(float *)(param_3 + 4) < local_2c[1])) ||
           (*(float *)(param_3 + 8) < local_2c[2])) {
          if ((byte)(fVar3 < _DAT_0866d614 |
                     (byte)((ushort)((ushort)(NAN(fVar3) || NAN(_DAT_0866d614)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar3 == _DAT_0866d614) << 0xe) >> 8)) == 0x40) {
            std::string::string((string *)&local_7c,"",(allocator *)&local_6c);
            paVar12 = (allocator *)&local_18c;
            puVar11 = &DAT_08663f96;
            std::string::string((string *)local_17c,"",paVar12);
            Debug::Debug(local_16c,4,(string *)local_17c,0,(string *)&local_7c,puVar11,paVar12,
                         uVar10);
            std::operator<<(local_15c,"no splitplane found");
            Debug::~Debug(local_16c);
            LOCK();
            piVar1 = (int *)(local_17c[0] + -4);
            iVar7 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
            }
            LOCK();
            piVar1 = (int *)((int)local_7c + -4);
            iVar7 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy((allocator *)((int)local_7c + -0xc));
              uVar5 = *(uint *)this;
            }
            else {
              uVar5 = *(uint *)this;
            }
          }
          uVar10 = 0;
          *(float *)(this + 8) = local_4c;
          *(float *)(this + 0xc) = local_48;
          *(float *)(this + 0x10) = local_44;
          *(float *)(this + 0x14) = local_40;
          *(float *)(this + 0x18) = local_3c;
          *(float *)(this + 0x1c) = local_38;
          local_19c = (Face **)0x0;
          local_198 = (undefined4 *)0x0;
          local_194 = (undefined4 *)0x0;
          local_18c = (Face **)0x0;
          local_188 = (undefined4 *)0x0;
          local_184 = (undefined4 *)0x0;
          if (uVar5 != 0) {
            do {
              iVar9 = 0;
              iVar7 = *(int *)(*(int *)(this + 4) + uVar10 * 4);
              do {
                uVar5 = checkVertexSide(this,(Vec3 *)(*(int *)(iVar7 + 0x10 + iVar9 * 4) * 0x10 +
                                                     *(int *)param_1));
                if ((0 < iVar9) && (local_1ac != uVar5)) {
                  uVar5 = 3;
                  break;
                }
                iVar9 = iVar9 + 1;
                local_1ac = uVar5;
              } while (iVar9 < 3);
              if ((uVar5 & 1) != 0) {
                puVar2 = (undefined4 *)(*(int *)(this + 4) + uVar10 * 4);
                if (local_198 == local_194) {
                  std::
                  vector<dice::ref2::geom::BspNode::Face*,std::allocator<dice::ref2::geom::BspNode::Face*>>
                  ::_M_insert_aux((vector<dice::ref2::geom::BspNode::Face*,std::allocator<dice::ref2::geom::BspNode::Face*>>
                                   *)&local_19c,local_198,puVar2,iVar7);
                }
                else {
                  if (local_198 != (undefined4 *)0x0) {
                    *local_198 = *puVar2;
                  }
                  local_198 = local_198 + 1;
                }
              }
              if ((uVar5 & 2) != 0) {
                puVar2 = (undefined4 *)(*(int *)(this + 4) + uVar10 * 4);
                if (local_188 == local_184) {
                  std::
                  vector<dice::ref2::geom::BspNode::Face*,std::allocator<dice::ref2::geom::BspNode::Face*>>
                  ::_M_insert_aux((vector<dice::ref2::geom::BspNode::Face*,std::allocator<dice::ref2::geom::BspNode::Face*>>
                                   *)&local_18c,local_188,puVar2,local_188);
                }
                else {
                  if (local_188 != (undefined4 *)0x0) {
                    *local_188 = *puVar2;
                  }
                  local_188 = local_188 + 1;
                }
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)this);
          }
          if ((int)local_198 - (int)local_19c >> 2 != 0) {
            uVar6 = Bsp::allocateNewBspNode(param_5,(vector *)&local_19c);
            *(undefined4 *)(this + 0x20) = uVar6;
          }
          if ((int)local_188 - (int)local_18c >> 2 != 0) {
            uVar6 = Bsp::allocateNewBspNode(param_5,(vector *)&local_18c);
            *(undefined4 *)(this + 0x24) = uVar6;
          }
          if (*(void **)(this + 4) != (void *)0x0) {
            operator_delete__(*(void **)(this + 4));
          }
          *(undefined4 *)(this + 4) = 0;
          *(undefined4 *)this = 0;
          std::
          __simple_alloc<dice::ref2::geom::BspNode::Face*,std::__default_alloc_template<true,0>>::
          deallocate(local_18c,(int)local_184 - (int)local_18c >> 2);
          std::
          __simple_alloc<dice::ref2::geom::BspNode::Face*,std::__default_alloc_template<true,0>>::
          deallocate(local_19c,(int)local_194 - (int)local_19c >> 2);
          return;
        }
        local_70 = *(float *)param_4;
        local_6c = *(float *)(param_4 + 4);
        local_68 = *(float *)(param_4 + 8);
      } while( true );
    }
    if (*(int *)(this + 0x20) != 0) {
      autoAddSplitPlane(*(BspNode **)(this + 0x20),param_1,param_2,param_3,param_4,param_5);
    }
    if (*(int *)(this + 0x24) != 0) {
      autoAddSplitPlane(*(BspNode **)(this + 0x24),param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

