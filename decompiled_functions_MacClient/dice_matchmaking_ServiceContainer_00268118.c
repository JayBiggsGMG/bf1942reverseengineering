/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::ServiceContainer::ServiceContainer
 * Entry: 00268118
 * Naming: semantic
 */


/* dice::matchmaking::ServiceContainer::ServiceContainer(std::string const&,
   dice::matchmaking::Matchmaking*, dice::matchmaking::Matchmaking, unsigned int, int) */

void __thiscall
dice::matchmaking::ServiceContainer::ServiceContainer
          (ServiceContainer *this,string *param_1,undefined8 param_3,string *param_4,
          undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  GameSpyHost *pGVar2;
  ostream *poVar3;
  string asStack_f0 [12];
  string asStack_e4 [12];
  string asStack_d8 [12];
  string asStack_cc [12];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  std::string::string((string *)(this + 4),param_1);
  *(int *)(this + 0x10) = (int)param_3;
  *(undefined4 *)(this + 0x14) = 0;
  *(int *)(this + 0x18) = (int)param_6;
  iVar1 = std::string::compare((string *)(this + 4),"gamespy");
  if ((iVar1 == 0) || (iVar1 = std::string::compare((string *)(this + 4),"lan"), iVar1 == 0)) {
    pGVar2 = operator_new(0x101c);
    if (pGVar2 != (GameSpyHost *)0x0) {
      std::string::string(asStack_f0,param_4);
      std::string::string(asStack_e4,(string *)(this + 4));
      gamespy::GameSpyHost::GameSpyHost(pGVar2,asStack_e4,param_3,asStack_f0,param_5,param_6);
    }
    *(GameSpyHost **)(this + 0x14) = pGVar2;
    if (pGVar2 != (GameSpyHost *)0x0) {
      std::string::~string(asStack_e4);
      std::string::~string(asStack_f0);
    }
  }
  else {
    std::string::string(asStack_d8,"");
    std::string::string(asStack_cc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_d8,0,asStack_cc);
    poVar3 = std::operator<<(aoStack_a0,"unknown service: ");
    std::operator<<(poVar3,this + 4);
    ref2::Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_cc);
    std::string::~string(asStack_d8);
  }
  return;
}


