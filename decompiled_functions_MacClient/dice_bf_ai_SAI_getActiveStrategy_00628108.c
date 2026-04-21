/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::getActiveStrategy
 * Entry: 00628108
 * Naming: semantic
 */


/* dice::bf::ai::SAI::getActiveStrategy(float&, float&, float&) */

undefined4 __thiscall
dice::bf::ai::SAI::getActiveStrategy(SAI *this,float *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  
  if (*(float **)(this + 0x120) == (float *)(*(int *)(this + 0x114) + *(int *)(this + 0x118) * 0x14)
     ) {
    *param_1 = 0.0;
    *param_2 = 0.0;
    *param_3 = 0.0;
    uVar1 = *(undefined4 *)(*(int *)(this + 0x120) + 0x10);
  }
  else {
    *param_1 = **(float **)(this + 0x120);
    *param_2 = *(float *)(*(int *)(this + 0x120) + 4);
    *param_3 = *(float *)(*(int *)(this + 0x120) + 8);
    uVar1 = *(undefined4 *)(*(int *)(this + 0x120) + 0x10);
  }
  return uVar1;
}


