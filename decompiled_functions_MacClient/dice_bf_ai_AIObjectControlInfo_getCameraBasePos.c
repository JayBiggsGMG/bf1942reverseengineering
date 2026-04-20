/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectControlInfo::getCameraBasePos
 * Entry: 006590a0
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectControlInfo::getCameraBasePos(dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraBasePos(AIObjectControlInfo *this,Vec3 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(this + 4) + 0x20))();
  iVar1 = *(int *)(this + 8);
  *(float *)param_1 =
       *(float *)(iVar1 + 0xb0) +
       *(float *)(iVar2 + 0x38) * *(float *)(iVar1 + 0xa0) +
       *(float *)(iVar2 + 0x30) * *(float *)(iVar1 + 0x80) +
       *(float *)(iVar2 + 0x34) * *(float *)(iVar1 + 0x90);
  *(float *)(param_1 + 4) =
       *(float *)(iVar1 + 0xb4) +
       *(float *)(iVar2 + 0x38) * *(float *)(iVar1 + 0xa4) +
       *(float *)(iVar2 + 0x30) * *(float *)(iVar1 + 0x84) +
       *(float *)(iVar2 + 0x34) * *(float *)(iVar1 + 0x94);
  *(float *)(param_1 + 8) =
       *(float *)(iVar1 + 0xb8) +
       *(float *)(iVar2 + 0x38) * *(float *)(iVar1 + 0xa8) +
       *(float *)(iVar2 + 0x30) * *(float *)(iVar1 + 0x88) +
       *(float *)(iVar2 + 0x34) * *(float *)(iVar1 + 0x98);
  return;
}


