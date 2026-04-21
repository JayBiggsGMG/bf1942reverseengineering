/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::getClassInfo
 * Entry: 00390fbc
 * Naming: semantic
 */


/* dice::ref2::ClassManager::getClassInfo(std::string const&, dice::ref2::ClassManager::ClassInfo&)
    */

undefined8 __thiscall
dice::ref2::ClassManager::getClassInfo(ClassManager *this,string *param_1,ClassInfo *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(this + 0x20);
  while( true ) {
    if (puVar2 == (undefined4 *)(*(int *)(this + 0x20) + *(int *)(this + 0x24) * 0x18)) {
      return 0;
    }
    cVar1 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(puVar2 + 2,param_1);
    if (cVar1 != '\0') break;
    puVar2 = puVar2 + 6;
  }
  *(undefined4 *)param_2 = *puVar2;
  *(undefined4 *)(param_2 + 4) = puVar2[1];
  std::string::assign((string *)(param_2 + 8),(string *)(puVar2 + 2));
  *(undefined4 *)(param_2 + 0x14) = puVar2[5];
  return 1;
}


