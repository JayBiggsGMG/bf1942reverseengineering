// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x08229550


/* dice::ref2::world::BFSoldierNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::BFSoldierNetworkable::updateStateMask(BFSoldierNetworkable *this,uint *param_1)

{
  float fVar1;
  float fVar2;
  BFSoldier *this_00;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  BaseMatrix4 *pBVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  BFSoldierNetworkable *pBVar15;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;
  bool bVar19;
  ushort in_FPUControlWord;
  longdouble lVar20;
  uint uVar21;
  int local_a0;
  undefined4 local_84;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c [4];
  undefined4 local_5c;
  undefined4 *local_4c [7];
  float local_30;
  double local_2c;
  ushort local_20;
  
  this_00 = *(BFSoldier **)(this + 0x3c);
  if ((*(uint *)(this_00 + 4) & 1) == 0) {
    uVar3 = *(uint *)(this + 0x28);
    uVar13 = uVar3 + 1 & 0xf;
    *(uint *)(this + 0x28) = uVar13;
    if (*(int *)(this_00 + 0x50) == 0) {
      piVar9 = (int *)0x0;
      if (this_00 != (BFSoldier *)0x0) {
        piVar9 = (int *)(**(code **)(*(int *)this_00 + 8))
                                  (this_00,IID_ICompositeObject,this_00,this_00);
      }
      if ((piVar9 == (int *)0x0) || (piVar9[0x14] == 0)) {
        pBVar10 = (BaseMatrix4 *)(**(code **)(*(int *)this_00 + 0x40))(this_00);
      }
      else {
        pBVar10 = (BaseMatrix4 *)(**(code **)(*piVar9 + 0x74))(piVar9);
      }
      iVar11 = uVar13 * 0x88;
      BaseQuaternion<float>::fromMat
                ((BaseQuaternion<float> *)(*(int *)(this + 0x4c) + iVar11 + 0x3c),pBVar10);
      local_a0 = *(int *)(this + 0x4c);
      bVar18 = CARRY4(uVar3 * 0x10,uVar3);
      bVar19 = uVar3 * 0x11 == 0;
      iVar7 = 0x10;
      pbVar16 = (byte *)(local_a0 + 0x3c + iVar11);
      pbVar17 = (byte *)(local_a0 + 0x3c + uVar3 * 0x88);
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar18 = *pbVar16 < *pbVar17;
        bVar19 = *pbVar16 == *pbVar17;
        pbVar16 = pbVar16 + 1;
        pbVar17 = pbVar17 + 1;
      } while (bVar19);
      if ((!bVar18 && !bVar19) != bVar18) {
        *param_1 = *param_1 | 4;
        local_a0 = *(int *)(this + 0x4c);
      }
      piVar14 = (int *)0x0;
      piVar9 = *(int **)(this + 0x3c);
      puVar12 = (undefined4 *)(iVar11 + 8 + local_a0);
      if (piVar9 != (int *)0x0) {
        piVar14 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject,local_a0,local_a0);
      }
      if ((piVar14 == (int *)0x0) || (piVar14[0x14] == 0)) {
        iVar11 = (**(code **)(*piVar9 + 0x40))(piVar9);
      }
      else {
        iVar11 = (**(code **)(*piVar14 + 0x74))(piVar14);
      }
      uVar8 = *(undefined4 *)(iVar11 + 0x30);
      uVar5 = *(undefined4 *)(iVar11 + 0x34);
      puVar12[2] = *(undefined4 *)(iVar11 + 0x38);
      *puVar12 = uVar8;
      puVar12[1] = uVar5;
      local_a0 = *(int *)(this + 0x4c);
      iVar11 = local_a0 + uVar13 * 0x88;
      iVar7 = local_a0 + uVar3 * 0x88;
      bVar18 = false;
      fVar1 = *(float *)(iVar11 + 8);
      fVar2 = *(float *)(iVar7 + 8);
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(iVar11 + 0xc);
        fVar2 = *(float *)(iVar7 + 0xc);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar11 + 0x10);
          fVar2 = *(float *)(iVar7 + 0x10);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            bVar18 = true;
          }
        }
      }
      if (!bVar18) {
        *param_1 = *param_1 | 1;
        local_a0 = *(int *)(this + 0x4c);
      }
      piVar9 = *(int **)(*(int *)(this + 0x3c) + 0x60);
      if (piVar9 != (int *)0x0) {
        local_a0 = local_a0 + uVar13 * 0x88;
        puVar12 = (undefined4 *)(**(code **)(*piVar9 + 0x38))(piVar9);
        *(undefined4 *)(local_a0 + 0x14) = *puVar12;
        *(undefined4 *)(local_a0 + 0x18) = puVar12[1];
        *(undefined4 *)(local_a0 + 0x1c) = puVar12[2];
        local_a0 = *(int *)(this + 0x4c);
        iVar7 = uVar13 * 0x88 + local_a0;
        bVar18 = false;
        iVar11 = local_a0 + uVar3 * 0x88;
        fVar1 = *(float *)(iVar7 + 0x14);
        fVar2 = *(float *)(iVar11 + 0x14);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar7 + 0x18);
          fVar2 = *(float *)(iVar11 + 0x18);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            fVar1 = *(float *)(iVar7 + 0x1c);
            fVar2 = *(float *)(iVar11 + 0x1c);
            if ((byte)(fVar1 < fVar2 |
                       (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
              bVar18 = true;
            }
          }
        }
        if (!bVar18) {
          *param_1 = *param_1 | 2;
          local_a0 = *(int *)(this + 0x4c);
        }
        local_a0 = local_a0 + uVar13 * 0x88;
        puVar12 = (undefined4 *)(**(code **)(*piVar9 + 0x78))(piVar9);
        *(undefined4 *)(local_a0 + 0x20) = *puVar12;
        *(undefined4 *)(local_a0 + 0x24) = puVar12[1];
        bVar18 = false;
        *(undefined4 *)(local_a0 + 0x28) = puVar12[2];
        local_a0 = *(int *)(this + 0x4c);
        iVar7 = uVar13 * 0x88 + local_a0;
        iVar11 = local_a0 + uVar3 * 0x88;
        fVar1 = *(float *)(iVar7 + 0x20);
        fVar2 = *(float *)(iVar11 + 0x20);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar7 + 0x24);
          fVar2 = *(float *)(iVar11 + 0x24);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            fVar1 = *(float *)(iVar7 + 0x28);
            fVar2 = *(float *)(iVar11 + 0x28);
            if ((byte)(fVar1 < fVar2 |
                       (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
              bVar18 = true;
            }
          }
        }
        if (!bVar18) {
          *param_1 = *param_1 | 0x200;
          local_a0 = *(int *)(this + 0x4c);
        }
        local_a0 = local_a0 + uVar13 * 0x88;
        puVar12 = (undefined4 *)(**(code **)(*piVar9 + 0x80))(piVar9);
        *(undefined4 *)(local_a0 + 0x2c) = *puVar12;
        *(undefined4 *)(local_a0 + 0x30) = puVar12[1];
        *(undefined4 *)(local_a0 + 0x34) = puVar12[2];
        local_a0 = *(int *)(this + 0x4c);
        iVar7 = uVar13 * 0x88 + local_a0;
        bVar18 = false;
        iVar11 = local_a0 + uVar3 * 0x88;
        fVar1 = *(float *)(iVar7 + 0x2c);
        fVar2 = *(float *)(iVar11 + 0x2c);
        if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
          fVar1 = *(float *)(iVar7 + 0x30);
          fVar2 = *(float *)(iVar11 + 0x30);
          if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8)
                    | (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
            fVar1 = *(float *)(iVar7 + 0x34);
            fVar2 = *(float *)(iVar11 + 0x34);
            if ((byte)(fVar1 < fVar2 |
                       (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
              bVar18 = true;
            }
          }
        }
        if (!bVar18) {
          *param_1 = *param_1 | 0x400;
          local_a0 = *(int *)(this + 0x4c);
        }
      }
    }
    else {
      local_a0 = *(int *)(this + 0x4c);
    }
    *(undefined4 *)(local_a0 + 0x6c + uVar13 * 0x88) = *(undefined4 *)(this_00 + 0x288);
    local_a0 = *(int *)(this + 0x4c);
    fVar1 = *(float *)(local_a0 + 0x6c + uVar13 * 0x88);
    fVar2 = *(float *)(local_a0 + 0x6c + uVar3 * 0x88);
    if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
      *param_1 = *param_1 | 8;
      local_a0 = *(int *)(this + 0x4c);
    }
    *(undefined4 *)(local_a0 + 0x68 + uVar13 * 0x88) = *(undefined4 *)(this_00 + 0x284);
    local_a0 = *(int *)(this + 0x4c);
    fVar1 = *(float *)(local_a0 + 0x68 + uVar13 * 0x88);
    fVar2 = *(float *)(local_a0 + 0x68 + uVar3 * 0x88);
    if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) != 0x40) {
      *param_1 = *param_1 | 0x10;
      local_a0 = *(int *)(this + 0x4c);
    }
    iVar11 = uVar13 * 0x88;
    *(BFSoldier *)(local_a0 + 0x38 + iVar11) = this_00[0x58c];
    *(BFSoldier *)(*(int *)(this + 0x4c) + 0x39 + iVar11) = this_00[0x58d];
    local_a0 = *(int *)(this + 0x4c);
    iVar7 = uVar3 * 0x88;
    if (*(short *)(local_a0 + 0x38 + iVar11) != *(short *)(local_a0 + 0x38 + iVar7)) {
      *param_1 = *param_1 | 0x1000;
      local_a0 = *(int *)(this + 0x4c);
    }
    uVar8 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this_00 + 0x294),&local_78,&local_74,
                       &local_70);
    *(undefined4 *)(local_a0 + 0x70 + iVar11) = uVar8;
    local_a0 = *(int *)(this + 0x4c);
    if (*(int *)(local_a0 + 0x70 + iVar11) != *(int *)(local_a0 + 0x70 + iVar7)) {
      *param_1 = *param_1 | 0x20;
      local_a0 = *(int *)(this + 0x4c);
    }
    uVar8 = anim::AnimationStateMachineInstance::getCurrentState
                      ((AnimationStateMachineInstance *)(this_00 + 0x2d8),&local_78,&local_74,
                       &local_70);
    *(undefined4 *)(local_a0 + 0x74 + iVar11) = uVar8;
    pBVar15 = this;
    if (*(int *)(*(int *)(this + 0x4c) + 0x74 + iVar11) !=
        *(int *)(*(int *)(this + 0x4c) + 0x74 + iVar7)) {
      *param_1 = *param_1 | 0x40;
      pBVar15 = (BFSoldierNetworkable *)param_1;
    }
    piVar9 = (int *)(**(code **)(**(int **)(this + 0x3c) + 0x28))
                              (*(int **)(this + 0x3c),0xc4a4,0xc4a4,pBVar15);
    if (piVar9 == (int *)0x0) {
      local_a0 = *(int *)(this + 0x4c);
    }
    else {
      iVar4 = *(int *)(this + 0x4c);
      lVar20 = (longdouble)(**(code **)(*piVar9 + 0x1c))(piVar9);
      local_20 = in_FPUControlWord & 0xf3ff | 0x800;
      local_2c = (double)ROUND(lVar20);
      local_30 = (float)ROUND(lVar20);
      local_84 = (undefined4)(longlong)ROUND(local_30);
      *(undefined4 *)(iVar4 + 0x78 + iVar11) = local_84;
      local_a0 = *(int *)(this + 0x4c);
      if (*(int *)(local_a0 + 0x78 + iVar11) != *(int *)(local_a0 + 0x78 + iVar7)) {
        *param_1 = *param_1 | 0x80;
        local_a0 = *(int *)(this + 0x4c);
      }
    }
    iVar11 = uVar13 * 0x88;
    *(undefined4 *)(local_a0 + 0x7c + iVar11) = *(undefined4 *)(this_00 + 0x3b8);
    local_a0 = *(int *)(this + 0x4c);
    if (*(int *)(local_a0 + 0x7c + iVar11) != *(int *)(local_a0 + 0x7c + uVar3 * 0x88)) {
      *param_1 = *param_1 | 0x100;
      local_a0 = *(int *)(this + 0x4c);
    }
    uVar6 = BFSoldier::getStateBits(this_00);
    *(undefined2 *)(local_a0 + 0x82 + iVar11) = uVar6;
    local_a0 = *(int *)(this + 0x4c);
    if (*(short *)(local_a0 + 0x82 + iVar11) != *(short *)(local_a0 + 0x82 + uVar3 * 0x88)) {
      *param_1 = *param_1 | 0x800;
      local_a0 = *(int *)(this + 0x4c);
    }
    *(bool *)(local_a0 + 0x84 + iVar11) = *(int *)(*(int *)(this + 0x3c) + 0x558) != 0;
    uVar21 = 0;
    local_4c[0] = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0xc);
    *local_4c[0] = local_4c[0];
    local_4c[0][1] = local_4c[0];
    local_6c[0] = *local_4c[0];
    local_5c = local_6c[0];
    std::list<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>::
    _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ActiveKitPart*,dice::ref2::world::ActiveKitPart*const&,dice::ref2::world::ActiveKitPart*const*>>
              ((_List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
                *)local_4c,local_6c,**(undefined4 **)(this_00 + 0x11c),
               *(undefined4 **)(this_00 + 0x11c),uVar21 & 0xffffff00);
    if ((undefined4 *)*local_4c[0] == local_4c[0]) {
      *(undefined1 *)(*(int *)(this + 0x4c) + 0x85 + iVar11) = 0;
    }
    else {
      *(undefined1 *)(*(int *)(this + 0x4c) + 0x85 + iVar11) =
           *(undefined1 *)(((undefined4 *)*local_4c[0])[2] + 0x124);
    }
    if (*(char *)(*(int *)(this + 0x4c) + 0x85 + uVar13 * 0x88) !=
        *(char *)(*(int *)(this + 0x4c) + 0x85 + uVar3 * 0x88)) {
      *param_1 = *param_1 | 0x2000;
    }
    std::
    _List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
    ::clear((_List_base<dice::ref2::world::ActiveKitPart*,std::allocator<dice::ref2::world::ActiveKitPart*>>
             *)local_4c);
    std::__default_alloc_template<true,0>::deallocate(local_4c[0],0xc);
  }
  return;
}

