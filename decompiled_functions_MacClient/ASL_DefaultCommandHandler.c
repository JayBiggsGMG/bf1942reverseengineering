/*
 * Program: Battlefield 1942
 * Function: ASL::DefaultCommandHandler
 * Entry: 00005898
 * Naming: semantic
 */


/* ASL::DefaultCommandHandler(OpaqueEventHandlerCallRef*, OpaqueEventRef*, void*) */

undefined8
ASL::DefaultCommandHandler(OpaqueEventHandlerCallRef *param_1,OpaqueEventRef *param_2,void *param_3)

{
  undefined1 auStack_20 [4];
  int local_1c;
  
  _GetEventParameter(param_2,0x2d2d2d2d,0x68636d64,0,0xe,0,auStack_20);
  if (local_1c == 0x70726566) {
    DoPreferences();
    return 0;
  }
  if (local_1c < 0x70726566) {
    if (local_1c == 0x61626f75) {
      DoAbout();
      return 0;
    }
    if ((local_1c < 0x61626f75) && (local_1c == 0x546f6767)) {
      DoToggleGameDisplay();
      return 0;
    }
  }
  else if (local_1c == 0x71756974) {
    DoQuit();
    return 0;
  }
  return 0xffffffffffffd96e;
}


