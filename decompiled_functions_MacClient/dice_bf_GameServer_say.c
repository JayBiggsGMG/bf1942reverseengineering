/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::say
 * Entry: 003ec7f4
 * Naming: semantic
 */


/* dice::bf::GameServer::say(int, std::string const&, __bool8, __bool8) */

void __thiscall
dice::bf::GameServer::say
          (GameServer *this,undefined8 param_2_00,byte *param_2,uint param_4,undefined1 param_5)

{
  ulonglong uVar1;
  char cVar6;
  IPlayer *pIVar2;
  int *piVar3;
  byte *pbVar4;
  size_t sVar5;
  int iVar7;
  undefined1 auStack_c0 [4];
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [16];
  uint local_78;
  char acStack_74 [68];
  size_t local_30;
  int local_2c;
  undefined1 local_28;
  undefined1 local_27;
  
  iVar7 = (int)param_2_00;
  local_2c = iVar7;
  cVar6 = ref2::io::ConsoleInfoServer::isActive((ConsoleInfoServer *)(setup + 0x278));
  if (cVar6 != '\0') {
    pIVar2 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x18))
                       (ref2::world::playerManager,param_2_00);
    piVar3 = (int *)getBFPlayer(pIVar2);
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    if (piVar3 == (int *)0x0) {
      std::operator+((char *)asStack_88,(string *)"Msg : ");
      std::string::assign((string *)&local_b8,asStack_88);
      std::string::~string(asStack_88);
    }
    else {
      (**(code **)(*piVar3 + 0x1c))();
      std::operator+((char *)asStack_ac,(string *)"Msg : ");
      std::operator+(asStack_a0,(char *)asStack_ac);
      std::operator+(asStack_94,asStack_a0,param_2);
      std::string::assign((string *)&local_b8,asStack_94);
      std::string::~string(asStack_94);
      std::string::~string(asStack_a0);
      std::string::~string(asStack_ac);
    }
    local_bc = setup + 0x298;
    __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
              (auStack_c0,(ulonglong)setup + 0x294,&local_bc,&local_b8);
    std::string::~string((string *)&local_b8);
  }
  local_78 = (uint)LZCOUNT(param_4 & 0xff) >> 5;
  uVar1 = (ulonglong)(LZCOUNT((uint)(*param_2 >> 7)) << 0x20) >> 0x25;
  if (uVar1 == 0) {
    pbVar4 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar4 = param_2 + 1;
  }
  local_2c = iVar7;
  sVar5 = _strlen((char *)pbVar4);
  if (sVar5 < 0x3f) {
    if (uVar1 == 0) {
      pbVar4 = *(byte **)(param_2 + 8);
    }
    else {
      pbVar4 = param_2 + 1;
    }
    local_30 = _strlen((char *)pbVar4);
  }
  else {
    local_30 = 0x3f;
  }
  if (local_30 != 0) {
    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = *(byte **)(param_2 + 8);
    }
    _strncpy(acStack_74,(char *)param_2,local_30);
    acStack_74[local_30] = '\0';
    local_28 = (undefined1)((ulonglong)(LZCOUNT(-1 - iVar7) << 0x20) >> 0x25);
    local_27 = param_5;
    (**(code **)(*(int *)this + 0x124))(this,&local_78);
  }
  return;
}


