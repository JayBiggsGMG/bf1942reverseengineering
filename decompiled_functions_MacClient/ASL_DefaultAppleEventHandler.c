/*
 * Program: Battlefield 1942
 * Function: ASL::DefaultAppleEventHandler
 * Entry: 0000569c
 * Naming: semantic
 */


/* ASL::DefaultAppleEventHandler(AEDesc*, AEDesc*, long) */

undefined8 ASL::DefaultAppleEventHandler(AEDesc *param_1,AEDesc *param_2,long param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined1 auStack_20 [4];
  uint local_1c;
  int local_18 [6];
  
  uVar2 = 0;
  if (param_3 == 0x71756974) {
    DoQuit();
  }
  else if ((param_3 < 0x71756974) && (param_3 == 0x6f617070)) {
    local_1c = 0;
    mAECmdLine = 0;
    uVar2 = _AEGetParamPtr(param_1,0x70726474,0x54455854,auStack_20,&mAECmdLine,0x3fe,&local_1c);
    piVar1 = local_18;
    if (DAT_008f1024 < local_1c) {
      piVar1 = (int *)&DAT_008f1024;
    }
    (&mAECmdLine)[*piVar1] = 0;
  }
  return uVar2;
}


