/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::flushWrite
 * Entry: 002858f0
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::flushWrite() */

void __thiscall dice::ref2::io::BufferedStream::flushWrite(BufferedStream *this)

{
  if (*(int *)(this + 0x30) != 0) {
    (**(code **)(**(int **)(this + 0x10) + 0x10))
              (*(int **)(this + 0x10),*(undefined4 *)(this + 0x38));
    *(undefined4 *)(this + 0x30) = 0;
  }
  return;
}


