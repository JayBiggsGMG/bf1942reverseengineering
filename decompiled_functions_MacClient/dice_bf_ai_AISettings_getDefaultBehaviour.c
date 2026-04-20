/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::getDefaultBehaviour
 * Entry: 007252ac
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::getDefaultBehaviour(int) const */

undefined4 __thiscall dice::bf::ai::AISettings::getDefaultBehaviour(AISettings *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 0x3c) + param_1 * 4);
  if (iVar1 != -1) {
    return *(undefined4 *)(*(int *)(*(int *)(this + 0x38) + param_1 * 4) + iVar1 * 4);
  }
  return 0;
}


