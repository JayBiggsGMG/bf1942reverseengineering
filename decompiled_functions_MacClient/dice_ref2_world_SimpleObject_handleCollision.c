/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObject::handleCollision
 * Entry: 00194214
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObject::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined8 __thiscall
dice::ref2::world::SimpleObject::handleCollision
          (SimpleObject *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5
          ,int param_6)

{
  uint uVar1;
  uint uVar2;
  ostream *poVar5;
  ostream *poVar6;
  undefined8 uVar3;
  undefined8 uVar4;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  char cVar15;
  ObjectSpawner *this_00;
  int iVar12;
  ICompositeObject *pIVar13;
  ObjectSpawner *pOVar14;
  string asStack_1a4 [12];
  string asStack_198 [12];
  string asStack_18c [12];
  float local_180;
  float local_17c;
  float local_178;
  Debug aDStack_170 [32];
  ostream aoStack_150 [120];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  uVar1 = *(uint *)param_2;
  uVar2 = uVar1 & 0x7f800000;
  if (uVar2 == 0x7f800000) {
    if ((uVar1 & 0x7fffff) == 0) {
      iVar8 = 2;
    }
    else {
      iVar8 = 1;
    }
  }
  else if ((uVar2 < 0x7f800000) && (uVar2 == 0)) {
    if ((uVar1 & 0x7fffff) == 0) {
      iVar8 = 3;
    }
    else {
      iVar8 = 5;
    }
  }
  else {
    iVar8 = 4;
  }
  if (iVar8 != 1) {
    uVar1 = *(uint *)(param_2 + 4);
    uVar2 = uVar1 & 0x7f800000;
    if (uVar2 == 0x7f800000) {
      if ((uVar1 & 0x7fffff) == 0) {
        iVar8 = 2;
      }
      else {
        iVar8 = 1;
      }
    }
    else if ((uVar2 < 0x7f800000) && (uVar2 == 0)) {
      if ((uVar1 & 0x7fffff) == 0) {
        iVar8 = 3;
      }
      else {
        iVar8 = 5;
      }
    }
    else {
      iVar8 = 4;
    }
    if (iVar8 != 1) {
      uVar1 = *(uint *)(param_2 + 8);
      uVar2 = uVar1 & 0x7f800000;
      if (uVar2 == 0x7f800000) {
        if ((uVar1 & 0x7fffff) == 0) {
          iVar8 = 2;
        }
        else {
          iVar8 = 1;
        }
      }
      else if ((uVar2 < 0x7f800000) && (uVar2 == 0)) {
        if ((uVar1 & 0x7fffff) == 0) {
          iVar8 = 3;
        }
        else {
          iVar8 = 5;
        }
      }
      else {
        iVar8 = 4;
      }
      if (iVar8 != 1) goto LAB_00194620;
    }
  }
  if (param_1 == (IObject *)0x0) {
    std::string::string(asStack_18c,"");
    std::string::string(asStack_198,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_18c,0,asStack_198);
    piVar7 = *(int **)(this + 0x4c);
    poVar5 = std::operator<<(aoStack_b8,"speed:");
    poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(float *)param_2);
    std::operator<<(poVar6,'/');
    poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(param_2 + 4));
    std::operator<<(poVar6,'/');
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(param_2 + 8));
    uVar3 = (**(code **)(*piVar7 + 0x14))(piVar7);
    poVar5 = std::operator<<(poVar5," other: terrain");
    poVar5 = std::operator<<(poVar5," me:");
    poVar5 = std::operator<<(poVar5,uVar3);
    poVar5 = std::operator<<(poVar5," relPos:");
    poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(float *)param_4);
    std::operator<<(poVar6,'/');
    poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(param_4 + 4));
    std::operator<<(poVar6,'/');
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(param_4 + 8));
    poVar5 = std::operator<<(poVar5," mat:");
    std::ostream::operator<<(poVar5,param_6);
    Debug::~Debug(aDStack_d8);
    std::string::~string(asStack_198);
    std::string::~string(asStack_18c);
  }
  else {
    std::string::string(asStack_1a4,"");
    std::string::string(asStack_198,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_170,4,asStack_1a4,0,asStack_198);
    piVar7 = *(int **)(this + 0x4c);
    piVar11 = *(int **)(param_1 + 0x4c);
    poVar5 = std::operator<<(aoStack_150,"speed:");
    poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(float *)param_2);
    std::operator<<(poVar6,'/');
    poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(param_2 + 4));
    std::operator<<(poVar6,'/');
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(param_2 + 8));
    uVar3 = (**(code **)(*piVar7 + 0x14))(piVar7);
    uVar4 = (**(code **)(*piVar11 + 0x14))(piVar11);
    poVar5 = std::operator<<(poVar5," other:");
    poVar5 = std::operator<<(poVar5,uVar4);
    poVar5 = std::operator<<(poVar5," me:");
    poVar5 = std::operator<<(poVar5,uVar3);
    poVar5 = std::operator<<(poVar5," relPos:");
    poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(float *)param_4);
    std::operator<<(poVar6,'/');
    poVar6 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(param_4 + 4));
    std::operator<<(poVar6,'/');
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(float *)(param_4 + 8));
    poVar5 = std::operator<<(poVar5," mat:");
    std::ostream::operator<<(poVar5,param_6);
    Debug::~Debug(aDStack_170);
    std::string::~string(asStack_198);
    std::string::~string(asStack_1a4);
  }
LAB_00194620:
  if (param_6 == 99) {
    piVar7 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
    if (piVar7 != (int *)0x0) {
      local_180 = 0.0;
      local_17c = 0.0;
      local_178 = 0.0;
      (**(code **)(*piVar7 + 0xf4))
                (0x4202a05f20000000,piVar7,this,0xffffffffffffffff,0xffffffffffffffff,
                 0xffffffffffffffff,0xffffffffffffffff);
    }
  }
  else if (((param_5 != 0x25) && (param_6 != 0x25)) &&
          ((param_1 == (IObject *)0x0 ||
           ((*(int **)(param_1 + 0x4c) == (int *)0x0 ||
            (iVar8 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar8 != 0x9495)))))) {
    piVar7 = (int *)getRootParent((ICompositeObject *)this);
    if (this == (SimpleObject *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
    }
    while (piVar11 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar11 + 0x20))(piVar11,&DAT_0000c4a4,&DAT_0000c4a4);
      if (piVar9 != (int *)0x0) goto LAB_001947c0;
      piVar11 = (int *)piVar11[0x14];
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
      }
    }
    piVar9 = (int *)0x0;
LAB_001947c0:
    if (piVar9 == (int *)0x0) {
      iVar8 = (**(code **)(**(int **)(this + 0x4c) + 0xc))();
      if (iVar8 == 0x9495) {
        (**(code **)(*bf::game + 0x30))
                  (bf::game,this,param_1,param_2,param_3,param_4,param_5,param_6);
      }
    }
    else {
      if (piVar7 == (int *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
      }
      while (piVar11 != (int *)0x0) {
        piVar10 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c4c5);
        if (piVar10 != (int *)0x0) goto LAB_00194864;
        piVar11 = (int *)piVar11[0x14];
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = (int *)(**(code **)(*piVar11 + 8))(piVar11,&DAT_0000c378);
        }
      }
      piVar10 = (int *)0x0;
LAB_00194864:
      if ((piVar10 != (int *)0x0) &&
         (cVar15 = (**(code **)(*piVar10 + 0x90))(piVar10), cVar15 != '\0')) {
        uVar3 = (**(code **)(*piVar10 + 0x88))(piVar10);
        this_00 = (ObjectSpawner *)(**(code **)(*objectManager + 0xb4))(objectManager,uVar3);
        if ((this_00 != (ObjectSpawner *)0x0) &&
           (iVar8 = piVar7[0x12], iVar12 = ObjectSpawner::getHoldObjectId(this_00), iVar12 == iVar8)
           ) {
          if (this_00 == (ObjectSpawner *)0x0) {
            pIVar13 = (ICompositeObject *)0x0;
          }
          else {
            pIVar13 = (ICompositeObject *)(**(code **)(*(int *)this_00 + 8))(this_00,&DAT_0000c378);
          }
          if (pIVar13 != (ICompositeObject *)0x0) {
            this_00 = (ObjectSpawner *)getRootParent(pIVar13);
          }
          if (param_1 == (IObject *)0x0) {
            pIVar13 = (ICompositeObject *)0x0;
          }
          else {
            pIVar13 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
          }
          pOVar14 = (ObjectSpawner *)param_1;
          if (pIVar13 != (ICompositeObject *)0x0) {
            pOVar14 = (ObjectSpawner *)getRootParent(pIVar13);
          }
          if (this_00 == pOVar14) {
            return 0;
          }
        }
      }
      (**(code **)(*piVar9 + 0xe8))(piVar9);
      (**(code **)(*piVar9 + 0x60))(piVar9,param_6);
      cVar15 = (**(code **)(*piVar9 + 300))(piVar9,param_1);
      if (cVar15 == '\0') {
        iVar8 = (**(code **)(**(int **)(this + 0x4c) + 0xc))();
        if (iVar8 == 0x9495) {
          (**(code **)(*bf::game + 0x30))
                    (bf::game,this,param_1,param_2,param_3,param_4,param_5,param_6);
        }
        else {
          (**(code **)(*bf::game + 0x34))
                    (bf::game,param_1,this,param_2,param_3,param_4,param_6,param_5);
        }
        (**(code **)(*piVar9 + 0x120))(piVar9,param_1);
      }
      cVar15 = (**(code **)(*piVar9 + 200))(piVar9);
      if (cVar15 != '\0') {
        this[0x108] = (SimpleObject)0x1;
      }
      iVar8 = (**(code **)(*(int *)this + 0x30))(this);
      (**(code **)(*piVar9 + 0xf8))((double)*(float *)(iVar8 + 4),piVar9);
    }
  }
  return 1;
}


