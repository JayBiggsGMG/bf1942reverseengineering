/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::setSkeletonCollisionBone
 * Entry: 003bb708
 * Naming: semantic
 */


/* dice::anim::Skeleton::setSkeletonCollisionBone(short, float, float, int) */

void dice::anim::Skeleton::setSkeletonCollisionBone
               (short param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  short sVar2;
  undefined4 in_r7;
  double dVar3;
  double dVar4;
  uint local_30;
  int local_2c [11];
  
  dVar4 = (double)param_3;
  dVar3 = (double)param_2;
  sVar2 = getBoneIndex((Skeleton *)(int)param_1,(short)param_4);
  local_2c[0] = (int)sVar2;
  if ((-1 < local_2c[0]) && (iVar1 = *(int *)(int)param_1 + sVar2 * 0xe8, *(int *)(iVar1 + 4) != 0))
  {
    *(float *)(iVar1 + 0xd0) = (float)dVar4;
    *(float *)(*(int *)(int)param_1 + local_2c[0] * 0xe8 + 0xd4) = (float)dVar3;
    *(undefined4 *)(*(int *)(int)param_1 + local_2c[0] * 0xe8 + 0xd8) = in_r7;
    local_30 = (uint)local_30._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)param_1 + 0x14,local_2c,local_30);
  }
  return;
}


