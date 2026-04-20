/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRadio::receiveBroadCast
 * Entry: 00728e7c
 * Naming: semantic
 */


/* dice::bf::ai::AIRadio::receiveBroadCast(dice::bf::menu::RadioMessage, int) */

void __thiscall dice::bf::ai::AIRadio::receiveBroadCast(AIRadio *this,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(this + 4) + param_3 * 4);
  fVar1 = *(float *)(iVar2 + param_2 * 4);
  *(float *)(iVar2 + param_2 * 4) =
       *(float *)(*(int *)this + param_2 * 0xc + 8) * (1.0 - fVar1) + fVar1;
  return;
}


