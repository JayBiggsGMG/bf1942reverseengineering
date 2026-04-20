/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::checkMatroxModes
 * Entry: 005cb2f8
 * Naming: semantic
 */


/* dice::bf::RenderSetup::checkMatroxModes(int, int) */

ulonglong __thiscall
dice::bf::RenderSetup::checkMatroxModes(RenderSetup *this,int param_1,int param_2)

{
  return (ulonglong)(LZCOUNT(param_1 * 3 + param_2 * -0xc) << 0x20) >> 0x25;
}


