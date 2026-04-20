/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::draw
 * Entry: 003273ec
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::draw(std::vector<dice::ref2::geom::StandardMesh*,
   std::allocator<dice::ref2::geom::StandardMesh*> >&, __bool8) */

void dice::ref2::geom::StandardMeshRenderer::draw(int param_1,int *param_2)

{
  int *piVar1;
  
  if (param_2[1] != 0) {
    (**(code **)(**(int **)(param_1 + 0x98) + 0x2c))
              (*(int **)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x80),0);
    for (piVar1 = (int *)*param_2; piVar1 != (int *)(*param_2 + param_2[1] * 4); piVar1 = piVar1 + 1
        ) {
      g_depthWriteEnable =
           (byte)(((ulonglong)*(byte *)(*piVar1 + 0x5c) | 0xffffffffffffff00) -
                  (((ulonglong)*(byte *)(*piVar1 + 0x5c) - 0xff << 0x20) >> 0x21) >> 0x18) >> 7;
      BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
      realDraw((BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                *)*piVar1,*(IRenderView **)(param_1 + 0x80),*(IRenderContext **)(param_1 + 0x84));
    }
    g_depthWriteEnable = 1;
    (**(code **)(**(int **)(param_1 + 0x98) + 0x30))();
    if (param_2[1] != 0) {
      param_2[1] = 0;
    }
  }
  return;
}


