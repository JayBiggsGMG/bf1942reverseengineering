/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setSkeletonCollisionBone
 * Entry: 000de3dc
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setSkeletonCollisionBone(std::string const&, float, float,
   int) */

void dice::ref2::world::BFSoldierTemplate::setSkeletonCollisionBone
               (string *param_1,float param_2,float param_3,int param_4)

{
  BoneManager *this;
  short sVar1;
  double dVar2;
  double dVar3;
  string local_30;
  char local_2f [7];
  char *local_28;
  
  dVar3 = (double)param_3;
  dVar2 = (double)param_2;
  if (*(int *)(param_1 + 0x2c4) != 0) {
    std::string::string(&local_30,(string *)param_4);
    if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
      local_28 = local_2f;
    }
    for (; *local_28 != '\0'; local_28 = local_28 + 1) {
      if (*local_28 == '_') {
        *local_28 = ' ';
      }
    }
    this = (BoneManager *)anim::BoneManager::getInstance();
    sVar1 = anim::BoneManager::getBoneNameIndex(this,&local_30);
    anim::Skeleton::setSkeletonCollisionBone
              ((short)*(undefined4 *)(param_1 + 0x2c4),(float)dVar2,(float)dVar3,(int)sVar1);
    std::string::~string(&local_30);
  }
  return;
}


