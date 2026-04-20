/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::reportFile
 * Entry: 003a3a34
 * Naming: semantic
 */


/* dice::ref2::Profiler::reportFile(float, unsigned int, __bool8) */

undefined8 dice::ref2::Profiler::reportFile(Profiler *param_1,undefined8 param_2)

{
  char cVar2;
  undefined8 uVar1;
  longlong lVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  string asStack_44 [68];
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  lVar3 = 1;
  do {
    formatString((char *)asStack_44,"Profile%02d.txt",lVar3);
    std::string::assign((string *)&local_50,asStack_44);
    std::string::~string(asStack_44);
    cVar2 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,&local_50);
    lVar3 = lVar3 + 1;
  } while (cVar2 != '\0');
  uVar1 = reportFile(_param_1,param_2,&local_50);
  std::string::~string((string *)&local_50);
  return uVar1;
}


