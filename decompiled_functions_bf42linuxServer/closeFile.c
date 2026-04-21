// Original: closeFile
// Cleaned: closeFile
// Address: 0x0805D5B0


/* dice::bf::EventLogger::closeFile() */

void __thiscall dice::bf::EventLogger::closeFile(EventLogger *this)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (this[0x45] != (EventLogger)0x0) {
    endRound(this);
  }
  if (this[0x46] != (EventLogger)0x0) {
    endLog(this);
  }
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    if (this[0x44] != (EventLogger)0x0) {
      do {
        uVar1 = *(undefined4 *)(this + 0x3c);
        *(undefined4 *)(this + 0x14) = uVar1;
        *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x40);
        *(undefined4 *)(this + 8) = 0;
        *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0x40);
        iVar2 = deflate(this + 4,4,uVar1,uVar1);
        if ((iVar2 == -2) || (iVar2 == -5)) break;
        (**(code **)(**(int **)this + 0x10))
                  (*(undefined4 *)this,*(undefined4 *)(this + 0x40),
                   *(int *)(this + 0x3c) - *(int *)(this + 0x14),iVar2);
      } while (iVar2 != 1);
      deflateEnd(this + 4);
      piVar3 = *(int **)this;
    }
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return;
}

