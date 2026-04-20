/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::renderTerrainEditor
 * Entry: 005c44dc
 * Naming: semantic
 */


/* dice::bf::RenderSetup::renderTerrainEditor(dice::ref2::rend::IRenderView*, __bool8&) */

void dice::bf::RenderSetup::renderTerrainEditor(IRenderView *param_1,__bool8 *param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac));
  if (lVar1 != 0) {
    renderWorld((BFPlayer *)param_1,(IRenderView *)lVar1,param_2);
  }
  return;
}


