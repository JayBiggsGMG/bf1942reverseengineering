/*
 * Program: Battlefield 1942
 * Function: _ResetEvent
 * Entry: 00029d3c
 * Naming: semantic
 */


undefined8 _ResetEvent(EventHANDLE *param_1)

{
  if (param_1 != (EventHANDLE *)0x0) {
    EventHANDLE::ResetEvent(param_1);
  }
  return 1;
}


