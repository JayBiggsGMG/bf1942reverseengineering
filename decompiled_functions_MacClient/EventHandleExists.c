/*
 * Program: Battlefield 1942
 * Function: _EventHandleExists
 * Entry: 0002992c
 * Naming: semantic
 */


/* _EventHandleExists(EventHANDLE*) */

ulonglong _EventHandleExists(EventHANDLE *param_1)

{
  int *piVar1;
  
  for (piVar1 = DAT_0097f1a4;
      (piVar1 != DAT_0097f1a4 + DAT_0097f1a8 && ((EventHANDLE *)*piVar1 != param_1));
      piVar1 = piVar1 + 1) {
  }
  return ((ulonglong)
          (uint)((int)(DAT_0097f1a4 + DAT_0097f1a8) - (int)piVar1 |
                (int)piVar1 - (int)(DAT_0097f1a4 + DAT_0097f1a8)) << 0x20) >> 0x3f;
}


