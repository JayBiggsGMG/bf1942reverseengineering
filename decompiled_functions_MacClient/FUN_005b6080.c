/*
 * Program: Battlefield 1942
 * Function: FUN_005b6080
 * Entry: 005b6080
 * Naming: address-based
 */


void FUN_005b6080(Vec3 *param_1)

{
  dice::ref2::Vec3::operator=
            ((Vec3 *)&dice::ref2::geom::AnimatedMeshTemplate::mGlobalAmbientColor,param_1);
  return;
}


