// Original: getClassInfo
// Cleaned: getClassInfo
// Address: 0x0835F3C0


/* dice::ref2::ClassManager::getClassInfo(std::string const&, dice::ref2::ClassManager::ClassInfo&)
    */

undefined4 __thiscall
dice::ref2::ClassManager::getClassInfo(ClassManager *this,string *param_1,ClassInfo *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(this + 0x20);
  if (puVar2 != *(undefined4 **)(this + 0x24)) {
    do {
      cVar1 = equalsIgnoreCase((string *)(puVar2 + 2),param_1);
      if (cVar1 != '\0') {
        *(undefined4 *)param_2 = *puVar2;
        *(undefined4 *)(param_2 + 4) = puVar2[1];
        std::string::assign((string *)(param_2 + 8));
        *(undefined4 *)(param_2 + 0xc) = puVar2[3];
        return 1;
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(undefined4 **)(this + 0x24));
  }
  return 0;
}

