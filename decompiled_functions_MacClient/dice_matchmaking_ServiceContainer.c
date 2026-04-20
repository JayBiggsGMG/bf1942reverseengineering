/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::ServiceContainer::ServiceContainer
 * Entry: 00267fd4
 * Naming: semantic
 */


/* dice::matchmaking::ServiceContainer::ServiceContainer(std::string const&,
   dice::matchmaking::Matchmaking*) */

void __thiscall
dice::matchmaking::ServiceContainer::ServiceContainer
          (ServiceContainer *this,string *param_1,Matchmaking *param_2)

{
  int iVar1;
  GameSpyLanJoin *this_00;
  GameSpyJoin *this_01;
  ostream *poVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  std::string::string((string *)(this + 4),param_1);
  *(Matchmaking **)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  iVar1 = std::string::compare((string *)(this + 4),"lan");
  if (iVar1 == 0) {
    this_00 = operator_new(0x1c);
    if (this_00 != (GameSpyLanJoin *)0x0) {
      gamespy::GameSpyLanJoin::GameSpyLanJoin
                (this_00,(string *)(this + 4),*(JoinMatchmaking **)(this + 0x10));
    }
    *(GameSpyLanJoin **)(this + 0x14) = this_00;
  }
  else {
    iVar1 = std::string::compare((string *)(this + 4),"gamespy");
    if (iVar1 == 0) {
      this_01 = operator_new(0x48);
      if (this_01 != (GameSpyJoin *)0x0) {
        gamespy::GameSpyJoin::GameSpyJoin
                  (this_01,(string *)(this + 4),*(JoinMatchmaking **)(this + 0x10));
      }
      *(GameSpyJoin **)(this + 0x14) = this_01;
    }
    else {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      poVar2 = std::operator<<(aoStack_88,"Unknown service id: ");
      std::operator<<(poVar2,param_1);
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
  }
  return;
}


