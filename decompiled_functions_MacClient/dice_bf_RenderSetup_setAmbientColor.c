/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::setAmbientColor
 * Entry: 005cad74
 * Naming: semantic
 */


/* dice::bf::RenderSetup::setAmbientColor(dice::ref2::Vec3) */

void dice::bf::RenderSetup::setAmbientColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  (**(code **)(*ref2::geom::standardMeshRenderer + 0x78))
            (ref2::geom::standardMeshRenderer,param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = uStack0000001c;
  *(undefined4 *)(param_1 + 0x7c) = uStack00000020;
  *(undefined4 *)(param_1 + 0x80) = uStack00000024;
  return;
}


