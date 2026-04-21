/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref214ConsoleObjects16getConsoleObjectERKSsS4_
 * Entry: 0039169c
 * Naming: semantic
 */


int * __ZNK4dice4ref214ConsoleObjects16getConsoleObjectERKSsS4_
                (ConsoleObjects *param_1,undefined8 param_2,byte *param_3)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [12];
  string asStack_30 [48];
  
  __ZN4dice4ref216createHashStringERKSsS3_(asStack_48);
  piVar1 = (int *)dice::ref2::ConsoleObjects::findInMultiMap(param_1,asStack_48);
  std::string::~string(asStack_48);
  if (piVar1 == (int *)0x0) {
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      pbVar2 = param_3 + 1;
    }
    else {
      pbVar2 = *(byte **)(param_3 + 8);
    }
    iVar3 = _strnicmp(pbVar2,"get",3);
    if (iVar3 == 0) {
      std::string::substr((ulong)asStack_60,(ulong)param_3);
      __ZN4dice4ref216createHashStringERKSsS3_(asStack_3c,param_2,asStack_60);
      piVar1 = (int *)dice::ref2::ConsoleObjects::findInMultiMap(param_1,asStack_3c);
      std::string::~string(asStack_3c);
      if (((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1), iVar3 != 1)) &&
         (iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1), iVar3 != 3)) {
        piVar1 = (int *)0x0;
      }
      std::string::~string(asStack_60);
    }
  }
  if (piVar1 == (int *)0x0) {
    if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
      pbVar2 = param_3 + 1;
    }
    else {
      pbVar2 = *(byte **)(param_3 + 8);
    }
    iVar3 = _strnicmp(pbVar2,"set",3);
    if (iVar3 == 0) {
      std::string::substr((ulong)asStack_54,(ulong)param_3);
      __ZN4dice4ref216createHashStringERKSsS3_(asStack_30,param_2,asStack_54);
      piVar1 = (int *)dice::ref2::ConsoleObjects::findInMultiMap(param_1,asStack_30);
      std::string::~string(asStack_30);
      if (((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1), iVar3 != 1)) &&
         (iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1), iVar3 != 2)) {
        piVar1 = (int *)0x0;
      }
      std::string::~string(asStack_54);
    }
  }
  return piVar1;
}


