/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EmitterTemplate::createObject
 * Entry: 00811d6c
 * Naming: semantic
 */


/* dice::ref2::world::EmitterTemplate::createObject() const */

longlong __thiscall dice::ref2::world::EmitterTemplate::createObject(EmitterTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*Emitter::mMemoryPool + 0xc))(Emitter::mMemoryPool,0x138);
  if (lVar1 != 0) {
    Emitter::Emitter((Emitter *)lVar1,this);
  }
  return lVar1;
}


