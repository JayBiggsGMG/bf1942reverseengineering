// Original: getCameraBaseDof
// Cleaned: getCameraBaseDof
// Address: 0x085DAD00


/* dice::bf::ai::AIObjectControlInfo::getCameraBaseDof(dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::AIObjectControlInfo::getCameraBaseDof(AIObjectControlInfo *this,Vec3 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(this + 4) + 0x20))(*(int **)(this + 4));
  iVar1 = *(int *)(this + 8);
  *(float *)param_1 =
       *(float *)(iVar1 + 0xa0) * *(float *)(iVar2 + 0x28) +
       *(float *)(iVar1 + 0x90) * *(float *)(iVar2 + 0x24) +
       *(float *)(iVar1 + 0x80) * *(float *)(iVar2 + 0x20);
  *(float *)(param_1 + 4) =
       *(float *)(iVar1 + 0xa4) * *(float *)(iVar2 + 0x28) +
       *(float *)(iVar1 + 0x94) * *(float *)(iVar2 + 0x24) +
       *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x20);
  *(float *)(param_1 + 8) =
       *(float *)(iVar1 + 0xa8) * *(float *)(iVar2 + 0x28) +
       *(float *)(iVar1 + 0x98) * *(float *)(iVar2 + 0x24) +
       *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x20);
  return;
}

