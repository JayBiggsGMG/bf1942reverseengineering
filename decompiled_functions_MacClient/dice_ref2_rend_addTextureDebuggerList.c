/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::addTextureDebuggerList
 * Entry: 00254394
 * Naming: semantic
 */


/* dice::ref2::rend::addTextureDebuggerList(dice::ref2::rend::ITexture*) */

void dice::ref2::rend::addTextureDebuggerList(ITexture *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0x1ec))(), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}


