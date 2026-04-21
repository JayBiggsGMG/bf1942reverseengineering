// Original: updateArchiveExts
// Cleaned: updateArchiveExts
// Address: 0x08427680


/* dice::ref2::io::FileManager::updateArchiveExts() */

void __thiscall dice::ref2::io::FileManager::updateArchiveExts(FileManager *this)

{
  string *psVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  string *psVar5;
  int local_2c [7];
  
  psVar1 = (string *)(this + 0x34);
  std::string::replace
            ((uint)psVar1,0,*(char **)(*(uint *)(this + 0x34) - 0xc),*(uint *)(this + 0x34));
  puVar4 = *(undefined4 **)(this + 0x18);
  if (puVar4 != *(undefined4 **)(this + 0x1c)) {
    do {
      psVar5 = (string *)(**(code **)(*(int *)*puVar4 + 0x10))((int *)*puVar4);
      std::string::string((string *)local_2c,psVar5);
      strlen(" ");
      std::string::append((char *)local_2c,0x86a691a);
      std::string::append(psVar1);
      LOCK();
      piVar2 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(this + 0x1c));
  }
  setUpperCase(psVar1);
  return;
}

