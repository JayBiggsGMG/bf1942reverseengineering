/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::add
 * Entry: 00060534
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::add(std::string const&) */

void __thiscall dice::ref2::world::SoundObject::add(SoundObject *this,string *param_1)

{
  IPerformanceTemplate *pIVar1;
  
  pIVar1 = (IPerformanceTemplate *)bf::IPerformanceTemplate::create();
  bf::SoundScriptParser::parse(param_1,pIVar1);
  (**(code **)(*(int *)this + 0xc))(this,pIVar1);
  if (pIVar1 != (IPerformanceTemplate *)0x0) {
    (**(code **)(*(int *)pIVar1 + 4))(pIVar1);
  }
  return;
}


