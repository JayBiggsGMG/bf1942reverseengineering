/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::setRenderView
 * Entry: 001a0bd4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::setRenderView(dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::world::ObjectDrawer::setRenderView(ObjectDrawer *this,IRenderView *param_1)

{
  if (*(int **)(this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x20) + 4))();
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(IRenderView **)(this + 0x20) = param_1;
  if (param_1 != (IRenderView *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}


