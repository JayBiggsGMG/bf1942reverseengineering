/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::graphicDetailHasChanged
 * Entry: 005c2d58
 * Naming: semantic
 */


/* dice::bf::RenderSetup::graphicDetailHasChanged() */

void dice::bf::RenderSetup::graphicDetailHasChanged(void)

{
  int *piVar1;
  double dVar2;
  
  dVar2 = (double)*(float *)(setup + 0x330);
  piVar1 = (int *)getPatchShaderBuilder();
  (**(code **)(*piVar1 + 0x98))(piVar1,0.5 <= dVar2);
  (**(code **)(*piVar1 + 0xa0))(piVar1,0);
  return;
}


