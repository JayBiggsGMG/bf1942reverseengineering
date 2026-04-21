// Original: ServerConnection
// Cleaned: ServerConnection
// Address: 0x0841CC80


/* dice::ref2::io::ServerConnection::ServerConnection(dice::ref2::io::Server*, int, std::string
   const&, std::string const&) */

void __thiscall
dice::ref2::io::ServerConnection::ServerConnection
          (ServerConnection *this,Server *param_1,int param_2,string *param_3,string *param_4)

{
  undefined4 uVar1;
  
  this[4] = (ServerConnection)0x0;
  *(Server **)this = param_1;
  *(int *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 8) = 7;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1028) = &DAT_0871273c;
  uVar1 = std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x102c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x102c) + 4) = *(int *)(this + 0x102c);
  uVar1 = std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x1030) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x1030) + 4) = *(int *)(this + 0x1030);
  *(undefined4 *)(this + 0x1040) = 0;
  *(undefined4 *)(this + 0x1044) = 0;
  *(undefined4 *)(this + 0x1048) = 0;
  std::string::string((string *)(this + 0x104c),param_3);
  std::string::string((string *)(this + 0x1050),param_4);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1054) = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x1058) = &DAT_0871273c;
  return;
}

