/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::setRenderContext
 * Entry: 001a0c54
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::setRenderContext(dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::world::ObjectDrawer::setRenderContext(ObjectDrawer *this,IRenderContext *param_1)

{
  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
    *(undefined4 *)(this + 0x24) = 0;
  }
  *(IRenderContext **)(this + 0x24) = param_1;
  if (param_1 != (IRenderContext *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}


