// Original: KeyMap
// Cleaned: KeyMap
// Address: 0x0810CEC0


/* dice::matchmaking::KeyMap::KeyMap() */

void __thiscall dice::matchmaking::KeyMap::KeyMap(KeyMap *this)

{
  char *pcVar1;
  int *piVar2;
  char *__s;
  undefined *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  int local_ac [4];
  undefined1 *local_9c [4];
  pair<std::string_const,std::string> local_8c [4];
  string local_88 [12];
  int local_7c;
  int local_6c [4];
  int local_5c;
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  ppuVar7 = &g_gamespy_keys;
  *(undefined4 *)this = 0;
  puVar5 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 **)this = puVar5;
  *puVar5 = 0;
  puVar3 = g_gamespy_keys;
  *(undefined4 *)(*(int *)this + 4) = 0;
  *(int *)(*(int *)this + 8) = *(int *)this;
  *(int *)(*(int *)this + 0xc) = *(int *)this;
  while (puVar3 != (undefined *)0x0) {
    bVar4 = false;
    __s = ppuVar7[1];
    ppuVar8 = ppuVar7 + 2;
    ppuVar7 = ppuVar7 + 3;
    std::string::string((string *)local_2c,*ppuVar8,local_3c);
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
    ::lower_bound((string *)local_4c);
    local_5c = *(int *)this;
    if ((local_4c[0] == local_5c) || (iVar6 = std::string::compare((string *)local_2c), iVar6 < 0))
    {
      bVar4 = true;
    }
    if (bVar4) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_9c[0] = &DAT_0871273c;
      local_7c = local_4c[0];
      std::pair<std::string_const,std::string>::pair(local_8c,(string *)local_2c,(string *)local_9c)
      ;
      local_ac[0] = local_7c;
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::insert_unique(local_6c,this,local_ac,local_8c);
      local_4c[0] = local_6c[0];
      std::string::~string(local_88);
      std::string::~string((string *)local_8c);
      std::string::~string((string *)local_9c);
    }
    pcVar1 = (char *)(local_4c[0] + 0x14);
    strlen(__s);
    std::string::assign(pcVar1,(uint)__s);
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar6 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    puVar3 = *ppuVar7;
  }
  return;
}

