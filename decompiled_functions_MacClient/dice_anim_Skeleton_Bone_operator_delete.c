/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::Bone::operator.delete[]
 * Entry: 00818158
 * Naming: semantic
 */


/* dice::anim::Skeleton::Bone::operator delete[](void*) */

void __thiscall dice::anim::Skeleton::Bone::operator_delete__(Bone *this,void *param_1)

{
  if (this[0xe4] == (Bone)0x0) {
    (**(code **)(*m_skeletonSmallBoneMemoryPool + 0x10))(m_skeletonSmallBoneMemoryPool,this);
  }
  else {
    (**(code **)(*m_skeletonLargeBoneMemoryPool + 0x10))(m_skeletonLargeBoneMemoryPool,this);
  }
  return;
}


