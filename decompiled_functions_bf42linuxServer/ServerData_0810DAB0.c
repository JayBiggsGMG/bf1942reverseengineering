// Original: ServerData
// Cleaned: ServerData
// Address: 0x0810DAB0


/* dice::matchmaking::ServerData::ServerData(dice::matchmaking::JoinMatchmaking*, std::string
   const&, unsigned int, std::string const&, unsigned int, void*) */

void __thiscall
dice::matchmaking::ServerData::ServerData
          (ServerData *this,JoinMatchmaking *param_1,string *param_2,uint param_3,string *param_4,
          uint param_5,void *param_6)

{
  undefined4 *puVar1;
  
  *(JoinMatchmaking **)this = param_1;
  std::string::string((string *)(this + 4),param_2);
  std::string::string((string *)(this + 8),param_4);
  *(uint *)(this + 0xc) = param_5;
  *(uint *)(this + 0x10) = param_3;
  *(void **)(this + 0x14) = param_6;
  this[0x18] = (ServerData)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x20) = puVar1;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x2c) = puVar1;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  *(undefined4 *)(this + 0x38) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x38) = puVar1;
  *(undefined4 *)(this + 0x3c) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x38) + 4) = 0;
  *(int *)(*(int *)(this + 0x38) + 8) = *(int *)(this + 0x38);
  *(int *)(*(int *)(this + 0x38) + 0xc) = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x44) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x44) = puVar1;
  *(undefined4 *)(this + 0x48) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x44) + 4) = 0;
  *(int *)(*(int *)(this + 0x44) + 8) = *(int *)(this + 0x44);
  *(int *)(*(int *)(this + 0x44) + 0xc) = *(int *)(this + 0x44);
  *(undefined4 *)(this + 0x50) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x50) = puVar1;
  *(undefined4 *)(this + 0x54) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x50) + 4) = 0;
  *(int *)(*(int *)(this + 0x50) + 8) = *(int *)(this + 0x50);
  *(int *)(*(int *)(this + 0x50) + 0xc) = *(int *)(this + 0x50);
  return;
}

