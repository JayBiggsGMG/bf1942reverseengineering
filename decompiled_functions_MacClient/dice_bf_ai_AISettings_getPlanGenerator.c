/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::getPlanGenerator
 * Entry: 007252ec
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::getPlanGenerator(int, int) const */

undefined4 __thiscall
dice::bf::ai::AISettings::getPlanGenerator(AISettings *this,int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 0x40) + param_1 * 4) + param_2 * 4);
}


