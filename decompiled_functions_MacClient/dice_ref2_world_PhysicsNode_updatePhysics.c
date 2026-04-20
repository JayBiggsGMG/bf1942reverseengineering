/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNode::updatePhysics
 * Entry: 00036060
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNode::updatePhysics(float) */

void dice::ref2::world::PhysicsNode::updatePhysics(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  PhysicsNode *this;
  PhysicsNode *pPVar8;
  int iVar9;
  char cVar13;
  undefined8 uVar6;
  int *piVar10;
  ulonglong uVar7;
  IObject *this_00;
  IObject *pIVar11;
  float *pfVar12;
  double extraout_f1;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  string asStack_108 [12];
  string asStack_fc [12];
  Debug aDStack_f0 [32];
  ostream aoStack_d0 [208];
  
  this = (PhysicsNode *)FUN_007a44c8((double)param_1);
  dVar14 = extraout_f1;
  pPVar8 = (PhysicsNode *)getRootNode(this);
  if ((-1 < *(int *)(this + 0x94)) && (this == pPVar8)) {
    iVar9 = (**(code **)(*(int *)this + 0x10))(this);
    iVar9 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))();
    if (iVar9 != 0x9493) {
      if (2.5 <= *(float *)(this + 0x30) * *(float *)(this + 0x30) +
                 *(float *)(this + 0x28) * *(float *)(this + 0x28) +
                 *(float *)(this + 0x2c) * *(float *)(this + 0x2c)) {
        (**(code **)(*(int *)this + 0xd4))(this);
        _posAcc = _posAcc + 1.0;
      }
      else if (0.25 <= *(float *)(this + 0x18) * *(float *)(this + 0x18) +
                       *(float *)(this + 0x10) * *(float *)(this + 0x10) +
                       *(float *)(this + 0x14) * *(float *)(this + 0x14)) {
        (**(code **)(*(int *)this + 0xd4))(this);
        _posSpeed = _posSpeed + 1.0;
      }
      else if (0.25 <= *(float *)(this + 0x24) * *(float *)(this + 0x24) +
                       *(float *)(this + 0x1c) * *(float *)(this + 0x1c) +
                       *(float *)(this + 0x20) * *(float *)(this + 0x20)) {
        (**(code **)(*(int *)this + 0xd4))(this);
        _rotSpeed = _rotSpeed + 1.0;
      }
      else if (0 < *(int *)(this + 0x94)) {
        *(int *)(this + 0x94) = *(int *)(this + 0x94) + -1;
      }
    }
  }
  if (this == pPVar8) {
    _frames = _frames + 1.0;
    cVar13 = (**(code **)(*(int *)this + 0xcc))(this);
    if (cVar13 != '\0') {
      _sleepingParents = _sleepingParents + 1.0;
    }
  }
  cVar13 = (**(code **)(*(int *)this + 0xcc))(this);
  if ((cVar13 != '\0') || (this != pPVar8)) {
    if (pPVar8 != (PhysicsNode *)0x0) {
      uVar6 = (**(code **)(*(int *)pPVar8 + 0xdc))(pPVar8);
      (**(code **)(*(int *)this + 0xd8))(this,uVar6);
    }
    *(float *)(this + 0x10) = 0.0;
    *(float *)(this + 0x14) = 0.0;
    *(float *)(this + 0x18) = 0.0;
    *(float *)(this + 0x1c) = 0.0;
    *(float *)(this + 0x20) = 0.0;
    *(float *)(this + 0x24) = 0.0;
    *(float *)(this + 0x28) = 0.0;
    *(float *)(this + 0x2c) = 0.0;
    *(float *)(this + 0x30) = 0.0;
    *(float *)(this + 0x34) = 0.0;
    *(float *)(this + 0x38) = 0.0;
    *(float *)(this + 0x3c) = 0.0;
    *(float *)(this + 0x40) = 0.0;
    *(float *)(this + 0x44) = 0.0;
    *(float *)(this + 0x48) = 0.0;
    *(float *)(this + 0x4c) = 0.0;
    *(float *)(this + 0x50) = 0.0;
    *(float *)(this + 0x54) = 0.0;
    *(float *)(this + 100) = 0.0;
    goto LAB_00036668;
  }
  if (0.0 < *(float *)(this + 0x68)) {
    if (*(float *)(this + 0x6c) < 1e-05) {
      std::string::string(asStack_108,"");
      std::string::string(asStack_fc,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_f0,4,asStack_108,0,asStack_fc);
      std::operator<<(aoStack_d0,"Mass 0 when calculating drag.");
      Debug::~Debug(aDStack_f0);
      std::string::~string(asStack_fc);
      std::string::~string(asStack_108);
    }
    if ((*(uint *)(*(int *)(this + 0xc) + 4) & 0x4000000) == 0) {
      piVar10 = (int *)(**(code **)(*(int *)this + 0x10))(this);
      piVar10 = (int *)(**(code **)(*piVar10 + 0x20))(piVar10,0x492fe0fe,0x492fe0fe);
      if (piVar10 == (int *)0x0) {
        pIVar11 = *(IObject **)(this + 0xc);
        if (pIVar11 == (IObject *)0x0) {
          piVar10 = (int *)0x0;
        }
        else {
          uVar7 = IObject::getFlags(pIVar11);
          if ((uVar7 & 0x1000000) == 0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*(int *)pIVar11 + 0x74))(pIVar11);
            piVar10 = (int *)(**(code **)(*piVar10 + 8))(piVar10,0xc4e0);
            if (piVar10 != (int *)0x0) {
              LodObject::m_forceHighestLod = 1;
              this_00 = (IObject *)(**(code **)(*piVar10 + 0x28))();
              piVar10 = (int *)IObject::getGeometry(this_00);
              LodObject::m_forceHighestLod = 0;
              if (piVar10 != (int *)0x0) goto LAB_0003650c;
            }
            piVar10 = (int *)findChildOfLodSelectorCID
                                       ((ICompositeObject *)pIVar11,(uint)5.33264e-41,
                                        (uint)5.33404e-41,(uint)7.05834e-41);
            if (piVar10 != (int *)0x0) {
              LodObject::m_forceHighestLod = 1;
              pIVar11 = (IObject *)(**(code **)(*piVar10 + 0x28))(piVar10);
              piVar10 = (int *)IObject::getGeometry(pIVar11);
              LodObject::m_forceHighestLod = 0;
              if (piVar10 != (int *)0x0) goto LAB_0003650c;
            }
            piVar10 = (int *)0x0;
          }
        }
      }
LAB_0003650c:
      if (piVar10 != (int *)0x0) {
        iVar9 = (**(code **)(*piVar10 + 0x1c))(piVar10);
        fVar1 = *(float *)(iVar9 + 0xc);
        fVar2 = *(float *)(iVar9 + 0x10);
        fVar3 = *(float *)(iVar9 + 0x14);
        pfVar12 = (float *)(**(code **)(*piVar10 + 0x1c))(piVar10);
        fVar2 = fVar2 - pfVar12[1];
        fVar5 = *(float *)(this + 0x8c) / fVar2;
        if (1.0 < *(float *)(this + 0x8c) / fVar2) {
          fVar5 = 1.0;
        }
        fVar4 = (fVar1 - *pfVar12) * 3.14 * 0.25;
        fVar3 = fVar3 - pfVar12[2];
        fVar5 = fVar5 * 25.0 + (1.0 - fVar5);
        dVar18 = (double)fVar5;
        fVar1 = fVar4 * fVar2;
        dVar17 = (double)fVar1;
        fVar2 = fVar2 * 3.14 * 0.25 * fVar3;
        dVar15 = (double)fVar2;
        fVar4 = fVar4 * fVar3;
        dVar16 = (double)fVar4;
        updatePositionalDragAdvanced(fVar1,fVar4,fVar2,fVar5);
        updateRotationalDragAdvanced((float)dVar17,(float)dVar16,(float)dVar15,(float)dVar18);
      }
    }
    else {
      updatePositionalDragSimple(this,0.1,1.0);
    }
  }
  updatePositionalPhysics(this,(float)dVar14);
  updateRotationalPhysics(this,(float)dVar14);
  dVar14 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
  *(float *)(this + 0x2c) =
       (float)((double)*(float *)(this + 0x88) * dVar14 + (double)*(float *)(this + 0x2c));
LAB_00036668:
  FUN_007a4514();
  return;
}


