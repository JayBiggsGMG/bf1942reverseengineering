/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::connectToServer
 * Entry: 005dd684
 * Naming: semantic
 */


/* dice::bf::Setup::connectToServer(std::string, std::string, int, std::string) */

undefined8 __thiscall
dice::bf::Setup::connectToServer
          (Setup *this,string *param_2,string *param_3,undefined8 param_4,undefined8 param_5)

{
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 uVar1;
  char cVar5;
  undefined8 unaff_r31;
  string local_60;
  char acStack_5f [7];
  char *local_58;
  string asStack_54 [12];
  string asStack_48 [12];
  string asStack_3c [56];
  undefined4 uStack_4;
  
  uStack_4 = (undefined4)unaff_r31;
  if (*(int *)(this + 0x1a0) == 1) {
    puVar4 = &DAT_000038e7;
    piVar2 = (int *)(**(code **)(*game + 8))(game,0x1d4c2);
    iVar3 = std::string::find(param_2,':',0);
    if (iVar3 != -1) {
      std::string::substr((ulong)&local_60,(ulong)param_2);
      if (((ulonglong)(byte)local_60 << 0x20) >> 0x27 == 0) {
        local_58 = acStack_5f;
      }
      puVar4 = (undefined *)_atoi(local_58);
      std::string::~string(&local_60);
    }
    if (piVar2 != (int *)0x0) {
      std::string::substr((ulong)asStack_54,(ulong)param_2);
      uVar1 = (**(code **)(*piVar2 + 100))(0x4024000000000000,piVar2,asStack_54,puVar4,param_5);
      std::string::~string(asStack_54);
      unaff_r31 = uVar1;
      if ((ulonglong)(LZCOUNT(1 - (int)uVar1) << 0x20) >> 0x25 != 0) {
        std::string::string(asStack_48,param_3);
        std::string::string(asStack_3c,"defaultPlayerInputControlMap");
        cVar5 = createLocalPlayer(this,asStack_48,param_4,asStack_3c);
        std::string::~string(asStack_3c);
        std::string::~string(asStack_48);
        unaff_r31 = 0;
        if (cVar5 != '\0') {
          unaff_r31 = uVar1;
        }
      }
    }
  }
  return unaff_r31;
}


