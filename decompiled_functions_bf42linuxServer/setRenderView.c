// Original: setRenderView
// Cleaned: setRenderView
// Address: 0x0819F7B0


/* dice::ref2::world::ObjectDrawer::setRenderView(dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::world::ObjectDrawer::setRenderView(ObjectDrawer *this,IRenderView *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x20) = 0;
  }
  *(IRenderView **)(this + 0x20) = param_1;
  if (param_1 != (IRenderView *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}

