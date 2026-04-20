/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBIdle::reset
 * Entry: 006cde6c
 * Naming: semantic
 */


/* dice::bf::ai::BBIdle::reset(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::BBIdle::reset(BBIdle *this,Bot *param_1)

{
  int iVar1;
  double dVar2;
  
  dVar2 = 1.0;
  iVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  *(float *)(*(int *)(this + 0x1c) + iVar1 * 4) = (float)dVar2;
  return;
}


