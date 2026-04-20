/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsFloatingBundle::updatePhysics
 * Entry: 0004d798
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsFloatingBundle::updatePhysics(float) */

void dice::ref2::world::PhysicsFloatingBundle::updatePhysics(float param_1)

{
  PhysicsNode *in_r3;
  int *piVar3;
  undefined8 uVar1;
  char cVar9;
  float *pfVar4;
  undefined4 *puVar5;
  IObject *pIVar6;
  int *piVar7;
  ulonglong uVar2;
  IObject *this;
  int iVar8;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  string asStack_f4 [12];
  string asStack_e8 [16];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  if (*(float *)(in_r3 + 0xa0) != 0.0) {
    piVar3 = (int *)(**(code **)(*(int *)in_r3 + 0x18))();
    (**(code **)(*piVar3 + 0xd4))();
  }
  if (*(float *)(in_r3 + 0xb0) != 0.0) {
    *(float *)(in_r3 + 0xac) = *(float *)(in_r3 + 0xac) + *(float *)(in_r3 + 0xb0);
    piVar3 = (int *)(**(code **)(*(int *)in_r3 + 0x18))(in_r3);
    (**(code **)(*piVar3 + 0xd4))();
  }
  piVar3 = (int *)PhysicsNode::getRootNode(in_r3);
  uVar1 = (**(code **)(*piVar3 + 0xdc))();
  (**(code **)(*(int *)in_r3 + 0xd8))(in_r3,uVar1);
  cVar9 = (**(code **)(*(int *)in_r3 + 0xcc))(in_r3);
  if (cVar9 != '\0') {
    return;
  }
  local_130 = 0.0;
  local_12c = 0.0;
  local_128 = 0.0;
  pfVar4 = (float *)(**(code **)(*(int *)in_r3 + 0x2c))(in_r3);
  local_128 = pfVar4[2];
  local_130 = *pfVar4;
  local_12c = pfVar4[1];
  dVar10 = (double)(**(code **)(*geom::terrainBase + 0x5c))();
  dVar13 = (double)*(float *)(*(int *)(in_r3 + 0x9c) + 500);
  dVar10 = (double)(float)((double)(*(float *)(in_r3 + 0xac) +
                                   (float)((double)(float)((double)local_12c - dVar13) - dVar10)) /
                          dVar13);
  dVar13 = -(double)(float)(dVar10 * dVar13 - (double)*(float *)(in_r3 + 0xa0));
  if (1.0 < dVar13) {
    dVar13 = 1.0;
  }
  if (dVar13 < 0.0) {
    dVar13 = 0.0;
  }
  if (0.0 <= dVar10) {
    return;
  }
  if (dVar10 < -1.0) {
    dVar10 = -1.0;
  }
  dVar11 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
  dVar13 = (double)((float)((double)(float)(-dVar10 *
                                           (double)(float)(dVar13 * (double)*(float *)(in_r3 + 0xa4)
                                                          + (double)((float)(1.0 - dVar13) *
                                                                    *(float *)(in_r3 + 0xa8)))) *
                           dVar11) / -9.82);
  piVar3 = (int *)(**(code **)(*(int *)in_r3 + 0x18))(in_r3);
  if (piVar3 == (int *)0x0) {
    return;
  }
  puVar5 = (undefined4 *)(**(code **)(*(int *)in_r3 + 0x2c))(in_r3);
  local_124 = *puVar5;
  local_120 = puVar5[1];
  local_11c = puVar5[2];
  pIVar6 = (IObject *)(**(code **)(*piVar3 + 0x10))(piVar3);
  piVar7 = (int *)(**(code **)(*(int *)pIVar6 + 0x20))(pIVar6,0x492fe0fe,0x492fe0fe);
  if (piVar7 == (int *)0x0) {
    if (pIVar6 == (IObject *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      uVar2 = IObject::getFlags(pIVar6);
      if ((uVar2 & 0x1000000) == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*(int *)pIVar6 + 0x74))(pIVar6);
        piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,0xc4e0);
        if (piVar7 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          this = (IObject *)(**(code **)(*piVar7 + 0x28))();
          piVar7 = (int *)IObject::getGeometry(this);
          LodObject::m_forceHighestLod = 0;
          if (piVar7 != (int *)0x0) goto LAB_0004db4c;
        }
        piVar7 = (int *)findChildOfLodSelectorCID
                                  ((ICompositeObject *)pIVar6,(uint)5.33264e-41,(uint)5.33404e-41,
                                   (uint)7.05834e-41);
        if (piVar7 != (int *)0x0) {
          LodObject::m_forceHighestLod = 1;
          pIVar6 = (IObject *)(**(code **)(*piVar7 + 0x28))(piVar7);
          piVar7 = (int *)IObject::getGeometry(pIVar6);
          LodObject::m_forceHighestLod = 0;
          if (piVar7 != (int *)0x0) goto LAB_0004db4c;
        }
        piVar7 = (int *)0x0;
      }
    }
  }
LAB_0004db4c:
  if (piVar7 == (int *)0x0) {
    std::string::string(asStack_f4,"");
    std::string::string(asStack_e8,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_f4,0,asStack_e8);
    std::operator<<(aoStack_b8,"No geometry for parent in floatingBundle.");
    Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_e8);
    std::string::~string(asStack_f4);
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 0x1c))(piVar7);
    local_118 = *(float *)(iVar8 + 0xc);
    local_114 = *(undefined4 *)(iVar8 + 0x10);
    local_110 = *(float *)(iVar8 + 0x14);
    pfVar4 = (float *)(**(code **)(*piVar7 + 0x1c))(piVar7);
    local_10c = *pfVar4;
    local_108 = pfVar4[1];
    local_104 = pfVar4[2];
    (**(code **)(*piVar3 + 0x74))(&local_100,piVar3,&local_124);
    local_130 = local_100;
    local_12c = local_fc;
    local_128 = (float)local_f8;
    dVar11 = (double)(**(code **)(*piVar3 + 0xa0))(piVar3);
    dVar12 = (double)(**(code **)(*piVar3 + 0x98))(piVar3);
    local_130 = 0.0;
    local_128 = 0.0;
    local_12c = (float)((double)(local_12c *
                                (float)((double)(float)((double)((local_118 - local_10c) *
                                                                 (local_110 - local_104) *
                                                                (float)(dVar10 * 25.0 +
                                                                       (double)(float)(1.0 - dVar10)
                                                                       ) * 100.0) * dVar12) / dVar11
                                       )) + dVar13);
    (**(code **)(*piVar3 + 0x68))(piVar3,&local_124,&local_130);
  }
  return;
}


