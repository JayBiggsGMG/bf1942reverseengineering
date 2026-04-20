// Original: addPart
// Cleaned: addPart
// Address: 0x08280190


/* dice::ref2::world::BFSoldier::addPart(dice::ref2::world::IPlayerObject*, short, int) */

undefined4 __thiscall
dice::ref2::world::BFSoldier::addPart
          (BFSoldier *this,IPlayerObject *param_1,short param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  string *psVar3;
  ostream *poVar4;
  BoneManager *this_00;
  int iVar5;
  int iVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c;
  IPlayerObject *local_28;
  int local_24;
  int local_20;
  
  uVar2 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x270),param_2);
  iVar6 = (int)(short)uVar2;
  if (iVar6 == -1) {
    psVar3 = (string *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c));
    std::string::string((string *)&local_2c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)&local_2c);
    poVar4 = std::operator<<(local_10c,"addKitPart: ");
    poVar4 = std::operator<<(poVar4,psVar3);
    poVar4 = std::operator<<(poVar4," bone not found: \"");
    this_00 = (BoneManager *)anim::BoneManager::getInstance();
    psVar3 = (string *)anim::BoneManager::getBoneName(this_00,param_2);
    poVar4 = std::operator<<(poVar4,psVar3);
    std::operator<<(poVar4,"\"");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
    uVar2 = 0;
  }
  else {
    (**(code **)(*(int *)this + 0x80))(this,param_1,uVar2,uVar2);
    local_28 = param_1;
    local_20 = param_3;
    piVar1 = *(int **)(this + 0x27c);
    if (piVar1 == *(int **)(this + 0x280)) {
      local_24 = iVar6;
      std::
      vector<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
      ::_M_insert_aux((vector<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
                       *)(this + 0x278),*(undefined4 *)(this + 0x27c),&local_2c,iVar6);
    }
    else {
      iVar5 = 0;
      if (piVar1 != (int *)0x0) {
        *piVar1 = local_2c;
        piVar1[1] = (int)param_1;
        piVar1[2] = iVar6;
        piVar1[3] = param_3;
        iVar5 = *(int *)(this + 0x27c);
      }
      *(int *)(this + 0x27c) = iVar5 + 0x10;
    }
    uVar2 = 1;
  }
  return uVar2;
}

