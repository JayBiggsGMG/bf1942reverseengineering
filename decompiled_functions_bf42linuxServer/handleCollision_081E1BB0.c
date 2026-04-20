// Original: handleCollision
// Cleaned: handleCollision
// Address: 0x081E1BB0


/* dice::ref2::world::SimpleObject::handleCollision(dice::ref2::world::IObject*, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

undefined4 __thiscall
dice::ref2::world::SimpleObject::handleCollision
          (SimpleObject *this,IObject *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4,int param_5
          ,int param_6)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  string *psVar5;
  string *psVar6;
  ostream *poVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  ObjectSpawner *this_00;
  ICompositeObject *pIVar11;
  IObject *pIVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar13;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 unaff_EBX;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar4 = isnan((double)*(float *)param_2);
  if (((iVar4 != 0) || (iVar4 = isnan((double)*(float *)(param_2 + 4)), iVar4 != 0)) ||
     (iVar4 = isnan((double)*(float *)(param_2 + 8)), iVar4 != 0)) {
    if (param_1 == (IObject *)0x0) {
      psVar5 = (string *)(**(code **)(**(int **)(this + 0x4c) + 0x14))(*(int **)(this + 0x4c));
      std::string::string((string *)local_15c,"",local_14c);
      std::string::string((string *)local_13c,"",local_12c);
      Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c);
      poVar7 = std::operator<<(local_fc,"speed:");
      poVar7 = ref2::operator<<(poVar7,(BaseVector3 *)param_2);
      poVar7 = std::operator<<(poVar7," other: terrain");
      poVar7 = std::operator<<(poVar7," me:");
      poVar7 = std::operator<<(poVar7,psVar5);
      poVar7 = std::operator<<(poVar7," relPos:");
      poVar7 = ref2::operator<<(poVar7,(BaseVector3 *)param_4);
      poVar7 = std::operator<<(poVar7," mat:");
      if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
        std::ostream::operator<<(poVar7,param_6);
      }
      else {
        std::ostream::operator<<(poVar7,param_6);
      }
      Debug::~Debug(local_10c);
      LOCK();
      piVar9 = (int *)(local_13c[0] + -4);
      iVar4 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
    }
    else {
      psVar5 = (string *)(**(code **)(**(int **)(this + 0x4c) + 0x14))(*(int **)(this + 0x4c));
      psVar6 = (string *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c))
      ;
      std::string::string((string *)local_11c,"",local_12c);
      std::string::string((string *)local_13c,"",local_14c);
      Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
      poVar7 = std::operator<<(local_fc,"speed:");
      poVar7 = ref2::operator<<(poVar7,(BaseVector3 *)param_2);
      poVar7 = std::operator<<(poVar7," other:");
      poVar7 = std::operator<<(poVar7,psVar6);
      poVar7 = std::operator<<(poVar7," me:");
      poVar7 = std::operator<<(poVar7,psVar5);
      poVar7 = std::operator<<(poVar7," relPos:");
      poVar7 = ref2::operator<<(poVar7,(BaseVector3 *)param_4);
      poVar7 = std::operator<<(poVar7," mat:");
      if (((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0xc) & 8) == 0)) {
        std::ostream::operator<<(poVar7,param_6);
      }
      else {
        std::ostream::operator<<(poVar7,param_6);
      }
      Debug::~Debug(local_10c);
      LOCK();
      piVar9 = (int *)(local_13c[0] + -4);
      iVar4 = *piVar9;
      *piVar9 = *piVar9 + -1;
      UNLOCK();
      local_15c[0] = local_11c[0];
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        local_15c[0] = local_11c[0];
      }
    }
    unaff_EBX = 0xffffffff;
    LOCK();
    piVar9 = (int *)(local_15c[0] + -4);
    iVar4 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  if (param_6 == 99) {
    piVar9 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,unaff_EBX,unaff_EBX);
    if (piVar9 != (int *)0x0) {
      local_15c[0] = 0;
      local_15c[1] = 0;
      local_15c[2] = 0;
      (**(code **)(*piVar9 + 0xf4))
                (piVar9,this,0x501502f9,0xffffffff,0xffffffff,0xffffffff,0,0,0,0xffffffff,0,1);
    }
  }
  else if ((param_5 != 0x25) && (param_6 != 0x25)) {
    if ((param_1 != (IObject *)0x0) &&
       ((piVar9 = *(int **)(param_1 + 0x4c), piVar9 != (int *)0x0 &&
        (iVar4 = (**(code **)(*piVar9 + 0xc))(piVar9), iVar4 == CID_ProjectileTemplate)))) {
      return 1;
    }
    piVar8 = (int *)getRootParent((ICompositeObject *)this);
    piVar9 = (int *)0x0;
    uVar13 = extraout_ECX;
    if (this != (SimpleObject *)0x0) {
      piVar9 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,unaff_EBX,unaff_EBX)
      ;
      uVar13 = extraout_ECX_00;
    }
    while (piVar10 = piVar9, piVar10 != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*piVar10 + 0x28))(piVar10,0xc4a4,0xc4a4,this);
      uVar13 = extraout_ECX_01;
      if (piVar9 != (int *)0x0) goto LAB_081e1e27;
      piVar1 = (int *)piVar10[0x14];
      piVar9 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar9 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar10,piVar10);
        uVar13 = extraout_ECX_02;
      }
    }
    piVar9 = (int *)0x0;
LAB_081e1e27:
    if (piVar9 == (int *)0x0) {
      iVar4 = (**(code **)(**(int **)(this + 0x4c) + 0xc))(*(int **)(this + 0x4c));
      if (iVar4 == CID_ProjectileTemplate) {
        (**(code **)(*bf::game + 0x30))
                  (bf::game,this,param_1,param_2,param_3,param_4,param_5,param_6);
      }
    }
    else {
      piVar10 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        piVar10 = (int *)(**(code **)(*piVar8 + 8))(piVar8,IID_ICompositeObject,0,0);
        uVar13 = extraout_ECX_03;
      }
      while (piVar1 = piVar10, piVar1 != (int *)0x0) {
        piVar10 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerControlObject,uVar13,uVar13);
        if (piVar10 != (int *)0x0) goto LAB_081e1e8d;
        piVar2 = (int *)piVar1[0x14];
        piVar10 = (int *)0x0;
        uVar13 = extraout_ECX_04;
        if (piVar2 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar1,piVar1);
          uVar13 = extraout_ECX_05;
        }
      }
      piVar10 = (int *)0x0;
LAB_081e1e8d:
      if ((piVar10 != (int *)0x0) &&
         (cVar3 = (**(code **)(*piVar10 + 0x90))(piVar10), cVar3 != '\0')) {
        (**(code **)(*piVar10 + 0x88))(piVar10);
        this_00 = (ObjectSpawner *)(**(code **)(*objectManager + 0xb4))(objectManager);
        if ((this_00 != (ObjectSpawner *)0x0) &&
           (iVar4 = ObjectSpawner::getHoldObjectId(this_00), iVar4 == piVar8[0x12])) {
          pIVar11 = (ICompositeObject *)
                    (**(code **)(*(int *)this_00 + 8))
                              (this_00,IID_ICompositeObject,extraout_ECX_06,extraout_ECX_06);
          if (pIVar11 != (ICompositeObject *)0x0) {
            this_00 = (ObjectSpawner *)getRootParent(pIVar11);
          }
          pIVar11 = (ICompositeObject *)0x0;
          if (param_1 != (IObject *)0x0) {
            pIVar11 = (ICompositeObject *)
                      (**(code **)(*(int *)param_1 + 8))
                                (param_1,IID_ICompositeObject,param_1,param_1);
          }
          pIVar12 = param_1;
          if (pIVar11 != (ICompositeObject *)0x0) {
            pIVar12 = (IObject *)getRootParent(pIVar11);
          }
          if (this_00 == (ObjectSpawner *)pIVar12) {
            return 0;
          }
        }
      }
      (**(code **)(*piVar9 + 0xe8))(piVar9);
      (**(code **)(*piVar9 + 0x60))(piVar9,param_6);
      cVar3 = (**(code **)(*piVar9 + 300))(piVar9,param_1);
      if (cVar3 == '\0') {
        iVar4 = (**(code **)(**(int **)(this + 0x4c) + 0xc))(*(int **)(this + 0x4c));
        if (iVar4 == CID_ProjectileTemplate) {
          (**(code **)(*bf::game + 0x30))
                    (bf::game,this,param_1,param_2,param_3,param_4,param_5,param_6);
        }
        else {
          (**(code **)(*bf::game + 0x34))
                    (bf::game,param_1,this,param_2,param_3,param_4,param_6,param_5);
        }
        (**(code **)(*piVar9 + 0x120))(piVar9,param_1);
      }
      cVar3 = (**(code **)(*piVar9 + 200))(piVar9);
      if (cVar3 != '\0') {
        this[0x100] = (SimpleObject)0x1;
      }
      iVar4 = (**(code **)(*(int *)this + 0x38))(this);
      (**(code **)(*piVar9 + 0xf8))(piVar9,*(undefined4 *)(iVar4 + 4));
    }
  }
  return 1;
}

