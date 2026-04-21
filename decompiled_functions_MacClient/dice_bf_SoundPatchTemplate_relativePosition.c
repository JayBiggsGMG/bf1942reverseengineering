/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::relativePosition
 * Entry: 003d31c4
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::relativePosition(dice::ref2::Vec3) */

void dice::bf::SoundPatchTemplate::relativePosition
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x2c) = param_2;
  *(undefined4 *)(iVar1 + 0x30) = param_3;
  *(undefined4 *)(iVar1 + 0x34) = param_4;
  return;
}


