/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::renderPlayers
 * Entry: 005c442c
 * Naming: semantic
 */


/* dice::bf::RenderSetup::renderPlayers(dice::ref2::rend::IRenderView*, __bool8&) */

void dice::bf::RenderSetup::renderPlayers(IRenderView *param_1,__bool8 *param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  if (param_1[0xda] != (IRenderView)0x0) {
    puVar2 = *(undefined4 **)(setup + 0x1ac);
    while( true ) {
      if ((puVar2 == (undefined4 *)(*(int *)(setup + 0x1ac) + *(int *)(setup + 0x1b0) * 4)) ||
         (lVar1 = (**(code **)(*game + 0x24))(game,*puVar2), lVar1 == 0)) break;
      renderWorld((BFPlayer *)param_1,(IRenderView *)lVar1,param_2);
      puVar2 = puVar2 + 1;
    }
  }
  return;
}


