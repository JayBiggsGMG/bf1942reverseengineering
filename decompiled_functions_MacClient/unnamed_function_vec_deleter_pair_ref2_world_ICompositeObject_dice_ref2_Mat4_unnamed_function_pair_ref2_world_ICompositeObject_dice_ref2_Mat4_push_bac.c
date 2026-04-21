/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>::push_back
 * Entry: 008c698c
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4>,
   std::allocator<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4> >
   >::push_back(std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4> const&,
   Metrowerks::int2type<1>) */

void std::
     __vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint local_10;
  
  uVar1 = param_1[1];
  if (uVar1 < (uint)param_1[2]) {
    uVar2 = *param_2;
    param_1[1] = uVar1 + 1;
    uVar5 = *(undefined8 *)(param_2 + 1);
    uVar4 = *(undefined8 *)(param_2 + 3);
    puVar3 = (undefined4 *)(uVar1 * 0x44 + *param_1);
    *puVar3 = uVar2;
    uVar6 = *(undefined8 *)(param_2 + 5);
    *(undefined8 *)(puVar3 + 1) = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 7);
    *(undefined8 *)(puVar3 + 3) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 9);
    *(undefined8 *)(puVar3 + 5) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0xb);
    *(undefined8 *)(puVar3 + 7) = uVar5;
    uVar5 = *(undefined8 *)(param_2 + 0xd);
    *(undefined8 *)(puVar3 + 9) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0xf);
    *(undefined8 *)(puVar3 + 0xb) = uVar6;
    *(undefined8 *)(puVar3 + 0xd) = uVar5;
    *(undefined8 *)(puVar3 + 0xf) = uVar4;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


