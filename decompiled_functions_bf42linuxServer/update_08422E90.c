// Original: update
// Cleaned: update
// Address: 0x08422E90


/* dice::ref2::io::FileChangeManager::update() */

void __thiscall dice::ref2::io::FileChangeManager::update(FileChangeManager *this)

{
  string *psVar1;
  string *psVar2;
  int iVar3;
  longdouble lVar4;
  
  if (this[0x3c] != (FileChangeManager)0x0) {
    lVar4 = (longdouble)System::getExactTime();
    psVar1 = *(string **)(this + 0x2c);
    if (psVar1 != *(string **)(this + 0x30)) {
      do {
        if (*(float *)(psVar1 + 4) + *(float *)(this + 0x38) < (float)lVar4) {
          processChange(this,psVar1);
          psVar2 = psVar1 + 8;
          if (psVar2 != *(string **)(this + 0x30)) {
            for (iVar3 = (int)*(string **)(this + 0x30) - (int)psVar2 >> 3; 0 < iVar3;
                iVar3 = iVar3 + -1) {
              std::string::assign(psVar1);
              *(undefined4 *)(psVar1 + 4) = *(undefined4 *)(psVar2 + 4);
              psVar2 = psVar2 + 8;
              psVar1 = psVar1 + 8;
            }
          }
          iVar3 = *(int *)(this + 0x30);
          *(string **)(this + 0x30) = (string *)(iVar3 + -8);
          std::string::~string((string *)(iVar3 + -8));
          return;
        }
        psVar1 = psVar1 + 8;
      } while (psVar1 != *(string **)(this + 0x30));
    }
  }
  return;
}

