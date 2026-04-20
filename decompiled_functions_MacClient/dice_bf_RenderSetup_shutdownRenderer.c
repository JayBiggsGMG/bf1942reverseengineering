/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::shutdownRenderer
 * Entry: 005c2750
 * Naming: semantic
 */


/* dice::bf::RenderSetup::shutdownRenderer() */

undefined8 __thiscall dice::bf::RenderSetup::shutdownRenderer(RenderSetup *this)

{
  SimpleLineGraphD3D *this_00;
  int *piVar1;
  undefined8 uVar2;
  
  this_00 = *(SimpleLineGraphD3D **)(this + 0xd4);
  if (this_00 != (SimpleLineGraphD3D *)0x0) {
    ref2::rend::SimpleLineGraphD3D::~SimpleLineGraphD3D(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0xd4) = 0;
  }
  piVar1 = *(int **)(setup + 0x90);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,winMessageHandler);
  }
  uVar2 = 1;
  if (ref2::rend::renderer != (int *)0x0) {
    uVar2 = (**(code **)(*ref2::rend::renderer + 0x10))();
  }
  return uVar2;
}


