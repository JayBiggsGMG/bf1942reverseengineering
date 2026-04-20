/*
 * Program: Battlefield 1942
 * Function: FUN_0054317c
 * Entry: 0054317c
 * Naming: address-based
 */


void FUN_0054317c(undefined8 param_1,char *param_2,undefined8 param_3,string *param_4)

{
  ulonglong uVar1;
  int iVar2;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [48];
  
  if (((ulonglong)(byte)*param_4 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_4 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_4 + 4);
  }
  if (((uVar1 != 0) && (iVar2 = std::string::compare(param_4,"0"), iVar2 != 0)) &&
     (iVar2 = std::string::compare(param_4,"(NONE)"), iVar2 != 0)) {
    std::operator+(asStack_60,param_2);
    std::operator+(asStack_54,asStack_60,param_3);
    std::operator+(asStack_48,(char *)asStack_54);
    std::operator+(asStack_3c,asStack_48,param_4);
    std::operator+((string *)param_1,(char *)asStack_3c);
    std::string::~string(asStack_3c);
    std::string::~string(asStack_48);
    std::string::~string(asStack_54);
    std::string::~string(asStack_60);
    return;
  }
  std::operator+(asStack_30,param_2);
  std::operator+(param_1,asStack_30,param_3);
  std::string::~string(asStack_30);
  return;
}


