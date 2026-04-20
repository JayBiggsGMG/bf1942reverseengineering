/*
 * Program: Battlefield 1942
 * Function: _PbClientTrapConsole
 * Entry: 0002d500
 * Naming: semantic
 */


void _PbClientTrapConsole(undefined8 param_1,undefined8 param_2)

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
  (*DAT_0097f4f8)(&_pbcl,0xe,param_2,param_1,0);
  return;
}


