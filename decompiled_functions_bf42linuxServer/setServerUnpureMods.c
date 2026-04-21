// Original: setServerUnpureMods
// Cleaned: setServerUnpureMods
// Address: 0x080D7DB0


/* dice::bf::Setup::setServerUnpureMods(std::string const&) */

void __thiscall dice::bf::Setup::setServerUnpureMods(Setup *this,string *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int local_16c [4];
  undefined1 *local_15c [4];
  string local_14c [316];
  
  if (*(int *)(this + 0x334) != 0) {
    std::
    _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x330));
    *(int *)(*(int *)(this + 0x330) + 8) = *(int *)(this + 0x330);
    *(undefined4 *)(*(int *)(this + 0x330) + 4) = 0;
    *(int *)(*(int *)(this + 0x330) + 0xc) = *(int *)(this + 0x330);
    *(undefined4 *)(this + 0x334) = 0;
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  uVar4 = 0;
  local_15c[0] = &DAT_0871273c;
  iVar3 = *(int *)param_1;
  if (*(int *)(iVar3 + -0xc) != 0) {
    do {
      cVar2 = *(char *)(uVar4 + iVar3);
      if ((cVar2 == ' ') || (cVar2 == ',')) {
        if (*(int *)(local_15c[0] + -0xc) != 0) {
          ref2::getLowerCase((ref2 *)local_16c,(string *)local_15c);
          std::
          _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
          ::insert_unique(local_14c);
          LOCK();
          piVar1 = (int *)(local_16c[0] + -4);
          iVar3 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          std::string::_M_mutate((uint)local_15c,0,*(uint *)(local_15c[0] + -0xc));
          goto LAB_080d7e1f;
        }
      }
      else {
        iVar3 = isalnum((int)cVar2);
        if (iVar3 != 0) {
          std::string::append((uint)local_15c,'\x01');
        }
LAB_080d7e1f:
        iVar3 = *(int *)param_1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(iVar3 + -0xc));
  }
  if (*(int *)(local_15c[0] + -0xc) != 0) {
    ref2::getLowerCase((ref2 *)local_16c,(string *)local_15c);
    std::
    _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
    ::insert_unique(local_14c);
    LOCK();
    piVar1 = (int *)(local_16c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
    }
  }
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return;
}

