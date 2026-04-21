/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24rend14TextureManager11findHandlerERKSsS5_j
 * Entry: 0022eda0
 * Naming: semantic
 */


undefined4
__ZN4dice4ref24rend14TextureManager11findHandlerERKSsS5_j
          (int param_1,undefined8 param_2,string *param_3,ulonglong param_4)

{
  int iVar1;
  undefined4 uVar2;
  string *psVar3;
  int iVar4;
  char cVar5;
  ref2 arStack_30 [12];
  string asStack_24 [36];
  
  dice::ref2::getUpperCase(arStack_30,param_3);
  iVar1 = *(int *)(param_1 + 0x14);
  do {
    if (iVar1 == param_1 + 0x10) {
      std::string::~string((string *)arStack_30);
      return 0;
    }
    psVar3 = (string *)(**(code **)(**(int **)(iVar1 + 8) + 0xc))();
    std::string::string(asStack_24,psVar3);
    iVar4 = std::string::find(asStack_24,(string *)arStack_30,0);
    if (iVar4 == -1) {
      std::string::~string(asStack_24);
    }
    else if (((param_4 & 2) == 0) ||
            (cVar5 = (**(code **)(**(int **)(iVar1 + 8) + 0x10))(), cVar5 != '\0')) {
      if (((param_4 & 4) == 0) ||
         (cVar5 = (**(code **)(**(int **)(iVar1 + 8) + 0x14))(), cVar5 != '\0')) {
        uVar2 = *(undefined4 *)(iVar1 + 8);
        std::string::~string(asStack_24);
        std::string::~string((string *)arStack_30);
        return uVar2;
      }
      std::string::~string(asStack_24);
    }
    else {
      std::string::~string(asStack_24);
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


