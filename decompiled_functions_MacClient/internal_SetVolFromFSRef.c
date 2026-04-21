/*
 * Program: Battlefield 1942
 * Function: internal_SetVolFromFSRef
 * Entry: 00009778
 * Naming: semantic
 */


/* internal_SetVolFromFSRef(FSRef const*, FSRef*) */

short internal_SetVolFromFSRef(FSRef *param_1,FSRef *param_2)

{
  short sVar1;
  short local_b0 [2];
  long local_ac;
  ushort local_a8;
  undefined2 local_a6;
  undefined4 local_a0;
  
  if (param_1 == (FSRef *)0x0) {
    sVar1 = -0x32;
  }
  else {
    sVar1 = _FSGetCatalogInfo(param_1,0x16,&local_a8,0,0,0);
    if (sVar1 == 0) {
      if ((local_a8 & 0x10) == 0) {
        sVar1 = -0x32;
      }
      else {
        if (param_2 != (FSRef *)0x0) {
          sVar1 = _HGetVol(0,local_b0,&local_ac);
          if (sVar1 != 0) {
            return sVar1;
          }
          sVar1 = FSMakeFSRef(local_b0[0],local_ac,(uchar *)0x0,param_2);
          if (sVar1 != 0) {
            return sVar1;
          }
        }
        sVar1 = _HSetVol(0,local_a6,local_a0);
      }
    }
  }
  return sVar1;
}


