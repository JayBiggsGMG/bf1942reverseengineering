// Original: createObject
// Cleaned: createObject
// Address: 0x081EEA10


/* dice::ref2::world::EmitterTemplate::createObject() const */

Emitter * __thiscall dice::ref2::world::EmitterTemplate::createObject(EmitterTemplate *this)

{
  Emitter *this_00;
  
  this_00 = (Emitter *)(**(code **)(*Emitter::mMemoryPool + 0xc))(Emitter::mMemoryPool,0x130);
  Emitter::Emitter(this_00,this);
  return this_00;
}

