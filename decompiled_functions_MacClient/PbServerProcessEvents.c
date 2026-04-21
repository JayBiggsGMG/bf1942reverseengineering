/*
 * Program: Battlefield 1942
 * Function: _PbServerProcessEvents
 * Entry: 0002d8cc
 * Naming: semantic
 */


void _PbServerProcessEvents(void)

{
  if (DAT_0097f668 != 0) {
    if (DAT_0097f534 == 0) {
      if (DAT_0097f664 != 0) {
        stPbSv::AddPbEvent((stPbSv *)&_pbsv,0x10,-1,0,"",0);
      }
    }
    else if (DAT_0097f664 == 0) {
      if (DAT_0097f67c != (code *)0x0) {
        (*DAT_0097f67c)(&_pbsv,0);
      }
    }
    else {
      stPbSv::UnloadServerDll((stPbSv *)&_pbsv);
    }
  }
  return;
}


