// Original: setUseSeat
// Cleaned: setUseSeat
// Address: 0x082789C0


/* dice::ref2::world::BFSoldier::setUseSeat(dice::ref2::world::ISeatObjectTemplate::SeatFlags,
   std::string const&, std::string const&) */

void __thiscall
dice::ref2::world::BFSoldier::setUseSeat
          (BFSoldier *this,uint param_2,string *param_3,string *param_4)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  BoneManager *this_00;
  undefined4 uVar9;
  string *this_01;
  undefined4 uVar10;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  *(undefined4 *)(this + 0x4fc) = 0x3f800000;
  *(undefined4 *)(this + 0x500) = 0;
  *(undefined4 *)(this + 0x504) = 0;
  *(undefined4 *)(this + 0x508) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x50c),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x51c),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x52c),0.0,0.0,0.0,1.0);
  uVar4 = 0;
  if (*(int *)(this + 0x3c8) != 0) {
    uVar4 = stopClimbing(this);
  }
  uVar9 = 0;
  uVar10 = uVar4;
  setIsParachuting(SUB41(uVar4,0));
  piVar5 = *(int **)(this + 0xf8);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x18))(piVar5,uVar9,uVar4,uVar10);
  }
  iVar8 = *(int *)(this + 0x4c);
  anim::Skeleton::resetDisableBoneTree(*(Skeleton **)(this + 0x270));
  if (*(int *)(*(int *)param_4 + -0xc) == 0) {
    setAnimationState(this,1,*(int *)(iVar8 + 0x298));
    param_4 = (string *)0x0;
  }
  else {
    setAnimationState(this,1,param_4,true);
  }
  if ((param_2 & 1) != 0) {
    this_01 = (string *)local_2c;
    std::string::string(this_01,"Bip01 Pelvis",local_3c);
    param_4 = (string *)local_4c;
    this_00 = (BoneManager *)anim::BoneManager::getInstance();
    sVar3 = anim::BoneManager::getBoneNameIndex(this_00,this_01);
    anim::Skeleton::disableBoneTree(*(Skeleton **)(this + 0x270),sVar3);
    LOCK();
    piVar5 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  if (*(int *)(*(int *)param_3 + -0xc) == 0) {
    if ((param_2 & 0x10) == 0) {
      iVar8 = *(int *)(iVar8 + 0x294);
    }
    else {
      iVar8 = *(int *)(iVar8 + 0x29c);
    }
    uVar4 = setAnimationState(this,0,iVar8);
  }
  else {
    uVar4 = setAnimationState(this,0,param_3,true);
  }
  if ((*(int *)(this + 0x3b8) != -1) &&
     (piVar5 = (int *)(**(code **)(*(int *)this + 0xec))(this,*(int *)(this + 0x3b8),uVar4,uVar4),
     piVar5 != (int *)0x0)) {
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IItemObject,piVar5,piVar5);
    (**(code **)(*piVar5 + 0x28))(piVar5);
  }
  piVar5 = *(int **)(this + 0x50);
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,param_4,param_4);
    while (piVar6 = piVar5, piVar6 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerControlObject,piVar6,piVar6);
      if (piVar5 != (int *)0x0) goto LAB_08278b59;
      piVar2 = (int *)piVar6[0x14];
      piVar5 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,piVar6,piVar6);
      }
    }
    piVar5 = (int *)0x0;
LAB_08278b59:
    if ((piVar5 != (int *)0x0) &&
       (piVar6 = (int *)(**(code **)(*piVar5 + 0x34))(piVar5), *(int **)*piVar6 != (int *)*piVar6))
    {
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x34))(piVar5);
      local_4c[0] = *(int *)*puVar7;
      iVar8 = (**(code **)(**(int **)(local_4c[0] + 8) + 0x14))(*(int **)(local_4c[0] + 8));
      setFirstPerson(this,iVar8 == 3);
    }
  }
  return;
}

