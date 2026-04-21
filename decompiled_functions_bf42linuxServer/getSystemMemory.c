// Original: getSystemMemory
// Cleaned: getSystemMemory
// Address: 0x08363AB0


/* dice::ref2::getSystemMemory(char const*, char const*, std::string const&) */

_Rb_tree_node * dice::ref2::getSystemMemory(char *param_1,char *param_2,string *param_3)

{
  _Rb_tree_node *p_Var1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
  *this;
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
  *this_00;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  uint local_114;
  uint local_110;
  string local_10c [4];
  undefined4 local_108;
  undefined4 local_104;
  _Rb_tree_node *local_fc;
  int local_f8;
  _Rb_tree_node *local_ec;
  undefined4 local_e8;
  string local_dc [4];
  _Rb_tree_node *local_d8;
  undefined4 local_d4;
  _Rb_tree_node *local_cc [4];
  _Rb_tree_node *local_bc;
  int local_b8;
  _Rb_tree_node *local_ac;
  undefined4 local_a8;
  string local_9c [4];
  _Rb_tree_node *local_98;
  undefined4 local_94;
  _Rb_tree_node *local_8c [4];
  _Rb_tree_node *local_7c [4];
  _Rb_tree_node *local_6c [4];
  _Rb_tree_node *local_5c [4];
  _Rb_tree_node *local_4c [4];
  _Rb_tree_node *local_3c [4];
  byte *local_2c [7];
  
  std::string::string((string *)local_2c,param_1,(allocator *)local_3c);
  iVar5 = std::string::compare((char *)local_2c);
  if (((((iVar5 == 0) || (iVar5 = std::string::compare((char *)local_2c), iVar5 == 0)) ||
       (iVar5 = std::string::compare((char *)local_2c), iVar5 == 0)) ||
      ((iVar5 = std::string::compare((char *)local_2c), iVar5 == 0 ||
       (iVar5 = std::string::compare((char *)local_2c), iVar5 == 0)))) ||
     ((iVar5 = std::string::compare((char *)local_2c), iVar5 == 0 ||
      ((iVar5 = std::string::compare((char *)local_2c), iVar5 == 0 ||
       (iVar5 = std::string::compare((char *)local_2c), iVar5 == 0)))))) {
    std::operator+((char *)local_3c,(string *)&DAT_0869874b);
    std::string::assign((string *)local_2c);
    LOCK();
    p_Var1 = local_3c[0] + -4;
    iVar5 = *(int *)p_Var1;
    *(int *)p_Var1 = *(int *)p_Var1 + -1;
    UNLOCK();
    p_Var1 = local_3c[0];
  }
  else {
    iVar5 = std::string::compare((char *)local_2c);
    if ((((iVar5 == 0) || (iVar5 = std::string::compare((char *)local_2c), iVar5 == 0)) ||
        (iVar5 = std::string::compare((char *)local_2c), iVar5 == 0)) ||
       (iVar5 = std::string::compare((char *)local_2c), iVar5 == 0)) {
      std::operator+((char *)local_4c,(string *)0x86a69a0);
      std::string::assign((string *)local_2c);
      LOCK();
      p_Var1 = local_4c[0] + -4;
      iVar5 = *(int *)p_Var1;
      *(int *)p_Var1 = *(int *)p_Var1 + -1;
      UNLOCK();
      p_Var1 = local_4c[0];
    }
    else {
      std::operator+((char *)local_4c,(string *)&DAT_086987a7);
      std::string::assign((string *)local_2c);
      LOCK();
      p_Var1 = local_4c[0] + -4;
      iVar5 = *(int *)p_Var1;
      *(int *)p_Var1 = *(int *)p_Var1 + -1;
      UNLOCK();
      p_Var1 = local_4c[0];
    }
  }
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(p_Var1 + -0xc));
  }
  if (getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap == '\0') {
    getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap = (_Rb_tree_node *)0x0;
    getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap =
         (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x20);
    DAT_0874aa6c = 0;
    *(undefined4 *)getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap = 0;
    *(undefined4 *)(getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap + 4) = 0;
    *(_Rb_tree_node **)(getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap + 8)
         = getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap;
    *(_Rb_tree_node **)
     (getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap + 0xc) =
         getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap;
    getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap = '\x01';
    atexit(::__tcf_0);
  }
  areaMap = &getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap;
  bVar3 = false;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>>
  ::find((string *)local_4c);
  local_3c[0] = getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap;
  if (local_4c[0] != getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap) {
    this = (_Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
            *)(local_4c[0] + 0x14);
    goto LAB_08363b85;
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>>
  ::lower_bound((string *)local_5c);
  bVar3 = false;
  local_6c[0] = getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap;
  if (local_5c[0] == getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap) {
LAB_08364182:
    bVar3 = true;
  }
  else {
    local_110 = *(uint *)(local_2c[0] + -0xc);
    local_114 = *(uint *)(*(int *)(local_5c[0] + 0x10) + -0xc);
    puVar7 = &local_114;
    if (local_110 <= local_114) {
      puVar7 = &local_110;
    }
    uVar8 = *puVar7;
    bVar11 = false;
    bVar12 = true;
    pbVar9 = local_2c[0];
    pbVar10 = *(byte **)(local_5c[0] + 0x10);
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    iVar5 = (int)(char)((!bVar11 && !bVar12) - bVar11);
    if (iVar5 == 0) {
      iVar5 = local_110 - local_114;
    }
    if (iVar5 < 0) goto LAB_08364182;
  }
  if (bVar3) {
    local_8c[0] = local_5c[0];
    local_ac = (_Rb_tree_node *)0x0;
    local_ac = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x20);
    local_a8 = 0;
    *(undefined4 *)local_ac = 0;
    *(undefined4 *)((int)local_ac + 4) = 0;
    *(_Rb_tree_node **)((int)local_ac + 8) = local_ac;
    *(_Rb_tree_node **)((int)local_ac + 0xc) = local_ac;
    std::string::string(local_9c,(string *)local_2c);
    local_98 = (_Rb_tree_node *)0x0;
    local_98 = (_Rb_tree_node *)
               std::
               __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::__default_alloc_template<true,0>>
               ::allocate(1);
    local_94 = 0;
    if (*(int *)((int)local_ac + 4) == 0) {
      *(undefined4 *)local_98 = 0;
      *(undefined4 *)(local_98 + 4) = 0;
      *(_Rb_tree_node **)(local_98 + 8) = local_98;
      *(_Rb_tree_node **)(local_98 + 0xc) = local_98;
    }
    else {
      *(undefined4 *)local_98 = 0;
      uVar6 = std::
              _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
              ::_M_copy((_Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
                         *)&local_98,*(_Rb_tree_node **)((int)local_ac + 4),local_98);
      *(undefined4 *)(local_98 + 4) = uVar6;
      iVar5 = *(int *)(local_98 + 4);
      for (iVar4 = *(int *)(*(int *)(local_98 + 4) + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
        iVar5 = iVar4;
      }
      *(int *)(local_98 + 8) = iVar5;
      iVar5 = *(int *)(local_98 + 4);
      for (iVar4 = *(int *)(*(int *)(local_98 + 4) + 0xc); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xc)
          ) {
        iVar5 = iVar4;
      }
      *(int *)(local_98 + 0xc) = iVar5;
    }
    local_94 = local_a8;
    local_bc = local_8c[0];
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>>>>
    ::insert_unique(local_7c,&getSystemMemory(char_const*,char_const*,std::string_const&)::s_areaMap
                    ,&local_bc,local_9c);
    local_5c[0] = local_7c[0];
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
    ::~_Rb_tree((_Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
                 *)&local_98);
    std::string::~string(local_9c);
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
    ::~_Rb_tree((_Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
                 *)&local_ac);
  }
  this = (_Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
          *)(local_5c[0] + 0x14);
  local_bc = (_Rb_tree_node *)0x0;
  bVar3 = true;
  local_bc = (_Rb_tree_node *)
             std::
             __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::__default_alloc_template<true,0>>
             ::allocate(1);
  local_b8 = 0;
  *(undefined4 *)local_bc = 0;
  *(undefined4 *)(local_bc + 4) = 0;
  *(_Rb_tree_node **)(local_bc + 8) = local_bc;
  *(_Rb_tree_node **)(local_bc + 0xc) = local_bc;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
  ::operator=(this,(_Rb_tree *)&local_bc);
LAB_08363b85:
  if (bVar3) {
    if (local_b8 != 0) {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
      ::_M_erase((_Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
                  *)&local_bc,*(_Rb_tree_node **)(local_bc + 4));
      *(_Rb_tree_node **)(local_bc + 8) = local_bc;
      *(undefined4 *)(local_bc + 4) = 0;
      *(_Rb_tree_node **)(local_bc + 0xc) = local_bc;
      local_b8 = 0;
    }
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_bc,1);
  }
  std::string::string((string *)&local_ac,param_2,(allocator *)local_8c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
  ::find((string *)&local_bc);
  LOCK();
  piVar2 = (int *)((int)local_ac + -4);
  iVar5 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)((int)local_ac + -0xc));
  }
  bVar11 = false;
  local_ac = *(_Rb_tree_node **)this;
  bVar3 = false;
  if (local_bc == local_ac) {
    bVar3 = false;
    std::string::string((string *)local_8c,param_2,(allocator *)local_7c);
    bVar11 = true;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
    ::lower_bound((string *)local_6c);
    local_5c[0] = *(_Rb_tree_node **)this;
    if ((local_6c[0] == local_5c[0]) ||
       (iVar5 = std::string::compare((string *)local_8c), iVar5 < 0)) {
      bVar3 = true;
    }
    if (bVar3) {
      local_ec = (_Rb_tree_node *)0x0;
      local_cc[0] = local_6c[0];
      local_ec = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x1c);
      local_e8 = 0;
      *(undefined4 *)local_ec = 0;
      *(undefined4 *)((int)local_ec + 4) = 0;
      *(_Rb_tree_node **)((int)local_ec + 8) = local_ec;
      *(_Rb_tree_node **)((int)local_ec + 0xc) = local_ec;
      std::string::string(local_dc,(string *)local_8c);
      local_d8 = (_Rb_tree_node *)0x0;
      local_d8 = (_Rb_tree_node *)
                 std::
                 __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::__default_alloc_template<true,0>>
                 ::allocate(1);
      local_d4 = 0;
      if (*(int *)((int)local_ec + 4) == 0) {
        *(undefined4 *)local_d8 = 0;
        *(undefined4 *)(local_d8 + 4) = 0;
        *(_Rb_tree_node **)(local_d8 + 8) = local_d8;
        *(_Rb_tree_node **)(local_d8 + 0xc) = local_d8;
      }
      else {
        *(undefined4 *)local_d8 = 0;
        uVar6 = std::
                _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
                ::_M_copy((_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
                           *)&local_d8,*(_Rb_tree_node **)((int)local_ec + 4),local_d8);
        *(undefined4 *)(local_d8 + 4) = uVar6;
        iVar5 = *(int *)(local_d8 + 4);
        for (iVar4 = *(int *)(*(int *)(local_d8 + 4) + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8))
        {
          iVar5 = iVar4;
        }
        *(int *)(local_d8 + 8) = iVar5;
        iVar5 = *(int *)(local_d8 + 4);
        for (iVar4 = *(int *)(*(int *)(local_d8 + 4) + 0xc); iVar4 != 0;
            iVar4 = *(int *)(iVar4 + 0xc)) {
          iVar5 = iVar4;
        }
        *(int *)(local_d8 + 0xc) = iVar5;
      }
      local_d4 = local_e8;
      local_fc = local_cc[0];
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>,std::_Select1st<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::map<std::string,dice::ref2::SystemMemory,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>>>>
      ::insert_unique(local_3c,this,&local_fc,local_dc);
      local_6c[0] = local_3c[0];
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
      ::~_Rb_tree((_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
                   *)&local_d8);
      std::string::~string(local_dc);
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
      ::~_Rb_tree((_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
                   *)&local_ec);
    }
    this_00 = (_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
               *)(local_6c[0] + 0x14);
    local_fc = (_Rb_tree_node *)0x0;
    local_fc = (_Rb_tree_node *)
               std::
               __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::__default_alloc_template<true,0>>
               ::allocate(1);
    local_f8 = 0;
    *(undefined4 *)local_fc = 0;
    bVar3 = true;
    *(undefined4 *)(local_fc + 4) = 0;
    *(_Rb_tree_node **)(local_fc + 8) = local_fc;
    *(_Rb_tree_node **)(local_fc + 0xc) = local_fc;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
    ::operator=(this_00,(_Rb_tree *)&local_fc);
  }
  else {
    this_00 = (_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
               *)(local_bc + 0x14);
  }
  if (bVar3) {
    if (local_f8 != 0) {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
      ::_M_erase((_Rb_tree_node *)&local_fc);
      *(_Rb_tree_node **)(local_fc + 8) = local_fc;
      *(undefined4 *)(local_fc + 4) = 0;
      *(_Rb_tree_node **)(local_fc + 0xc) = local_fc;
      local_f8 = 0;
    }
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_fc,1);
  }
  if (bVar11) {
    LOCK();
    p_Var1 = local_8c[0] + -4;
    iVar5 = *(int *)p_Var1;
    *(int *)p_Var1 = *(int *)p_Var1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
  ::find((string *)&local_fc);
  local_ec = *(_Rb_tree_node **)this_00;
  p_Var1 = local_fc;
  if (local_fc == local_ec) {
    bVar3 = false;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
    ::lower_bound((string *)local_cc);
    local_ac = *(_Rb_tree_node **)this_00;
    if ((local_cc[0] == local_ac) || (iVar5 = std::string::compare(param_3), iVar5 < 0)) {
      bVar3 = true;
    }
    if (bVar3) {
      local_7c[0] = local_cc[0];
      std::string::string(local_10c,param_3);
      local_108 = 0;
      local_104 = 0;
      local_6c[0] = local_7c[0];
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::SystemMemory>,std::_Select1st<std::pair<std::string_const,dice::ref2::SystemMemory>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::SystemMemory>>>
      ::insert_unique(local_8c,this_00,local_6c,local_10c);
      local_cc[0] = local_8c[0];
      std::string::~string(local_10c);
    }
    *(undefined4 *)(local_cc[0] + 0x18) = 0;
    *(undefined4 *)(local_cc[0] + 0x14) = 0;
    p_Var1 = local_cc[0];
  }
  LOCK();
  pbVar9 = local_2c[0] + -4;
  iVar5 = *(int *)pbVar9;
  *(int *)pbVar9 = *(int *)pbVar9 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return p_Var1 + 0x14;
}

