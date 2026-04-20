// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0831CD90


/* dice::ref2::world::ObjectSpawnerTemplate::queryImplementation(unsigned int) */

ObjectSpawnerTemplate * __thiscall
dice::ref2::world::ObjectSpawnerTemplate::queryImplementation
          (ObjectSpawnerTemplate *this,uint param_1)

{
  if ((param_1 != CID_ObjectSpawnerTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (ObjectSpawnerTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

