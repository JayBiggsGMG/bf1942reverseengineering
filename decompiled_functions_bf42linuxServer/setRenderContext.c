// Original: setRenderContext
// Cleaned: setRenderContext
// Address: 0x0819F810


/* dice::ref2::world::ObjectDrawer::setRenderContext(dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::world::ObjectDrawer::setRenderContext(ObjectDrawer *this,IRenderContext *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x24) = 0;
  }
  *(IRenderContext **)(this + 0x24) = param_1;
  if (param_1 != (IRenderContext *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}

