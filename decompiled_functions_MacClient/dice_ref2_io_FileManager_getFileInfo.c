/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::getFileInfo
 * Entry: 00287028
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::getFileInfo(std::string const&, dice::ref2::io::FileInfo&) */

undefined8 __thiscall
dice::ref2::io::FileManager::getFileInfo(FileManager *this,string *param_1,FileInfo *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  ref2 arStack_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  string asStack_28 [40];
  
  extractFilePath(asStack_28,(char)param_1);
  getFixPath(arStack_40,asStack_28,'/');
  std::string::~string(asStack_28);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  LoadStat::setCurrentFile(loadStat,param_1);
  piVar1 = (int *)findArchives(this,(string *)arStack_40);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)*piVar1; puVar3 != (undefined4 *)(*piVar1 + piVar1[1] * 4);
        puVar3 = puVar3 + 1) {
      cVar2 = (**(code **)(*(int *)*puVar3 + 0x2c))((int *)*puVar3,param_1,param_2);
      if (cVar2 != '\0') {
        std::string::assign((string *)param_2,param_1);
        std::string::~string((string *)&local_34);
        std::string::~string((string *)arStack_40);
        return 1;
      }
    }
  }
  std::string::~string((string *)&local_34);
  std::string::~string((string *)arStack_40);
  return 0;
}


