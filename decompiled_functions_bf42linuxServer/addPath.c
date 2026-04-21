// Original: addPath
// Cleaned: addPath
// Address: 0x08423370


/* dice::ref2::io::FileChangeManager::addPath(std::string const&) */

undefined4 __thiscall
dice::ref2::io::FileChangeManager::addPath(FileChangeManager *this,string *param_1)

{
  char cVar1;
  string *psVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  psVar2 = *(string **)(this + 0x1c);
  if (psVar2 != *(string **)(this + 0x20)) {
    do {
      cVar1 = equalsIgnoreCase(psVar2,param_1);
      if (cVar1 != '\0') goto LAB_08423406;
      psVar2 = psVar2 + 4;
    } while (psVar2 != *(string **)(this + 0x20));
  }
  piVar3 = (int *)(**(code **)(*fileManager + 0x3c))(fileManager);
  piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IDirectoryChangeNotifier);
  uVar5 = 0;
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0xc))(piVar3,this + 4,param_1,0,0x10);
    uVar5 = 0;
    if (cVar1 != '\0') {
      psVar2 = *(string **)(this + 0x20);
      if (psVar2 == *(string **)(this + 0x24)) {
        std::vector<std::string,std::allocator<std::string>>::_M_insert_aux
                  ((vector<std::string,std::allocator<std::string>> *)(this + 0x1c),
                   *(undefined4 *)(this + 0x20),param_1,psVar2);
      }
      else {
        iVar4 = 0;
        if (psVar2 != (string *)0x0) {
          std::string::string(psVar2,param_1);
          iVar4 = *(int *)(this + 0x20);
        }
        *(int *)(this + 0x20) = iVar4 + 4;
      }
LAB_08423406:
      uVar5 = 1;
    }
  }
  return uVar5;
}

