// Original: ServerData
// Cleaned: ServerData
// Address: 0x0810D6D0


/* dice::matchmaking::ServerData::ServerData() */

void __thiscall dice::matchmaking::ServerData::ServerData(ServerData *this)

{
  string *psVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  size_t __n;
  void *__dest;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 4) = &DAT_0871273c;
  psVar1 = (string *)(this + 8);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 8) = &DAT_0871273c;
  *(undefined4 *)(this + 0x20) = 0;
  puVar5 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x1c);
  *(undefined4 **)(this + 0x20) = puVar5;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x2c) = 0;
  puVar5 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x2c) = puVar5;
  *(undefined4 *)(this + 0x30) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x2c) + 4) = 0;
  *(int *)(*(int *)(this + 0x2c) + 8) = *(int *)(this + 0x2c);
  *(int *)(*(int *)(this + 0x2c) + 0xc) = *(int *)(this + 0x2c);
  *(undefined4 *)(this + 0x38) = 0;
  puVar5 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x38) = puVar5;
  *(undefined4 *)(this + 0x3c) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x38) + 4) = 0;
  *(int *)(*(int *)(this + 0x38) + 8) = *(int *)(this + 0x38);
  *(int *)(*(int *)(this + 0x38) + 0xc) = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x44) = 0;
  puVar5 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x44) = puVar5;
  *(undefined4 *)(this + 0x48) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x44) + 4) = 0;
  *(int *)(*(int *)(this + 0x44) + 8) = *(int *)(this + 0x44);
  *(int *)(*(int *)(this + 0x44) + 0xc) = *(int *)(this + 0x44);
  *(undefined4 *)(this + 0x50) = 0;
  puVar5 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::pair<int,std::string>const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x50) = puVar5;
  *(undefined4 *)(this + 0x54) = 0;
  *puVar5 = 0;
  *(undefined4 *)(*(int *)(this + 0x50) + 4) = 0;
  *(int *)(*(int *)(this + 0x50) + 8) = *(int *)(this + 0x50);
  *(int *)(*(int *)(this + 0x50) + 0xc) = *(int *)(this + 0x50);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x10) = 0;
  __n = strlen("");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  puVar2 = *(undefined1 **)(this + 8);
  bVar4 = false;
  if (((0 < *(int *)(puVar2 + -4)) || (&DAT_08663f96 < puVar2)) ||
     (puVar2 + *(int *)(puVar2 + -0xc) < &DAT_08663f96)) {
    bVar4 = true;
  }
  if (bVar4) {
    iVar3 = *(int *)psVar1;
    std::string::_M_replace_safe<char_const*>
              (psVar1,iVar3,iVar3 + *(int *)(iVar3 + -0xc),&DAT_08663f96,&DAT_08663f96 + __n);
    goto LAB_0810d894;
  }
  __dest = *(void **)psVar1;
  if ((uint)((int)&DAT_08663f96 + -(int)__dest) < __n) {
    if (-(int)__dest != -0x8663f96) {
      memmove(__dest,&DAT_08663f96,__n);
      goto LAB_0810d8bd;
    }
  }
  else {
    memcpy(__dest,&DAT_08663f96,__n);
LAB_0810d8bd:
    __dest = *(void **)psVar1;
  }
  *(size_t *)((int)__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)psVar1) = std::string::_Rep::_S_terminal;
LAB_0810d894:
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (ServerData)0x0;
  return;
}

