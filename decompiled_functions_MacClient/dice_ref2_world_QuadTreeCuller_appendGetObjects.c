/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::appendGetObjects
 * Entry: 001a906c
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::appendGetObjects(dice::ref2::Vec3 const&, float,
   std::vector<unsigned int, dice::ref2::world::ICuller::CullerAlloc<unsigned int> >&,
   dice::ref2::world::ObjectPredicator*) */

void dice::ref2::world::QuadTreeCuller::appendGetObjects
               (Vec3 *param_1,float param_2,vector *param_3,ObjectPredicator *param_4)

{
  undefined4 in_r6;
  undefined4 in_r7;
  
  *(undefined4 *)(param_1 + 0x20) = in_r6;
  *(undefined4 *)(param_1 + 0x28) = in_r7;
  *(vector **)(param_1 + 0x14) = param_3;
  *(float *)(param_1 + 0x18) = param_2;
  getPosAndRadiusObjects((QuadTreeCuller *)param_1,*(Node **)(param_1 + 0x6c));
  return;
}


