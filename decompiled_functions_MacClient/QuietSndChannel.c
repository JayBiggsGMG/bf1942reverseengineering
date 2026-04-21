/*
 * Program: Battlefield 1942
 * Function: QuietSndChannel
 * Entry: 00012670
 * Naming: semantic
 */


/* QuietSndChannel(SndChannel*) */

void QuietSndChannel(SndChannel *param_1)

{
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  
  if (param_1 != (SndChannel *)0x0) {
    local_1e = 0;
    local_20 = 4;
    local_1c = 0;
    _SndDoImmediate(param_1,&local_20);
    local_1e = 0;
    local_20 = 3;
    local_1c = 0;
    _SndDoImmediate(param_1,&local_20);
  }
  return;
}


