/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::getBehaviour
 * Entry: 00725294
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::getBehaviour(int, int) const */

undefined4 __thiscall
dice::bf::ai::AISettings::getBehaviour(AISettings *this,int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x38) + param_1 * 4) + param_2 * 4);
}


