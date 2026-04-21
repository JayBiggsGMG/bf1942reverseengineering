/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::addPart
 * Entry: 000dbf3c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::addPart(dice::ref2::world::IPlayerObject*, short, int) */

bool __thiscall
dice::ref2::world::BFSoldier::addPart
          (BFSoldier *this,IPlayerObject *param_1,short param_2,int param_3)

{
  int *piVar1;
  short sVar5;
  BoneManager *this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  ostream *poVar4;
  int iVar6;
  uint local_f0;
  undefined1 auStack_e8 [4];
  IPlayerObject *local_e4;
  int local_e0;
  int local_dc;
  string asStack_d8 [12];
  string asStack_cc [12];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  sVar5 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x280),param_2);
  iVar6 = (int)sVar5;
  if (iVar6 == -1) {
    std::string::string(asStack_d8,"");
    std::string::string(asStack_cc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_d8,0,asStack_cc);
    piVar1 = *(int **)(param_1 + 0x4c);
    this_00 = (BoneManager *)anim::BoneManager::getInstance();
    uVar2 = anim::BoneManager::getBoneName(this_00,param_2);
    uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1);
    poVar4 = std::operator<<(aoStack_a0,"addKitPart: ");
    poVar4 = std::operator<<(poVar4,uVar3);
    poVar4 = std::operator<<(poVar4," bone not found: \"");
    poVar4 = std::operator<<(poVar4,uVar2);
    std::operator<<(poVar4,"\"");
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
  }
  else {
    (**(code **)(*(int *)this + 0x78))((longlong)(int)this,param_1);
    local_f0 = (uint)local_f0._1_3_;
    local_e4 = param_1;
    local_e0 = iVar6;
    local_dc = param_3;
    std::
    __vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
    ::push_back((longlong)(int)this + 0x288,auStack_e8,local_f0);
  }
  return iVar6 != -1;
}


