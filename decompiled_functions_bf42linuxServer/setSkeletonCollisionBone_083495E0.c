// Original: setSkeletonCollisionBone
// Cleaned: setSkeletonCollisionBone
// Address: 0x083495E0


/* dice::anim::Skeleton::setSkeletonCollisionBone(short, float, float, int) */

void __thiscall
dice::anim::Skeleton::setSkeletonCollisionBone
          (Skeleton *this,short param_1,float param_2,float param_3,int param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int local_10;
  
  sVar2 = getBoneIndex(this,param_1);
  local_10 = (int)sVar2;
  if (-1 < local_10) {
    iVar3 = local_10 * 0xe8;
    if (*(int *)(*(int *)this + 4 + iVar3) != 0) {
      *(float *)(*(int *)this + 0xd0 + iVar3) = param_3;
      *(float *)(*(int *)this + 0xd4 + iVar3) = param_2;
      *(int *)(*(int *)this + 0xd8 + iVar3) = param_4;
      piVar1 = *(int **)(this + 0x18);
      if (piVar1 == *(int **)(this + 0x1c)) {
        std::vector<int,std::allocator<int>>::_M_insert_aux
                  ((vector<int,std::allocator<int>> *)(this + 0x14),*(undefined4 *)(this + 0x18),
                   &local_10,local_10);
      }
      else {
        iVar3 = 0;
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_10;
          iVar3 = *(int *)(this + 0x18);
        }
        *(int *)(this + 0x18) = iVar3 + 4;
      }
    }
  }
  return;
}

