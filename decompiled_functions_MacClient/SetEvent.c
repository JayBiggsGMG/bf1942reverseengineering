/*
 * Program: Battlefield 1942
 * Function: _SetEvent
 * Entry: 00029d10
 * Naming: semantic
 */


undefined8 _SetEvent(EventHANDLE *param_1)

{
  if (param_1 != (EventHANDLE *)0x0) {
    EventHANDLE::SetEvent(param_1);
  }
  return 1;
}


