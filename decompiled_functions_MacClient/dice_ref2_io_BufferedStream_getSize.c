/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BufferedStream::getSize
 * Entry: 002857a0
 * Naming: semantic
 */


/* dice::ref2::io::BufferedStream::getSize() */

undefined8 __thiscall dice::ref2::io::BufferedStream::getSize(BufferedStream *this)

{
  undefined8 uVar1;
  
  flushWrite(this);
  if (*(int **)(this + 0x14) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x14) + 0x30))();
  }
  return uVar1;
}


