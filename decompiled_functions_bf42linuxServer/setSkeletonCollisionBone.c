// Original: setSkeletonCollisionBone
// Cleaned: setSkeletonCollisionBone
// Address: 0x08283DA0


/* dice::ref2::world::BFSoldierTemplate::setSkeletonCollisionBone(std::string const&, float, float,
   int) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setSkeletonCollisionBone
          (BFSoldierTemplate *this,string *param_1,float param_2,float param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  BoneManager *this_00;
  char *pcVar5;
  string *this_01;
  char *local_14c [80];
  
  if (*(int *)(this + 0x284) != 0) {
    this_01 = (string *)local_14c;
    std::string::string(this_01,param_1);
    local_14c[0][*(int *)(local_14c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    cVar3 = *local_14c[0];
    pcVar5 = local_14c[0];
    while (cVar3 != '\0') {
      if (cVar3 == '_') {
        *pcVar5 = ' ';
      }
      pcVar5 = pcVar5 + 1;
      cVar3 = *pcVar5;
    }
    this_00 = (BoneManager *)anim::BoneManager::getInstance();
    sVar4 = anim::BoneManager::getBoneNameIndex(this_00,this_01);
    anim::Skeleton::setSkeletonCollisionBone
              (*(Skeleton **)(this + 0x284),sVar4,param_2,param_3,param_4);
    LOCK();
    piVar1 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
  }
  return;
}

