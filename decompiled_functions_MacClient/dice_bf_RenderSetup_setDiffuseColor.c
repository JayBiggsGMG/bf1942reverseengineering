/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setDiffuseColor
 * Entry: 005cacc4
 * Naming: semantic
 */


/* dice::bf::RenderSetup::setDiffuseColor(dice::ref2::Vec3) */

void dice::bf::RenderSetup::setDiffuseColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  *(undefined4 *)(param_1 + 0x60) = param_2;
  *(undefined4 *)(param_1 + 100) = param_3;
  *(undefined4 *)(param_1 + 0x68) = param_4;
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  (**(code **)(*ref2::geom::standardMeshRenderer + 0x70))
            (ref2::geom::standardMeshRenderer,param_1 + 0x60);
  return;
}


