/*
 * Program: Battlefield 1942
 * Function: FUN_0005ac7c
 * Entry: 0005ac7c
 * Naming: address-based
 */


undefined4 * FUN_0005ac7c(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined4 *)(param_1 + 0xa4);
    *puVar2 = dice::ref2::world::ListenerBF::m_fDopplerFactor;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::ListenerBF::setDopplerFactor(fVar1);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


