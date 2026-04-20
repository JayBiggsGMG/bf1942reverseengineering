// Original: addSkeletonIK
// Cleaned: addSkeletonIK
// Address: 0x0826DD20


/* dice::ref2::world::AnimatedBundleTemplate::addSkeletonIK(std::string const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::AnimatedBundleTemplate::addSkeletonIK
          (AnimatedBundleTemplate *this,string *param_1,Vec3 *param_2,Vec3 *param_3)

{
  char cVar1;
  short *psVar2;
  undefined2 uVar3;
  BoneManager *this_00;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  BaseMatrix4 *pBVar7;
  int *piVar8;
  short *psVar9;
  string *this_01;
  int local_8c [6];
  BaseMatrix4 local_74 [72];
  char *local_2c [7];
  
  this_01 = (string *)local_2c;
  std::string::string(this_01,param_1);
  local_2c[0][*(int *)(local_2c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  cVar1 = *local_2c[0];
  pcVar5 = local_2c[0];
  while (cVar1 != '\0') {
    if (cVar1 == '_') {
      *pcVar5 = ' ';
    }
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  local_8c[3] = 0;
  local_8c[4] = 0;
  local_8c[5] = 0;
  BaseMatrix4<float>::BaseMatrix4();
  this_00 = (BoneManager *)anim::BoneManager::getInstance();
  uVar3 = anim::BoneManager::getBoneNameIndex(this_00,this_01);
  local_8c[0] = CONCAT22(local_8c[0]._2_2_,uVar3);
  local_8c[3] = *(int *)param_2;
  local_8c[4] = *(int *)(param_2 + 4);
  local_8c[5] = *(int *)(param_2 + 8);
  setRotation<float>(local_74,(BaseVector3 *)param_3);
  psVar9 = *(short **)(this + 0x154);
  do {
    psVar2 = psVar9;
    if (psVar2 == *(short **)(this + 0x158)) {
      iVar4 = (**(code **)(*(int *)this + 0x8c))(this);
      local_8c[1] = iVar4 + -1;
      local_8c[2] = 0xffffffff;
      piVar8 = *(int **)(this + 0x158);
      if (piVar8 == *(int **)(this + 0x15c)) {
        std::
        vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
        ::_M_insert_aux((vector<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
                         *)(this + 0x154),*(undefined4 *)(this + 0x158),local_8c,iVar4 + -1);
      }
      else {
        iVar4 = 0;
        if (piVar8 != (int *)0x0) {
          piVar6 = local_8c;
          for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar8 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar8 = piVar8 + 1;
          }
          iVar4 = *(int *)(this + 0x158);
        }
        *(int *)(this + 0x158) = iVar4 + 0x58;
      }
      goto LAB_0826de45;
    }
    psVar9 = psVar2 + 0x2c;
  } while (*psVar2 != (short)local_8c[0]);
  *(int *)(psVar2 + 6) = local_8c[3];
  *(int *)(psVar2 + 8) = local_8c[4];
  *(int *)(psVar2 + 10) = local_8c[5];
  pBVar7 = local_74;
  psVar9 = psVar2 + 0xc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)psVar9 = *(undefined4 *)pBVar7;
    pBVar7 = pBVar7 + 4;
    psVar9 = psVar9 + 2;
  }
LAB_0826de45:
  LOCK();
  piVar8 = (int *)(local_2c[0] + -4);
  iVar4 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

