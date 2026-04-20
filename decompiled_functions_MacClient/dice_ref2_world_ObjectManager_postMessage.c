/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::postMessage
 * Entry: 001a771c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::postMessage(dice::ref2::world::IObject*,
   dice::ref2::world::TemplateMessage, float) */

void __thiscall
dice::ref2::world::ObjectManager::postMessage
          (double param_1_00,ObjectManager *this,int *param_1,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  undefined1 auStack_f0 [4];
  ObjectManager *local_ec;
  string asStack_e8 [12];
  string asStack_dc [12];
  float local_d0;
  int *local_cc;
  undefined4 local_c8;
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(param_1,&DAT_0000c378);
  }
  if (piVar1 == (int *)0x0) {
    std::string::string(asStack_e8,"");
    std::string::string(asStack_dc,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_e8,0,asStack_dc);
    std::operator<<(aoStack_a0,"trying to postMessage to NULL object");
    Debug::~Debug(aDStack_c0);
    std::string::~string(asStack_dc);
    std::string::~string(asStack_e8);
  }
  cVar2 = (**(code **)(*piVar1 + 0x18))(piVar1);
  if (cVar2 == '\0') {
    local_d0 = (float)((double)*(float *)(this + 0x140) + param_1_00);
    for (local_ec = *(ObjectManager **)(this + 0x14c);
        (local_ec != this + 0x148 && (*(float *)(local_ec + 8) <= local_d0));
        local_ec = *(ObjectManager **)(local_ec + 4)) {
    }
    local_cc = piVar1;
    local_c8 = param_4;
    std::
    __list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
    ::insert(auStack_f0,this + 0x144,&local_ec,&local_d0);
  }
  return;
}


