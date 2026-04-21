/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::writeCompressed
 * Entry: 0054ed50
 * Naming: semantic
 */


/* dice::bf::EventLogger::writeCompressed(std::string const&) */

void __thiscall dice::bf::EventLogger::writeCompressed(EventLogger *this,string *param_1)

{
  string *psVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  
  uVar3 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  if (uVar3 == 0) {
    uVar4 = *(uint *)(param_1 + 4);
  }
  else {
    uVar4 = (byte)*param_1 & 0x7f;
  }
  if (this[0x44] == (EventLogger)0x0) {
    if (uVar3 == 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 8);
    }
    else {
      uVar3 = (longlong)(int)param_1 + 1;
    }
    (**(code **)(**(int **)this + 0x10))(*(int **)this,uVar3);
  }
  else {
    if (uVar3 == 0) {
      psVar1 = *(string **)(param_1 + 8);
    }
    else {
      psVar1 = param_1 + 1;
    }
    *(string **)(this + 4) = psVar1;
    *(uint *)(this + 8) = uVar4;
    do {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0x40);
      *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x3c);
      iVar2 = _deflate((z_streamp)(this + 4),0);
      if (iVar2 != 0) {
        return;
      }
      (**(code **)(**(int **)this + 0x10))
                (*(int **)this,*(undefined4 *)(this + 0x40),
                 (ulonglong)*(uint *)(this + 0x3c) - (ulonglong)*(uint *)(this + 0x14));
    } while ((*(int *)(this + 0x14) == 0) || (*(int *)(this + 8) != 0));
  }
  return;
}


