/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::getObjects
 * Entry: 001a9010
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::getObjects(dice::ref2::Vec3 const&, float,
   std::vector<unsigned int, dice::ref2::world::ICuller::CullerAlloc<unsigned int> >&,
   dice::ref2::world::ObjectPredicator*) */

void dice::ref2::world::QuadTreeCuller::getObjects
               (Vec3 *param_1,float param_2,vector *param_3,ObjectPredicator *param_4)

{
  undefined4 in_r6;
  undefined4 in_r7;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(undefined4 *)(param_1 + 0x20) = in_r6;
    *(undefined4 *)(param_1 + 0x28) = in_r7;
    *(vector **)(param_1 + 0x14) = param_3;
    *(float *)(param_1 + 0x18) = param_2;
    getPosAndRadiusObjects((QuadTreeCuller *)param_1,*(Node **)(param_1 + 0x6c));
  }
  return;
}


