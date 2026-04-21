// Original: bindToSkeletonPart
// Cleaned: bindToSkeletonPart
// Address: 0x0826DED0


/* dice::ref2::world::AnimatedBundleTemplate::bindToSkeletonPart(std::string const&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::bindToSkeletonPart
          (AnimatedBundleTemplate *this,string *param_1)

{
  char cVar1;
  int *piVar2;
  short sVar3;
  BoneManager *this_00;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  string *this_01;
  int iVar8;
  int local_16c;
  int local_168;
  int local_164;
  char *local_15c [83];
  
  iVar6 = *(int *)(this + 0x17c);
  if (iVar6 != 0) {
    this_01 = (string *)local_15c;
    std::string::string(this_01,param_1);
    local_15c[0][*(int *)(local_15c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    cVar1 = *local_15c[0];
    pcVar5 = local_15c[0];
    while (cVar1 != '\0') {
      if (cVar1 == '_') {
        *pcVar5 = ' ';
      }
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    iVar8 = iVar6;
    this_00 = (BoneManager *)anim::BoneManager::getInstance();
    sVar3 = anim::BoneManager::getBoneNameIndex(this_00,this_01);
    iVar4 = (int)sVar3;
    sVar3 = anim::Skeleton::getBoneIndex(*(Skeleton **)(this + 0x17c),sVar3);
    iVar7 = (int)sVar3;
    if (iVar7 == -1) {
      LOCK();
      piVar2 = (int *)(local_15c[0] + -4);
      iVar6 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    else {
      local_16c = (**(code **)(*(int *)this + 0x8c))(this,iVar4,iVar6,iVar8);
      local_16c = local_16c + -1;
      piVar2 = *(int **)(this + 0x184);
      local_164 = iVar7;
      if (piVar2 == *(int **)(this + 0x188)) {
        std::
        vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
        ::_M_insert_aux((vector<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton,std::allocator<dice::ref2::world::internalAnimatedBundle::ChildToSkeleton>>
                         *)(this + 0x180),*(undefined4 *)(this + 0x184),&local_16c,local_16c);
      }
      else {
        iVar6 = 0;
        if (piVar2 != (int *)0x0) {
          *piVar2 = local_16c;
          piVar2[1] = local_168;
          piVar2[2] = iVar7;
          iVar6 = *(int *)(this + 0x184);
        }
        *(int *)(this + 0x184) = iVar6 + 0xc;
      }
      LOCK();
      piVar2 = (int *)(local_15c[0] + -4);
      iVar6 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
    }
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  return;
}

