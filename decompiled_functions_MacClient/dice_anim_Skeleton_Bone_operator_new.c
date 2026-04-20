/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::Bone::operator.new[]
 * Entry: 008180d8
 * Naming: semantic
 */


/* dice::anim::Skeleton::Bone::operator new[](unsigned long) */

void * __thiscall dice::anim::Skeleton::Bone::operator_new__(Bone *this,ulong param_1)

{
  void *pvVar1;
  
  if (this < (Bone *)0x911) {
    pvVar1 = (void *)(**(code **)(*m_skeletonSmallBoneMemoryPool + 0xc))
                               (m_skeletonSmallBoneMemoryPool,this);
    *(undefined1 *)((int)pvVar1 + 0xe4) = 0;
  }
  else {
    pvVar1 = (void *)(**(code **)(*m_skeletonLargeBoneMemoryPool + 0xc))
                               (m_skeletonLargeBoneMemoryPool,this);
    *(undefined1 *)((int)pvVar1 + 0xe4) = 1;
  }
  return pvVar1;
}


