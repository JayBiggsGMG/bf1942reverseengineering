// Original: getDefaultBehaviour
// Cleaned: getDefaultBehaviour
// Address: 0x0848ADF0


/* dice::bf::ai::AISettings::getDefaultBehaviour(int) const */

undefined4 __thiscall dice::bf::ai::AISettings::getDefaultBehaviour(AISettings *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(this + 0x3c) + param_1 * 4);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(this + 0x38) + param_1 * 4) + iVar1 * 4);
  }
  return uVar2;
}

