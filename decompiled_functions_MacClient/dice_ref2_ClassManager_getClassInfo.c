/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::getClassInfo
 * Entry: 00390f30
 * Naming: semantic
 */


/* dice::ref2::ClassManager::getClassInfo(unsigned int, dice::ref2::ClassManager::ClassInfo&) */

undefined8 __thiscall
dice::ref2::ClassManager::getClassInfo(ClassManager *this,uint param_1,ClassInfo *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(this + 0x20);
  puVar1 = puVar2 + *(int *)(this + 0x24) * 6;
  while( true ) {
    if (puVar2 == puVar1) {
      return 0;
    }
    if (param_1 == puVar2[1]) break;
    puVar2 = puVar2 + 6;
  }
  *(undefined4 *)param_2 = *puVar2;
  *(undefined4 *)(param_2 + 4) = puVar2[1];
  std::string::assign((string *)(param_2 + 8),(string *)(puVar2 + 2));
  *(undefined4 *)(param_2 + 0x14) = puVar2[5];
  return 1;
}


