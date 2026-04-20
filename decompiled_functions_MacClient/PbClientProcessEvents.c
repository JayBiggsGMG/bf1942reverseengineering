/*
 * Program: Battlefield 1942
 * Function: _PbClientProcessEvents
 * Entry: 0002d67c
 * Naming: semantic
 */


void _PbClientProcessEvents(void)

{
  if (DAT_0097f4e8 != 0) {
    if (DAT_0097f378 == 0) {
      if (DAT_0097f380 != 0) {
        stPbCl::AddPbEvent((stPbCl *)&_pbcl,0x10,0,"",0);
      }
    }
    else if (DAT_0097f380 == 0) {
      if (DAT_0097f4fc != (code *)0x0) {
        (*DAT_0097f4fc)(&_pbcl,0);
      }
    }
    else {
      stPbCl::UnloadClientDll((stPbCl *)&_pbcl);
    }
  }
  return;
}


