/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameEventManager::addEvent
 * Entry: 003ddf14
 * Naming: semantic
 */


/* dice::bf::GameEventManager::addEvent(dice::bf::StreamableEvent const&) */

undefined8 __thiscall
dice::bf::GameEventManager::addEvent(GameEventManager *this,StreamableEvent *param_1)

{
  int *piVar2;
  StreamableEvent *pSVar3;
  undefined8 uVar1;
  ostream *poVar4;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  (*(code *)**(undefined4 **)param_1)(param_1);
  piVar2 = (int *)GameEvent::getEventMaker();
  if (piVar2 == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    uVar1 = (*(code *)**(undefined4 **)param_1)(param_1);
    poVar4 = std::operator<<(aoStack_88,"Trying to send unregistred GameEvent ");
    bf::operator<<(poVar4,uVar1);
    ref2::Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    uVar1 = 0;
  }
  else {
    pSVar3 = (StreamableEvent *)(**(code **)(*piVar2 + 4))(piVar2,param_1);
    uVar1 = addEventToSendQueue(this,pSVar3);
  }
  return uVar1;
}


