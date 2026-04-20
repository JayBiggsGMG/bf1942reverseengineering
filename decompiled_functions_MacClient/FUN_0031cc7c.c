/*
 * Program: Battlefield 1942
 * Function: FUN_0031cc7c
 * Entry: 0031cc7c
 * Naming: address-based
 */


undefined1 * FUN_0031cc7c(int param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar1 = (undefined1 *)(param_1 + 0xa2);
    *puVar1 = dice::ref2::geom::AnimatedMeshTemplate::m_forceSwSkinning;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    dice::ref2::geom::AnimatedMeshTemplate::m_forceSwSkinning = **(undefined1 **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


