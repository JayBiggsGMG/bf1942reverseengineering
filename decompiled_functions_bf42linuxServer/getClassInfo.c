// Original: getClassInfo
// Cleaned: getClassInfo
// Address: 0x0835F340


/* dice::ref2::ClassManager::getClassInfo(unsigned int, dice::ref2::ClassManager::ClassInfo&) */

undefined4 __thiscall
dice::ref2::ClassManager::getClassInfo(ClassManager *this,uint param_1,ClassInfo *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(undefined4 **)(this + 0x20) != *(undefined4 **)(this + 0x24)) {
    puVar2 = *(undefined4 **)(this + 0x20);
    do {
      puVar3 = puVar2 + 4;
      uVar1 = puVar2[1];
      if (uVar1 == param_1) {
        *(undefined4 *)param_2 = *puVar2;
        *(uint *)(param_2 + 4) = uVar1;
        std::string::assign((string *)(param_2 + 8));
        *(undefined4 *)(param_2 + 0xc) = puVar2[3];
        return 1;
      }
      puVar2 = puVar3;
    } while (puVar3 != *(undefined4 **)(this + 0x24));
  }
  return 0;
}

