// Original: rearm
// Cleaned: rearm
// Address: 0x085DA1C0


/* dice::bf::ai::AIObjectArmament::rearm(float, int) */

void __thiscall
dice::bf::ai::AIObjectArmament::rearm(AIObjectArmament *this,float param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = (**(code **)(**(int **)(this + 4) + 0x28))(*(int **)(this + 4));
  if (iVar2 == param_2) {
    iVar2 = *(int *)(this + 8);
    for (uVar4 = 0; uVar4 < (uint)(*(int *)(this + 0xc) - iVar2 >> 2); uVar4 = uVar4 + 1) {
      piVar3 = (int *)(uVar4 * 4 + *(int *)(this + 8));
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x80))(piVar1,param_1,piVar3,piVar3);
        iVar2 = *(int *)(this + 8);
      }
    }
  }
  return;
}

