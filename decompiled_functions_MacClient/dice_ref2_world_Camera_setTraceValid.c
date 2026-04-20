/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::setTraceValid
 * Entry: 00164014
 * Naming: semantic
 */


/* dice::ref2::world::Camera::setTraceValid(__bool8) */

void __thiscall dice::ref2::world::Camera::setTraceValid(Camera *this,Camera param_2)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  Camera *local_8 [2];
  
  this[0x1e4] = param_2;
  if (param_2 != (Camera)0x0) {
    local_8[0] = this + 0x1ec;
    local_c = *(undefined4 *)(this + 0x1f0);
    std::
    __list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
    ::erase(auStack_10,this + 0x1e8,&local_c,local_8);
  }
  return;
}


