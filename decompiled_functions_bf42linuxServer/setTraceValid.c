// Original: setTraceValid
// Cleaned: setTraceValid
// Address: 0x081B1D50


/* dice::ref2::world::Camera::setTraceValid(bool) */

void __thiscall dice::ref2::world::Camera::setTraceValid(Camera *this,bool param_1)

{
  this[0x1dc] = (Camera)param_1;
  if (!param_1) {
    return;
  }
  std::_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
  ::clear((_List_base<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
           *)(this + 0x1e0));
  return;
}

