/*
 * Program: Battlefield 1942
 * Function: ResetSndChannel
 * Entry: 000125fc
 * Naming: semantic
 */


/* ResetSndChannel(SndChannel*) */

void ResetSndChannel(SndChannel *param_1)

{
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  
  if (param_1 != (SndChannel *)0x0) {
    local_20 = 0x56;
    local_1e = 0;
    local_1c = 0x10000;
    _SndDoImmediate(param_1,&local_20);
    local_1c = 0x1000100;
    local_20 = 0x2e;
    local_1e = 0;
    _SndDoImmediate(param_1,&local_20);
  }
  return;
}


