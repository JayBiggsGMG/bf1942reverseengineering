// Original: getServerInfoIcon
// Cleaned: getServerInfoIcon
// Address: 0x080D0F80


/* dice::bf::Setup::getServerInfoIcon(std::string) */

string * dice::bf::Setup::getServerInfoIcon(string *param_1,Setup *param_2,string *param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 *puVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  pair<std::string_const,std::string> local_13c [4];
  string local_138 [12];
  undefined4 *local_12c [4];
  undefined4 *local_11c [4];
  pair<std::string_const,std::string> local_10c [4];
  string local_108 [12];
  undefined4 *local_fc;
  undefined4 *local_ec [4];
  undefined4 *local_dc;
  pair<std::string_const,std::string> local_cc [4];
  string local_c8 [12];
  undefined4 *local_bc [4];
  undefined4 *local_ac [4];
  string local_9c [4];
  string local_98 [12];
  undefined4 *local_8c [4];
  undefined4 *local_7c [4];
  undefined4 *local_6c [4];
  undefined4 *local_5c [4];
  undefined4 *local_4c [4];
  int local_3c [4];
  undefined4 *local_2c [7];
  
  iVar8 = std::string::compare((char *)param_3);
  if (iVar8 == 0) {
    std::string::string(param_1,"Menu/serverInfo/menu_icon_maps_16x16.dds",(allocator *)local_2c);
    return param_1;
  }
  if (getServerInfoIcon(std::string)::cache == '\0') {
    getServerInfoIcon(std::string)::cache = (undefined4 *)0x0;
    getServerInfoIcon(std::string)::cache =
         (undefined4 *)
         std::
         __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
         ::allocate(1);
    DAT_0871f314 = 0;
    *getServerInfoIcon(std::string)::cache = 0;
    getServerInfoIcon(std::string)::cache[1] = 0;
    getServerInfoIcon(std::string)::cache[2] = getServerInfoIcon(std::string)::cache;
    getServerInfoIcon(std::string)::cache[3] = getServerInfoIcon(std::string)::cache;
    getServerInfoIcon(std::string)::cache = '\x01';
    atexit(::__tcf_1);
  }
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::find((string *)local_2c);
  puVar6 = local_2c[0];
  local_2c[0] = getServerInfoIcon(std::string)::cache;
  if (puVar6 != getServerInfoIcon(std::string)::cache) {
    std::string::string(param_1,(string *)(puVar6 + 5));
    return param_1;
  }
  puVar9 = (undefined1 *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc));
  *puVar9 = std::string::_Rep::_S_terminal;
  ref2::formatString((ref2 *)local_2c,"Mods/%s/serverInfo.dds",*(undefined4 *)param_3,puVar9);
  *(undefined1 *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc)) =
       std::string::_Rep::_S_terminal;
  ref2::formatString((ref2 *)local_3c,"Mods/%s/serverInfo.tga",*(undefined4 *)param_3);
  cVar7 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,(string *)local_2c);
  if (cVar7 == '\0') {
    cVar7 = (**(code **)(*ref2::io::fileManager + 0x10))
                      (ref2::io::fileManager,(ref2 *)local_3c,(string *)local_2c,(string *)local_2c)
    ;
    if (cVar7 == '\0') {
      bVar4 = false;
      bVar3 = false;
      bVar5 = false;
      bVar2 = false;
      if (*(int *)(*(int *)param_3 + -0xc) != 0) {
        std::string::string((string *)local_bc,"(NONE)",(allocator *)local_ac);
        bVar4 = true;
        iVar8 = ref2::compareIgnoreCase(param_3,(string *)local_bc);
        if (iVar8 != 0) {
          std::string::string((string *)local_8c,"BF1942",(allocator *)local_7c);
          bVar3 = true;
          iVar8 = ref2::compareIgnoreCase(param_3,(string *)local_8c);
          if (iVar8 != 0) {
            bVar2 = true;
            iVar10 = iVar8;
            std::string::string((string *)local_6c,param_3);
            cVar7 = isInstalledMod(param_2,(string *)local_6c,iVar8,iVar10);
            if (cVar7 == '\0') {
              bVar5 = true;
            }
          }
        }
      }
      if (bVar2) {
        LOCK();
        piVar1 = local_6c[0] + -1;
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -3));
        }
      }
      if (bVar3) {
        LOCK();
        piVar1 = local_8c[0] + -1;
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -3));
        }
      }
      if (bVar4) {
        LOCK();
        piVar1 = local_bc[0] + -1;
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -3));
        }
      }
      if (bVar5) {
        std::string::string((string *)local_5c,"Menu/serverInfo/unknown_game.tga",
                            (allocator *)local_4c);
        bVar2 = false;
        std::
        _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        ::lower_bound((string *)local_4c);
        local_dc = getServerInfoIcon(std::string)::cache;
        if ((local_4c[0] == getServerInfoIcon(std::string)::cache) ||
           (iVar8 = std::string::compare(param_3), iVar8 < 0)) {
          bVar2 = true;
        }
        if (bVar2) {
          LOCK();
          DAT_08712738 = DAT_08712738 + 1;
          UNLOCK();
          local_11c[0] = (undefined4 *)&DAT_0871273c;
          local_fc = local_4c[0];
          std::pair<std::string_const,std::string>::pair(local_10c,param_3,(string *)local_11c);
          local_12c[0] = local_fc;
          std::
          _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::insert_unique(local_ec,&getServerInfoIcon(std::string)::cache,local_12c,local_10c);
          local_4c[0] = local_ec[0];
          std::string::~string(local_108);
          std::string::~string((string *)local_10c);
          std::string::~string((string *)local_11c);
        }
        std::string::assign((string *)(local_4c[0] + 5));
        std::string::string(param_1,(string *)local_5c);
        LOCK();
        piVar1 = local_5c[0] + -1;
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        puVar6 = local_5c[0];
      }
      else {
        bVar2 = false;
        std::string::string((string *)local_12c,"",(allocator *)local_11c);
        std::
        _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
        ::lower_bound((string *)local_11c);
        local_fc = getServerInfoIcon(std::string)::cache;
        if ((local_11c[0] == getServerInfoIcon(std::string)::cache) ||
           (iVar8 = std::string::compare(param_3), iVar8 < 0)) {
          bVar2 = true;
        }
        if (bVar2) {
          LOCK();
          DAT_08712738 = DAT_08712738 + 1;
          UNLOCK();
          local_5c[0] = (undefined4 *)&DAT_0871273c;
          local_dc = local_11c[0];
          std::pair<std::string_const,std::string>::pair(local_13c,param_3,(string *)local_5c);
          local_4c[0] = local_dc;
          std::
          _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
          ::insert_unique(local_ec,&getServerInfoIcon(std::string)::cache,local_4c,local_13c);
          local_11c[0] = local_ec[0];
          std::string::~string(local_138);
          std::string::~string((string *)local_13c);
          std::string::~string((string *)local_5c);
        }
        std::string::assign((string *)(local_11c[0] + 5));
        std::string::string(param_1,(string *)local_12c);
        LOCK();
        piVar1 = local_12c[0] + -1;
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        puVar6 = local_12c[0];
      }
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(puVar6 + -3));
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar1 = local_2c[0] + -1;
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      goto joined_r0x080d1325;
    }
    bVar2 = false;
    std::operator+((char *)local_bc,(string *)&DAT_0866e1a8);
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
    ::lower_bound((string *)local_ac);
    local_8c[0] = getServerInfoIcon(std::string)::cache;
    if ((local_ac[0] == getServerInfoIcon(std::string)::cache) ||
       (iVar8 = std::string::compare(param_3), iVar8 < 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_5c[0] = (undefined4 *)&DAT_0871273c;
      local_6c[0] = local_ac[0];
      std::pair<std::string_const,std::string>::pair(local_cc,param_3,(string *)local_5c);
      local_4c[0] = local_6c[0];
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::insert_unique(local_7c,&getServerInfoIcon(std::string)::cache,local_4c,local_cc);
      local_ac[0] = local_7c[0];
      std::string::~string(local_c8);
      std::string::~string((string *)local_cc);
      std::string::~string((string *)local_5c);
    }
    std::string::assign((string *)(local_ac[0] + 5));
    std::string::string(param_1,(string *)local_bc);
    LOCK();
    piVar1 = local_bc[0] + -1;
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    puVar6 = local_bc[0];
  }
  else {
    std::operator+((char *)local_4c,(string *)&DAT_0866e1a8);
    bVar2 = false;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
    ::lower_bound((string *)local_5c);
    local_6c[0] = getServerInfoIcon(std::string)::cache;
    if ((local_5c[0] == getServerInfoIcon(std::string)::cache) ||
       (iVar8 = std::string::compare(param_3), iVar8 < 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      local_ac[0] = (undefined4 *)&DAT_0871273c;
      local_8c[0] = local_5c[0];
      std::string::string(local_9c,param_3);
      std::string::string(local_98,(string *)local_ac);
      local_bc[0] = local_8c[0];
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
      ::insert_unique(local_7c,&getServerInfoIcon(std::string)::cache,local_bc,local_9c);
      local_5c[0] = local_7c[0];
      std::string::~string(local_98);
      std::string::~string(local_9c);
      std::string::~string((string *)local_ac);
    }
    std::string::assign((string *)(local_5c[0] + 5));
    std::string::string(param_1,(string *)local_4c);
    LOCK();
    piVar1 = local_4c[0] + -1;
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    puVar6 = local_4c[0];
  }
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(puVar6 + -3));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  LOCK();
  piVar1 = local_2c[0] + -1;
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
joined_r0x080d1325:
  if (iVar8 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -3));
  }
  return param_1;
}

