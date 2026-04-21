/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleSoundTemplate::loadSoundScript
 * Entry: 0019c770
 * Naming: semantic
 */


/* dice::ref2::world::SimpleSoundTemplate::loadSoundScript(std::string const&) */

void __thiscall
dice::ref2::world::SimpleSoundTemplate::loadSoundScript(SimpleSoundTemplate *this,string *param_1)

{
  char cVar2;
  undefined8 uVar1;
  IPerformanceTemplate *local_30;
  undefined1 auStack_2c [4];
  SimpleSoundTemplate *local_28;
  undefined1 auStack_24 [4];
  SimpleSoundTemplate *local_20;
  string asStack_1c [28];
  
  cVar2 = SimpleObject::getDisableSoundScript();
  if (cVar2 == '\0') {
    local_30 = (IPerformanceTemplate *)bf::IPerformanceTemplate::create();
    uVar1 = (**(code **)(*io::mainConsole + 0x78))();
    std::operator+(asStack_1c,uVar1,param_1);
    local_28 = this + 0x14;
    __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
              (auStack_2c,(longlong)(int)this + 0x10,&local_28,asStack_1c);
    std::string::~string(asStack_1c);
    cVar2 = bf::SoundScriptParser::parse((string *)(*(int *)(this + 0x14) + 8),local_30);
    if (cVar2 == '\0') {
      if (local_30 != (IPerformanceTemplate *)0x0) {
        (**(code **)(*(int *)local_30 + 4))();
      }
      local_30 = (IPerformanceTemplate *)0x0;
    }
    local_20 = this + 4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_24,(longlong)(int)this,&local_20,&local_30);
  }
  return;
}


