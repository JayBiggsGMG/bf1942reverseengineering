/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::getPosition
 * Entry: 001981f0
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::getPosition(int) */

void dice::ref2::world::BundleTemplate::getPosition(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_r4;
  uint in_r5;
  
  if (((int)in_r5 < 0) || (*(uint *)(in_r4 + 0x184) <= in_r5)) {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
  }
  else {
    iVar2 = *(int *)(*(int *)(in_r4 + 0x180) + in_r5 * 4);
    uVar1 = *(undefined4 *)(iVar2 + 0x48);
    *(undefined4 *)param_1 = *(undefined4 *)(iVar2 + 0x44);
    *(undefined4 *)(param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 0x4c);
  }
  return;
}


