// Original: onDirectoryChange
// Cleaned: onDirectoryChange
// Address: 0x08422F80


/* dice::ref2::io::FileChangeManager::onDirectoryChange(std::string const&, bool, unsigned int) */

void dice::ref2::io::FileChangeManager::onDirectoryChange(string *param_1,bool param_2,uint param_3)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  string *psVar4;
  undefined4 uVar5;
  int iVar6;
  longdouble lVar7;
  undefined3 in_stack_00000009;
  undefined1 *local_3c;
  float local_38;
  
  if ((uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 3) < 0xb) {
    lVar7 = (longdouble)System::getExactTime();
    psVar4 = *(string **)(param_1 + 0x2c);
    fVar2 = (float)lVar7;
    if (psVar4 != *(string **)(param_1 + 0x30)) {
      do {
        cVar3 = equalsIgnoreCase(psVar4,_param_2);
        if (cVar3 != '\0') {
          *(float *)(psVar4 + 4) = fVar2;
          return;
        }
        psVar4 = psVar4 + 8;
      } while (psVar4 != *(string **)(param_1 + 0x30));
    }
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_3c = &DAT_0871273c;
    uVar5 = std::string::assign((string *)&local_3c);
    psVar4 = *(string **)(param_1 + 0x30);
    local_38 = fVar2;
    if (psVar4 == *(string **)(param_1 + 0x34)) {
      std::
      vector<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
      ::_M_insert_aux((vector<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
                       *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),&local_3c,uVar5);
    }
    else {
      iVar6 = 0;
      if (psVar4 != (string *)0x0) {
        std::string::string(psVar4,(string *)&local_3c);
        *(float *)(psVar4 + 4) = local_38;
        iVar6 = *(int *)(param_1 + 0x30);
      }
      *(int *)(param_1 + 0x30) = iVar6 + 8;
    }
    LOCK();
    piVar1 = (int *)(local_3c + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
    }
  }
  return;
}

