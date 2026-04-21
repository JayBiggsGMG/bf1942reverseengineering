/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::skip
 * Entry: 00285318
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::skip(unsigned int) */

undefined8 __thiscall dice::ref2::io::BufferedStream::skip(BufferedStream *this,uint param_1)

{
  ulonglong uVar1;
  char cVar2;
  
  flushWrite(this);
  uVar1 = (ulonglong)*(uint *)(this + 0x20) - (ulonglong)*(uint *)(this + 0x24);
  if ((ulonglong)param_1 < (uVar1 & 0xffffffff)) {
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) + param_1;
  }
  else {
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    cVar2 = (**(code **)(**(int **)(this + 0x10) + 0x14))
                      (*(int **)(this + 0x10),(longlong)(int)param_1 - uVar1);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


