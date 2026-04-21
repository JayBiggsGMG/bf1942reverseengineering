/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleSoundTemplate::reloadSoundScript
 * Entry: 0019c884
 * Naming: semantic
 */


/* dice::ref2::world::SimpleSoundTemplate::reloadSoundScript() */

void __thiscall dice::ref2::world::SimpleSoundTemplate::reloadSoundScript(SimpleSoundTemplate *this)

{
  SimpleSoundTemplate *pSVar1;
  char cVar2;
  IPerformanceTemplate *local_30;
  undefined1 auStack_2c [4];
  SimpleSoundTemplate *local_28 [10];
  
  releaseSoundScript(this);
  pSVar1 = *(SimpleSoundTemplate **)(this + 0x18);
  while( true ) {
    if (pSVar1 == this + 0x14) break;
    local_30 = (IPerformanceTemplate *)bf::IPerformanceTemplate::create();
    cVar2 = bf::SoundScriptParser::parse((string *)(pSVar1 + 8),local_30);
    if (cVar2 == '\0') {
      if (local_30 != (IPerformanceTemplate *)0x0) {
        (**(code **)(*(int *)local_30 + 4))();
      }
      local_30 = (IPerformanceTemplate *)0x0;
    }
    local_28[0] = this + 4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_2c,this,local_28,&local_30);
    pSVar1 = *(SimpleSoundTemplate **)(pSVar1 + 4);
  }
  return;
}


