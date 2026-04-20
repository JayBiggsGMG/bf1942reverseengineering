/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::setVehicle
 * Entry: 004055d4
 * Naming: semantic
 */


/* dice::bf::GameClient::setVehicle(int, unsigned short, __bool8) */

undefined8 __thiscall
dice::bf::GameClient::setVehicle
          (GameClient *this,uchar param_2,ulonglong param_3,undefined1 param_4)

{
  int *piVar2;
  longlong lVar1;
  int iVar3;
  ostream *poVar4;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [16];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  piVar2 = (int *)findPlayer(this,param_2);
  if (piVar2 != (int *)0x0) {
    if ((param_3 & 0xffffffff) == 0) {
      std::string::string(asStack_180,"");
      std::string::string(asStack_174,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_180,0,asStack_174);
      std::operator<<(aoStack_138,"Should not be called");
      ref2::Debug::~Debug(aDStack_158);
      std::string::~string(asStack_174);
      std::string::~string(asStack_180);
    }
    else {
      lVar1 = (**(code **)(*ref2::io::networkManager + 0x28))(ref2::io::networkManager,param_3);
      if (lVar1 == 0) {
        std::string::string(asStack_168,"");
        std::string::string(asStack_174,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_168,0,asStack_174);
        iVar3 = (**(code **)(*piVar2 + 0x48))(piVar2);
        poVar4 = std::operator<<(aoStack_a0,"player ");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar3);
        poVar4 = std::operator<<(poVar4,"Failed to find vehicle");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,(ushort)param_3);
        poVar4 = std::operator<<(poVar4," default ");
        std::ostream::operator<<(poVar4,param_4);
        ref2::Debug::~Debug(aDStack_c0);
        std::string::~string(asStack_174);
        std::string::~string(asStack_168);
      }
      else {
        (**(code **)(*(int *)this + 0x6c))(this,piVar2,lVar1,param_4,0);
      }
    }
  }
  return 1;
}


