/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SkeletonCollisionMeshTemplate::setName
 * Entry: 00324e34
 * Naming: semantic
 */


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::setName(std::string const&) */

void __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::setName
          (SkeletonCollisionMeshTemplate *this,string *param_1)

{
  std::string::assign((string *)(this + 0xc),param_1);
  return;
}


