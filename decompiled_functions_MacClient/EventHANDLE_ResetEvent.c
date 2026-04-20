/*
 * Program: Battlefield 1942
 * Function: EventHANDLE::ResetEvent
 * Entry: 000296b4
 * Naming: semantic
 */


/* EventHANDLE::ResetEvent() */

undefined8 __thiscall EventHANDLE::ResetEvent(EventHANDLE *this)

{
  this[8] = (EventHANDLE)0x0;
  return 1;
}


