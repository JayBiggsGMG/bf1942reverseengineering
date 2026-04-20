/*
 * Program: Battlefield 1942
 * Function: _PbSvAddEvent
 * Entry: 0002d7d8
 * Naming: semantic
 */


void _PbSvAddEvent(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
  if (DAT_0097f668 == 0) {
    return;
  }
  if ((DAT_0097f664 != 0) || (DAT_0097f534 == 0)) {
    if (DAT_0097f534 != 0) {
      stPbSv::UnloadServerDll((stPbSv *)&_pbsv);
      return;
    }
    iVar1 = stPbSv::LoadServerDll((stPbSv *)&_pbsv);
    if (iVar1 != 0) {
      return;
    }
  }
  (*DAT_0097f678)(&_pbsv,param_1,param_2,param_3,param_4,0);
  return;
}


