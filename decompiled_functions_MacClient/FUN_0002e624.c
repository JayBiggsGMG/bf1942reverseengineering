/*
 * Program: Battlefield 1942
 * Function: FUN_0002e624
 * Entry: 0002e624
 * Naming: address-based
 */


int FUN_0002e624(void)

{
  if (DAT_0097f69c == 0) {
    DAT_0097f69c = _NewEventHandlerUPP(&LAB_0002e408);
  }
  return DAT_0097f69c;
}


