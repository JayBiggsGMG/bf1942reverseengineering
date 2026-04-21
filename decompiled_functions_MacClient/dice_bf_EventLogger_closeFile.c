/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::closeFile
 * Entry: 0054b1ec
 * Naming: semantic
 */


/* dice::bf::EventLogger::closeFile() */

void __thiscall dice::bf::EventLogger::closeFile(EventLogger *this)

{
  int iVar1;
  
  if (this[0x45] != (EventLogger)0x0) {
    endRound(this);
  }
  if (this[0x46] != (EventLogger)0x0) {
    endLog(this);
  }
  if (*(int *)this != 0) {
    if (this[0x44] != (EventLogger)0x0) {
      do {
        *(undefined4 *)(this + 8) = 0;
        *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x40);
        *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x3c);
        *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0x40);
        iVar1 = _deflate((z_streamp)(this + 4),4);
        if ((iVar1 == -2) || (iVar1 == -5)) break;
        (**(code **)(**(int **)this + 0x10))
                  (*(int **)this,*(undefined4 *)(this + 0x40),
                   (ulonglong)*(uint *)(this + 0x3c) - (ulonglong)*(uint *)(this + 0x14));
      } while (iVar1 != 1);
      _deflateEnd((z_streamp)(this + 4));
    }
    (**(code **)(**(int **)this + 4))();
  }
  return;
}


