/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMeshTemplate::queryInterface
 * Entry: 00868df0
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::queryInterface(unsigned int) const */

SkeletonCollisionMeshTemplate * __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::queryInterface
          (SkeletonCollisionMeshTemplate *this,uint param_1)

{
  if (((param_1 != 1) && (param_1 != 2)) && (param_1 != 0x17701fff)) {
    this = (SkeletonCollisionMeshTemplate *)0x0;
  }
  return this;
}


