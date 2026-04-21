// Original: Server
// Cleaned: Server
// Address: 0x0841B750


/* dice::ref2::io::Server::Server(std::string const&, int, std::string const&, std::string const&)
    */

void __thiscall
dice::ref2::io::Server::Server
          (Server *this,string *param_1,int param_2,string *param_3,string *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  std::string::string((string *)this,param_1);
  *(int *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::ServerService*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
  *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
  *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::io::ServerConnection*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x1c) + 4) = *(int *)(this + 0x1c);
  std::string::string((string *)(this + 0x20),param_3);
  std::string::string((string *)(this + 0x24),param_4);
  return;
}

