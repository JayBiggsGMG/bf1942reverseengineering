/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::restoreFolder
 * Entry: 005cf4a4
 * Naming: semantic
 */


/* dice::bf::Setup::restoreFolder(std::string const&) */

undefined8 __thiscall dice::bf::Setup::restoreFolder(Setup *this,string *param_1)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  int iVar4;
  undefined4 *puVar5;
  
  cVar3 = initDebugCallBack();
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    _useNullDeviceRenderer = 1;
    cVar3 = initModules();
    if (cVar3 == '\0') {
      uVar2 = 0;
    }
    else {
      cVar3 = initFileSystem(this);
      if (cVar3 == '\0') {
        uVar2 = 0;
      }
      else {
        ref2::tool::ObjectTemplateAdm::restoreFolderFromArchive
                  ((ObjectTemplateAdm *)&ref2::tool::objectTemplateAdm,param_1);
        iVar4 = 0;
        for (piVar1 = &DAT_00a90f68; *piVar1 != 0; piVar1 = piVar1 + 1) {
          iVar4 = iVar4 + 1;
        }
        iVar4 = iVar4 + -1;
        puVar5 = &DAT_00a90f68 + iVar4;
        for (; -1 < iVar4; iVar4 = iVar4 + -1) {
          (**(code **)(*(int *)*puVar5 + 0x18))();
          puVar5 = puVar5 + -1;
        }
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


