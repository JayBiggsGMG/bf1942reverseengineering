/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::bindToSkeletonPart
 * Entry: 000de0d0
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::bindToSkeletonPart(std::string const&, int) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::bindToSkeletonPart
          (BFSoldierTemplate *this,string *param_1,int param_2)

{
  BoneManager *this_00;
  short sVar1;
  uint local_30;
  string local_2c;
  char local_2b [7];
  char *local_24;
  int local_20 [2];
  int local_18;
  int local_14;
  
  if (*(int *)(this + 0x2c4) != 0) {
    std::string::string(&local_2c,param_1);
    if (((ulonglong)(byte)local_2c << 0x20) >> 0x27 == 0) {
      local_24 = local_2b;
    }
    for (; *local_24 != '\0'; local_24 = local_24 + 1) {
      if (*local_24 == '_') {
        *local_24 = ' ';
      }
    }
    this_00 = (BoneManager *)anim::BoneManager::getInstance();
    sVar1 = anim::BoneManager::getBoneNameIndex(this_00,&local_2c);
    sVar1 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x2c4),sVar1);
    local_18 = (int)sVar1;
    if (local_18 == -1) {
      std::string::~string(&local_2c);
    }
    else {
      local_20[0] = (**(code **)(*(int *)this + 0xa4))((longlong)(int)this);
      local_20[0] = local_20[0] + -1;
      local_30 = (uint)local_30._1_3_;
      local_14 = param_2;
      std::
      __vec_deleter<dice::ref2::world::ChildToSkeleton,std::allocator<dice::ref2::world::ChildToSkeleton>>
      ::push_back((longlong)(int)this + 0x304,local_20,local_30);
      std::string::~string(&local_2c);
    }
  }
  return;
}


