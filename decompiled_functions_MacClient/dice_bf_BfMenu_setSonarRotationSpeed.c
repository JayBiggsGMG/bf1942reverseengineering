/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setSonarRotationSpeed
 * Entry: 004210bc
 * Naming: semantic
 */


/* dice::bf::BfMenu::setSonarRotationSpeed(float) */

void __thiscall dice::bf::BfMenu::setSonarRotationSpeed(BfMenu *this,float param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x4d0);
  *(float *)(iVar1 + 0x110) = param_1;
  *(float *)(iVar1 + 0x114) = param_1 / 3.1415927;
  return;
}


