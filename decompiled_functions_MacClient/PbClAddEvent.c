/*
 * Program: Battlefield 1942
 * Function: _PbClAddEvent
 * Entry: 0002d42c
 * Naming: semantic
 */


void _PbClAddEvent(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  if (DAT_0097f4e8 == 0) {
    return;
  }
  if ((DAT_0097f380 != 0) || (DAT_0097f378 == 0)) {
    if (DAT_0097f378 != 0) {
      stPbCl::UnloadClientDll((stPbCl *)&_pbcl);
      return;
    }
    iVar1 = stPbCl::LoadClientDll((stPbCl *)&_pbcl);
    if (iVar1 != 0) {
      return;
    }
  }
  (*DAT_0097f4f8)(&_pbcl,param_1,param_2,param_3,0);
  return;
}


