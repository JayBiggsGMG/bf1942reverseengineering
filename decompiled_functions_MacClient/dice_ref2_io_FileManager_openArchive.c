/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::openArchive
 * Entry: 00288140
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::openArchive(std::string const&, __bool8) */

longlong __thiscall
dice::ref2::io::FileManager::openArchive(FileManager *this,undefined8 param_2,undefined1 param_3)

{
  int *piVar1;
  string *psVar3;
  longlong lVar2;
  undefined4 *puVar4;
  ref2 arStack_50 [12];
  ref2 arStack_44 [12];
  ref2 arStack_38 [56];
  
  extractFileExt(arStack_44,(string *)param_2);
  getUpperCase(arStack_50,(string *)arStack_44);
  std::string::~string((string *)arStack_44);
  puVar4 = *(undefined4 **)(this + 0x18);
  while( true ) {
    if (puVar4 == (undefined4 *)(*(int *)(this + 0x18) + *(int *)(this + 0x1c) * 4)) {
      std::string::~string((string *)arStack_50);
      return 0;
    }
    piVar1 = (int *)*puVar4;
    psVar3 = (string *)(**(code **)(*piVar1 + 0x10))(piVar1);
    getUpperCase(arStack_38,psVar3);
    lVar2 = std::string::find_first_of((string *)arStack_38,(string *)arStack_50,0);
    std::string::~string((string *)arStack_38);
    if (((longlong)((-lVar2 - 1U | lVar2 + 1U) << 0x20) < 0) &&
       (lVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,param_2,*(undefined4 *)(this + 0x14),param_3),
       lVar2 != 0)) break;
    puVar4 = puVar4 + 1;
  }
  std::string::~string((string *)arStack_50);
  return lVar2;
}


