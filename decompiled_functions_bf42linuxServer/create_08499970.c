// Original: create
// Cleaned: create
// Address: 0x08499970


/* dice::bf::ai::BotBehaviourManager::create(std::string, std::string, std::string, int, int,
   std::string, float*, std::string&) */

undefined4 __thiscall
dice::bf::ai::BotBehaviourManager::create
          (BotBehaviourManager *this,string *param_2,string *param_3,undefined4 param_4,
          undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,string *param_9)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  int iVar5;
  char *__dest;
  string *psVar6;
  uint uVar7;
  string *psVar8;
  string *psVar9;
  string *psVar10;
  undefined4 local_194;
  string local_18c [4];
  undefined4 local_188;
  undefined4 *local_17c [4];
  string *local_16c [4];
  string *local_15c;
  string *local_14c [64];
  string *local_4c;
  string *local_3c [4];
  string *local_2c [7];
  
  std::string::string((string *)local_2c,param_2);
  iVar3 = getBehaviourId(this,local_2c);
  LOCK();
  psVar6 = local_2c[0] + -4;
  iVar5 = *(int *)psVar6;
  *(int *)psVar6 = *(int *)psVar6 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  if (iVar3 == -1) {
    std::operator+((char *)local_2c,(string *)"Error: Behaviour \'");
    std::string::string((string *)local_3c,(string *)local_2c);
    strlen("\' doesn\'t exist");
    std::string::append((char *)local_3c,0x86a8713);
    std::string::assign(param_9);
    LOCK();
    psVar6 = local_3c[0] + -4;
    iVar5 = *(int *)psVar6;
    *(int *)psVar6 = *(int *)psVar6 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    psVar6 = local_2c[0] + -4;
    iVar5 = *(int *)psVar6;
    *(int *)psVar6 = *(int *)psVar6 + -1;
    UNLOCK();
    if (0 < iVar5) {
      return 0;
    }
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    return 0;
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::UrgeCurve*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::UrgeCurve*>>>
  ::find((string *)local_3c);
  local_4c = local_3c[0];
  local_194 = 0;
  if (local_3c[0] != *(string **)(this + 0x1c)) {
    local_194 = *(undefined4 *)(local_3c[0] + 0x14);
  }
  psVar6 = (string *)0x0;
  local_3c[0] = *(string **)(this + 0x1c);
  local_17c[0] = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0xc);
  *local_17c[0] = local_17c[0];
  local_17c[0][1] = local_17c[0];
  do {
    if ((param_6 >> ((byte)SUB41(psVar6,0) & 0x1f) & 1U) != 0) {
      local_15c = (string *)local_17c[0];
      local_16c[0] = (string *)
                     std::
                     __simple_alloc<std::_List_node<unsigned_char>,std::__default_alloc_template<true,0>>
                     ::allocate(1);
      if (local_16c[0] != (string *)0xfffffff8) {
        local_16c[0][8] = SUB41(psVar6,0);
      }
      *(string **)local_16c[0] = local_15c;
      *(undefined4 *)(local_16c[0] + 4) = *(undefined4 *)((int)local_15c + 4);
      **(undefined4 **)((int)local_15c + 4) = local_16c[0];
      *(string **)((int)local_15c + 4) = local_16c[0];
    }
    psVar6 = psVar6 + 1;
  } while ((int)psVar6 < 0x20);
  psVar9 = (string *)(this + 4);
  bVar2 = false;
  psVar8 = psVar9;
  psVar10 = param_3;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
  ::lower_bound((string *)local_16c);
  local_15c = *(string **)(this + 4);
  if (local_16c[0] != local_15c) {
    psVar8 = local_16c[0] + 0x10;
    psVar10 = local_16c[0];
    psVar6 = local_16c[0];
    iVar5 = std::string::compare(param_3);
    if (-1 < iVar5) goto LAB_08499a6a;
  }
  bVar2 = true;
LAB_08499a6a:
  if (bVar2) {
    local_3c[0] = local_16c[0];
    std::string::string(local_18c,param_3);
    psVar10 = (string *)local_2c;
    local_2c[0] = local_3c[0];
    local_188 = 0;
    psVar6 = local_18c;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>,std::_Select1st<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::bf::ai::BBCreateFunction*>>>
    ::insert_unique(local_14c,psVar9,psVar10,local_18c);
    local_16c[0] = local_14c[0];
    std::string::~string(local_18c);
    psVar8 = psVar9;
  }
  puVar1 = *(undefined4 **)(local_16c[0] + 0x14);
  if (puVar1 == (undefined4 *)0x0) {
    __n = strlen("AIConsole::constructBehaviour, internal error");
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar2 = false;
    __dest = *(char **)param_9;
    if (((0 < *(int *)(__dest + -4)) || ("AIConsole::constructBehaviour, internal error" < __dest))
       || (__dest + *(int *)(__dest + -0xc) < "AIConsole::constructBehaviour, internal error")) {
      bVar2 = true;
    }
    if (bVar2) {
      std::string::_M_replace_safe<char_const*>
                (param_9,__dest,__dest + *(int *)(__dest + -0xc),
                 "AIConsole::constructBehaviour, internal error",
                 "AIConsole::constructBehaviour, internal error" + __n);
    }
    else {
      if ((uint)((int)"AIConsole::constructBehaviour, internal error" + -(int)__dest) < __n) {
        if (-(int)__dest != -0x86a8ae0) {
          memmove(__dest,"AIConsole::constructBehaviour, internal error",__n);
          __dest = *(char **)param_9;
        }
      }
      else {
        memcpy(__dest,"AIConsole::constructBehaviour, internal error",__n);
        __dest = *(char **)param_9;
      }
      *(size_t *)(__dest + -0xc) = __n;
      *(undefined1 *)(__n + *(int *)param_9) = std::string::_Rep::_S_terminal;
    }
    std::_List_base<unsigned_char,std::allocator<unsigned_char>>::clear
              ((_List_base<unsigned_char,std::allocator<unsigned_char>> *)local_17c);
    std::__default_alloc_template<true,0>::deallocate(local_17c[0],0xc);
    return 0;
  }
  uVar7 = 0;
  local_16c[0] = (string *)
                 std::
                 __simple_alloc<std::_List_node<unsigned_char>,std::__default_alloc_template<true,0>>
                 ::allocate(1);
  *(string **)local_16c[0] = local_16c[0];
  *(string **)(local_16c[0] + 4) = local_16c[0];
  local_15c = *(string **)local_16c[0];
  local_14c[0] = local_15c;
  std::list<unsigned_char,std::allocator<unsigned_char>>::
  _M_insert_dispatch<std::_List_iterator<unsigned_char,unsigned_char_const&,unsigned_char_const*>>
            (local_16c,local_14c,*local_17c[0],local_17c[0],uVar7 & 0xffffff00,psVar8,psVar10,psVar6
            );
  uVar4 = (**(code **)*puVar1)(puVar1,iVar3,param_4,param_5,local_16c,local_194,param_8);
  std::_List_base<unsigned_char,std::allocator<unsigned_char>>::clear
            ((_List_base<unsigned_char,std::allocator<unsigned_char>> *)local_16c);
  std::__default_alloc_template<true,0>::deallocate(local_16c[0],0xc);
  std::_List_base<unsigned_char,std::allocator<unsigned_char>>::clear
            ((_List_base<unsigned_char,std::allocator<unsigned_char>> *)local_17c);
  std::__default_alloc_template<true,0>::deallocate(local_17c[0],0xc);
  return uVar4;
}

