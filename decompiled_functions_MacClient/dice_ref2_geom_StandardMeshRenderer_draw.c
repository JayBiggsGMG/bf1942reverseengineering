/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::draw
 * Entry: 00327320
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::draw(std::vector<dice::ref2::geom::AnimatedMesh*,
   std::allocator<dice::ref2::geom::AnimatedMesh*> >&, __bool8) */

void dice::ref2::geom::StandardMeshRenderer::draw(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2[1] != 0) {
    (**(code **)(**(int **)(param_1 + 0x98) + 0x2c))
              (*(int **)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x80),0);
    for (puVar1 = (undefined4 *)*param_2; puVar1 != (undefined4 *)(*param_2 + param_2[1] * 4);
        puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x194))
                ((int *)*puVar1,*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84));
    }
    (**(code **)(**(int **)(param_1 + 0x98) + 0x30))();
    if (param_2[1] != 0) {
      param_2[1] = 0;
    }
  }
  return;
}


