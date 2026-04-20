/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10ScriptUtil7replaceERSsRKSsS5_
 * Entry: 003d2c48
 * Naming: semantic
 */


undefined8
__ZN4dice2bf10ScriptUtil7replaceERSsRKSsS5_(string *param_1,string *param_2,undefined8 param_3)

{
  int iVar2;
  undefined8 uVar1;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  iVar2 = std::string::find(param_1,param_2,0);
  if (iVar2 == -1) {
    uVar1 = 0;
  }
  else {
    if (iVar2 == 0) {
      std::string::substr((ulong)asStack_60,(ulong)param_1);
      std::operator+(asStack_54,param_3,asStack_60);
      std::string::assign(param_1,asStack_54);
      std::string::~string(asStack_54);
      std::string::~string(asStack_60);
    }
    else {
      std::string::substr((ulong)asStack_48,(ulong)param_1);
      std::operator+(asStack_3c,asStack_48,param_3);
      std::string::substr((ulong)asStack_30,(ulong)param_1);
      std::operator+(asStack_24,asStack_3c,asStack_30);
      std::string::assign(param_1,asStack_24);
      std::string::~string(asStack_24);
      std::string::~string(asStack_30);
      std::string::~string(asStack_3c);
      std::string::~string(asStack_48);
    }
    __ZN4dice2bf10ScriptUtil7replaceERSsRKSsS5_(param_1,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}


