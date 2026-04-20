/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf12SimpleParser11parseStringERKSsRSt4listISt4pairIiSsESaIS7_EE
 * Entry: 005e7ce4
 * Naming: semantic
 */


bool __ZN4dice2bf12SimpleParser11parseStringERKSsRSt4listISt4pairIiSsESaIS7_EE
               (SimpleParser *param_1,string *param_2,int param_3)

{
  char cVar2;
  int iVar1;
  int iVar3;
  int local_70;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  int local_64;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  string asStack_4c [12];
  string asStack_40 [16];
  undefined1 auStack_30 [4];
  string asStack_2c [44];
  
  local_64 = param_3 + 4;
  local_68 = *(undefined4 *)(param_3 + 8);
  __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE5eraseENS4_16generic_iteratorILu7__bool80EEES6_
            (auStack_6c,param_3,&local_68,&local_64);
  iVar3 = 0;
  local_58 = 0;
  iVar1 = -1;
  local_54 = 0;
  local_50 = 0;
  while( true ) {
    iVar1 = std::string::find(param_2,(char)param_1[0xc],iVar1 + 1);
    if (iVar1 == -1) break;
    std::string::substr((ulong)asStack_4c,(ulong)param_2);
    cVar2 = dice::bf::SimpleParser::getKey(param_1,asStack_4c,&local_70,(string *)&local_58);
    std::string::~string(asStack_4c);
    if (cVar2 != '\0') {
      std::string::string(asStack_40,(string *)&local_58);
      std::make_pair<int,std::string>(auStack_30,local_70,asStack_40);
      local_5c = param_3 + 4;
      __ZNSt14__list_deleterISt4pairIiSsESaIS2_EE6insertENS4_16generic_iteratorILu7__bool80EEERKS2_
                (auStack_60,param_3,&local_5c,auStack_30);
      std::string::~string(asStack_2c);
      std::string::~string(asStack_40);
    }
    iVar3 = iVar3 + 1;
  }
  if (iVar3 == 0) {
    std::string::~string((string *)&local_58);
  }
  else {
    std::string::~string((string *)&local_58);
  }
  return iVar3 != 0;
}


