// Original: addModPath
// Cleaned: addModPath
// Address: 0x080CF9D0


/* dice::bf::Setup::addModPath(std::string) */

void __thiscall dice::bf::Setup::addModPath(Setup *this,string *param_2)

{
  int *piVar1;
  int iVar2;
  size_t sVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  string *psVar4;
  string *psVar5;
  int local_3c [4];
  int local_2c [7];
  
  if (this[0x3b4] == (Setup)0x0) {
    if (this[0x374] != (Setup)0x0) {
      return;
    }
    psVar5 = *(string **)(this + 0x36c);
    if (psVar5 == *(string **)(this + 0x370)) {
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x368),
                 *(undefined4 *)(this + 0x36c),param_2,psVar5);
      in_ECX = extraout_ECX_00;
    }
    else {
      iVar2 = 0;
      if (psVar5 != (string *)0x0) {
        std::string::string(psVar5,param_2);
        iVar2 = *(int *)(this + 0x36c);
        in_ECX = extraout_ECX;
      }
      *(int *)(this + 0x36c) = iVar2 + 4;
    }
    psVar5 = (string *)local_3c;
    std::string::string(psVar5,param_2);
    sVar3 = strlen("lexiconAll.dat");
    std::string::append((char *)psVar5,0x86658ae);
    psVar4 = (string *)local_2c;
    std::string::string((string *)local_2c,psVar5);
    ref2::Locale::loadLexicon
              ((Locale *)ref2::locale,(string *)local_2c,0,0,psVar4,psVar5,sVar3,in_ECX);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    local_2c[0] = local_3c[0];
  }
  else {
    std::string::string((string *)local_2c,param_2);
    psVar5 = *(string **)(this + 0x39c);
    if (psVar5 == *(string **)(this + 0x3a0)) {
      std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                ((vector<std::string,std::allocator<std::string>> *)(this + 0x398),
                 *(undefined4 *)(this + 0x39c),(string *)local_2c,psVar5);
    }
    else {
      iVar2 = 0;
      if (psVar5 != (string *)0x0) {
        std::string::string(psVar5,(string *)local_2c);
        iVar2 = *(int *)(this + 0x39c);
      }
      *(int *)(this + 0x39c) = iVar2 + 4;
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return;
}

