/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::OverHeatRecover::setRecoverData
 * Entry: 00431704
 * Naming: semantic
 */


/* dice::bf::menu::OverHeatRecover::setRecoverData(int, float) */

void __thiscall
dice::bf::menu::OverHeatRecover::setRecoverData(OverHeatRecover *this,int param_1,float param_2)

{
  *(int *)(this + 0xc) = param_1;
  *(float *)(this + 0x10) = param_2;
  return;
}


