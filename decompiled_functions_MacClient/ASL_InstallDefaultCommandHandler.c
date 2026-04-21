/*
 * Program: Battlefield 1942
 * Function: ASL::InstallDefaultCommandHandler
 * Entry: 00005834
 * Naming: semantic
 */


/* ASL::InstallDefaultCommandHandler() */

void ASL::InstallDefaultCommandHandler(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  double local_20 [4];
  
  local_20[0] = 8.874058943450096e+170;
  uVar1 = _NewEventHandlerUPP(DefaultCommandHandler);
  uVar2 = _GetApplicationEventTarget();
  _InstallEventHandler(uVar2,uVar1,1,local_20,0,0);
  return;
}


