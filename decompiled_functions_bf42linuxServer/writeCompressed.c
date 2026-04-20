// Original: writeCompressed
// Cleaned: writeCompressed
// Address: 0x08060290


/* dice::bf::EventLogger::writeCompressed(std::string const&) */

void __thiscall dice::bf::EventLogger::writeCompressed(EventLogger *this,string *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(iVar2 + -0xc);
  if (this[0x44] == (EventLogger)0x0) {
    uVar3 = CONCAT31((int3)((uint)*(int *)(iVar2 + -0xc) >> 8),std::string::_Rep::_S_terminal);
    *(undefined1 *)(iVar2 + *(int *)(iVar2 + -0xc)) = std::string::_Rep::_S_terminal;
    (**(code **)(**(int **)this + 0x10))(*(undefined4 *)this,*(undefined4 *)param_1,iVar1,uVar3);
  }
  else {
    *(undefined1 *)(iVar1 + iVar2) = std::string::_Rep::_S_terminal;
    *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
    *(int *)(this + 8) = iVar1;
    do {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0x40);
      uVar3 = *(undefined4 *)(this + 0x3c);
      *(undefined4 *)(this + 0x14) = uVar3;
      iVar2 = deflate(this + 4,0,uVar3,uVar3);
      if (iVar2 != 0) {
        return;
      }
      (**(code **)(**(int **)this + 0x10))
                (*(undefined4 *)this,*(undefined4 *)(this + 0x40),
                 *(int *)(this + 0x3c) - *(int *)(this + 0x14),0);
    } while ((*(int *)(this + 0x14) == 0) || (*(int *)(this + 8) != 0));
  }
  return;
}

