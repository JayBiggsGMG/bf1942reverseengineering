/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setCameraBlink
 * Entry: 0042108c
 * Naming: semantic
 */


/* dice::bf::BfMenu::setCameraBlink(float, float) */

void __thiscall dice::bf::BfMenu::setCameraBlink(BfMenu *this,float param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x4d0);
  *(float *)(iVar1 + 0xec) = param_1;
  *(float *)(iVar1 + 0xf0) = param_2;
  return;
}


