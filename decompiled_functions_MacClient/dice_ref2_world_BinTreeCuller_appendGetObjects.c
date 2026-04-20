/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::appendGetObjects
 * Entry: 0019e0dc
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::appendGetObjects(dice::ref2::Vec3 const&, float,
   std::vector<unsigned int, dice::ref2::world::ICuller::CullerAlloc<unsigned int> >&,
   dice::ref2::world::ObjectPredicator*) */

void dice::ref2::world::BinTreeCuller::appendGetObjects
               (Vec3 *param_1,float param_2,vector *param_3,ObjectPredicator *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(param_1 + 0xc) = in_r7;
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)param_3;
    uVar2 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    *(float *)(param_1 + 0x4c) = param_2;
    *(undefined4 *)(param_1 + 0x224) = in_r6;
    getObjectsByOriginAndRadius((BinTreeCuller *)param_1,*(Node **)(param_1 + 8));
  }
  return;
}


