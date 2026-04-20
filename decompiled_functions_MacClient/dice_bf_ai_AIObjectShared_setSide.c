/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::setSide
 * Entry: 0066155c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::setSide(int) */

void __thiscall dice::bf::ai::AIObjectShared::setSide(AIObjectShared *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(this + 8) != param_1) {
    *(int *)(this + 8) = param_1;
    iVar1 = (**(code **)(*(int *)this + 0x98))(this,3);
    if (iVar1 != 0) {
      *(float *)(iVar1 + 0x14) = -1000.0;
    }
  }
  return;
}


