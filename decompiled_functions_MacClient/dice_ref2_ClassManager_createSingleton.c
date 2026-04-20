/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::createSingleton
 * Entry: 00390e40
 * Naming: semantic
 */


/* dice::ref2::ClassManager::createSingleton(std::string const&,
   dice::ref2::ClassManager::SingletonInfo&) */

void __thiscall
dice::ref2::ClassManager::createSingleton(ClassManager *this,string *param_1,SingletonInfo *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  string asStack_24 [36];
  
  piVar1 = (int *)**(int **)param_2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,param_1);
  }
  uVar2 = (**(code **)(*(int *)this + 0x28))
                    (this,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),0);
  **(undefined4 **)param_2 = uVar2;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  cVar3 = (**(code **)(*(int *)this + 0x1c))(this,*(undefined4 *)(param_2 + 8),&local_30);
  if (cVar3 == '\0') {
    formatString((char *)asStack_24,"Unknown ID %d",(ulonglong)*(uint *)(param_2 + 8));
    std::string::assign((string *)&local_30,asStack_24);
    std::string::~string(asStack_24);
  }
  std::string::~string((string *)&local_30);
  return;
}


