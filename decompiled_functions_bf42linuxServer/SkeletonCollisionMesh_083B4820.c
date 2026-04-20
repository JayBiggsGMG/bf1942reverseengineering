// Original: ~SkeletonCollisionMesh
// Cleaned: SkeletonCollisionMesh
// Address: 0x083B4820


/* dice::ref2::geom::SkeletonCollisionMesh::~SkeletonCollisionMesh() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMesh::~SkeletonCollisionMesh(SkeletonCollisionMesh *this)

{
  undefined4 uVar1;
  undefined4 extraout_EAX;
  
  *(undefined ***)this = &PTR_addRef_086f4c88;
  *(undefined ***)(this + 4) = &PTR_addRef_086f4cf8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f4d10;
  uVar1 = 0;
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
    uVar1 = extraout_EAX;
  }
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this,uVar1,uVar1);
  return;
}

