/*
 * Program: Battlefield 1942
 * Function: FUN_000baf28
 * Entry: 000baf28
 * Naming: address-based
 */


undefined1 * FUN_000baf28(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    puVar2 = (undefined1 *)(param_1 + 0xa2);
    *puVar2 = (char)((ulonglong)
                     (LZCOUNT((uint)dice::ref2::world::Emitter::mDebugNoParticles) << 0x20) >> 0x25)
    ;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    bVar1 = **(byte **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::Emitter::mDebugNoParticles =
         (byte)((ulonglong)(LZCOUNT((uint)bVar1) << 0x20) >> 0x25);
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


