// Original: updatePhysics
// Cleaned: updatePhysics
// Address: 0x0825B440


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsNode::updatePhysics(float) */

void __thiscall dice::ref2::world::PhysicsNode::updatePhysics(PhysicsNode *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  PhysicsNode *pPVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  undefined4 extraout_EDX;
  int *unaff_EBX;
  longdouble lVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  float local_14c;
  float local_148;
  float local_144;
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pPVar7 = (PhysicsNode *)getRootNode(this);
  if (-1 < *(int *)(this + 0x94)) {
    if (this != pPVar7) goto LAB_0825b470;
    iVar10 = (**(code **)(*(int *)this + 0x10))(this);
    iVar10 = (**(code **)(**(int **)(iVar10 + 0x4c) + 0xc))(*(int **)(iVar10 + 0x4c));
    if (iVar10 != CID_BFSoldierTemplate) {
      if (_DAT_086856a0 <=
          *(float *)(this + 0x30) * *(float *)(this + 0x30) +
          *(float *)(this + 0x2c) * *(float *)(this + 0x2c) +
          *(float *)(this + 0x28) * *(float *)(this + 0x28)) {
        (**(code **)(*(int *)this + 0xd4))(this);
        posAcc = posAcc + 1.0;
      }
      else if (_DAT_08674bac <=
               *(float *)(this + 0x18) * *(float *)(this + 0x18) +
               *(float *)(this + 0x14) * *(float *)(this + 0x14) +
               *(float *)(this + 0x10) * *(float *)(this + 0x10)) {
        (**(code **)(*(int *)this + 0xd4))(this);
        posSpeed = posSpeed + 1.0;
      }
      else if (*(float *)(this + 0x24) * *(float *)(this + 0x24) +
               *(float *)(this + 0x20) * *(float *)(this + 0x20) +
               *(float *)(this + 0x1c) * *(float *)(this + 0x1c) < _DAT_08674bac) {
        if (0 < *(int *)(this + 0x94)) {
          *(int *)(this + 0x94) = *(int *)(this + 0x94) + -1;
        }
      }
      else {
        (**(code **)(*(int *)this + 0xd4))(this);
        rotSpeed = rotSpeed + 1.0;
      }
    }
  }
  if (this == pPVar7) {
    frames = frames + 1.0;
    cVar6 = (**(code **)(*(int *)this + 0xcc))(this);
    if (cVar6 != '\0') {
      sleepingParents = sleepingParents + 1.0;
    }
  }
LAB_0825b470:
  cVar6 = (**(code **)(*(int *)this + 0xcc))(this);
  if ((cVar6 == '\0') && (this == pPVar7)) {
    if (0.0 < *(float *)(this + 0x68)) {
      if (*(float *)(this + 0x6c) < _DAT_086856a4) {
        uVar8 = extraout_EDX;
        std::string::string((string *)local_11c,"",local_12c);
        paVar14 = (allocator *)&local_14c;
        puVar13 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar14);
        Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar13,paVar14,uVar8);
        std::operator<<(local_fc,"Mass 0 when calculating drag.");
        unaff_EBX = (int *)0xffffffff;
        Debug::~Debug(local_10c);
        LOCK();
        piVar9 = (int *)(local_13c[0] + -4);
        iVar10 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar10 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar9 = (int *)(local_11c[0] + -4);
        iVar10 = *piVar9;
        *piVar9 = *piVar9 + -1;
        UNLOCK();
        if (iVar10 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
      }
      if ((*(byte *)(*(int *)(this + 0xc) + 7) & 4) == 0) {
        piVar9 = (int *)(**(code **)(*(int *)this + 0x10))(this);
        unaff_EBX = (int *)(**(code **)(*piVar9 + 0x28))
                                     (piVar9,geom::IID_IGeometry,geom::IID_IGeometry);
        if ((unaff_EBX != (int *)0x0) ||
           (unaff_EBX = (int *)findLodGeometry(*(ICompositeObject **)(this + 0xc),
                                               CID_LodObjectTemplate,CID_DistCompareLodSelector,
                                               CID_PlayerControlObjectTemplate),
           unaff_EBX != (int *)0x0)) {
          iVar10 = (**(code **)(*unaff_EBX + 0x1c))(unaff_EBX);
          fVar1 = *(float *)(iVar10 + 0xc);
          fVar2 = *(float *)(iVar10 + 0x10);
          fVar3 = *(float *)(iVar10 + 0x14);
          pfVar11 = (float *)(**(code **)(*unaff_EBX + 0x1c))(unaff_EBX);
          local_14c = *pfVar11;
          local_148 = pfVar11[1];
          local_144 = pfVar11[2];
          fVar5 = *(float *)(this + 0x8c) / (fVar2 - local_148);
          if (1.0 < fVar5) {
            fVar5 = 1.0;
          }
          fVar2 = fVar2 - local_148;
          fVar3 = fVar3 - local_144;
          fVar1 = (fVar1 - local_14c) * _DAT_08685684 * _DAT_08674bac;
          fVar4 = fVar2 * _DAT_08685684 * _DAT_08674bac * fVar3;
          fVar3 = fVar3 * fVar1;
          fVar1 = fVar1 * fVar2;
          fVar2 = fVar5 * _DAT_08680fe0 + (1.0 - fVar5);
          updatePositionalDragAdvanced(this,fVar1,fVar3,fVar4,fVar2);
          updateRotationalDragAdvanced(this,fVar1,fVar3,fVar4,fVar2);
        }
      }
      else {
        updatePositionalDragSimple(this,0.1,1.0);
      }
    }
    piVar9 = unaff_EBX;
    updatePositionalPhysics(this,param_1);
    updateRotationalPhysics(this,param_1);
    lVar12 = (longdouble)
             (**(code **)(*basicPhysicsSystem + 0x14))(basicPhysicsSystem,param_1,unaff_EBX,piVar9);
    *(float *)(this + 0x2c) =
         (float)(lVar12 * (longdouble)*(float *)(this + 0x88) + (longdouble)*(float *)(this + 0x2c))
    ;
  }
  else {
    if (pPVar7 != (PhysicsNode *)0x0) {
      iVar10 = *(int *)this;
      uVar8 = (**(code **)(*(int *)pPVar7 + 0xdc))(pPVar7);
      (**(code **)(iVar10 + 0xd8))(this,uVar8);
    }
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x3c) = 0;
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x48) = 0;
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 100) = 0;
  }
  return;
}

