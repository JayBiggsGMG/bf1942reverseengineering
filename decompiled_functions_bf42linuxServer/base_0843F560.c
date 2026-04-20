// Original: _Deque_base
// Cleaned: base
// Address: 0x0843F560


/* std::_Deque_base<int, std::allocator<int> >::_Deque_base(std::allocator<int> const&, unsigned
   int) */

void __thiscall
std::_Deque_base<int,std::allocator<int>>::_Deque_base
          (_Deque_base<int,std::allocator<int>> *this,allocator *param_1,uint param_2)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  _M_initialize_map(this,param_2);
  return;
}

