/*
 * Program: Battlefield 1942
 * Function: FUN_0000d7cc
 * Entry: 0000d7cc
 * Naming: address-based
 */


int FUN_0000d7cc(void)

{
  if (DAT_0097e418 == 0) {
    DAT_0097e418 = _NewEventHandlerUPP(&DAT_0000d440);
  }
  return DAT_0097e418;
}


