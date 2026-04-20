// Original: Strategy
// Cleaned: Strategy
// Address: 0x08640860


/* dice::bf::ai::Strategy::Strategy(std::string const&) */

void __thiscall dice::bf::ai::Strategy::Strategy(Strategy *this,string *param_1)

{
  TemperatureTreeModifiers *this_00;
  undefined4 *puVar1;
  undefined4 local_24;
  undefined1 local_20 [20];
  
  this_00 = operator_new(0x5e4);
  TemperatureTreeModifiers::TemperatureTreeModifiers(this_00);
  *(TemperatureTreeModifiers **)this = this_00;
  *(undefined4 *)(this + 4) = 0x3f000000;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x4e6e6b28;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<dice::bf::ai::Strategy*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x30) = puVar1;
  *(undefined4 *)(this + 0x34) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
  *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
  *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
  *(undefined4 *)(this + 0x3c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<dice::bf::ai::Strategy*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x3c) = puVar1;
  *(undefined4 *)(this + 0x40) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
  *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
  *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  std::string::string((string *)(this + 0x198),param_1);
  clearAllStrategicObjectsModifiers(this);
  local_24 = 0;
  if (*(int *)(this + 400) - *(int *)(this + 0x18c) >> 2 == 0) {
    std::vector<int,std::allocator<int>>::_M_fill_insert
              ((vector<int,std::allocator<int>> *)(this + 0x18c),*(undefined4 *)(this + 400),0,
               &local_24);
  }
  else {
    std::vector<int,std::allocator<int>>::erase
              (local_20,(vector<int,std::allocator<int>> *)(this + 0x18c),*(int *)(this + 0x18c),
               *(undefined4 *)(this + 400));
  }
  return;
}

