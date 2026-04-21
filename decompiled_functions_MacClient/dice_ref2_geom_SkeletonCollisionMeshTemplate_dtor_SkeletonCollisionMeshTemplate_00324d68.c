/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMeshTemplate::~SkeletonCollisionMeshTemplate
 * Entry: 00324d68
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::~SkeletonCollisionMeshTemplate() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::~SkeletonCollisionMeshTemplate
          (SkeletonCollisionMeshTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_00921030;
  if (*(void **)(this + 0x40) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x40));
  }
  std::string::~string((string *)(this + 0xc));
  operator_delete(this);
  return;
}


