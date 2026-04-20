// Original: findFiles
// Cleaned: findFiles
// Address: 0x0845CF00


/* dice::ref2::io::UnixFileSystem::findFiles(std::string const&, bool,
   std::list<dice::ref2::io::FileInfo, std::allocator<dice::ref2::io::FileInfo> >&) */

int __thiscall
dice::ref2::io::UnixFileSystem::findFiles
          (UnixFileSystem *this,string *param_1,bool param_2,list *param_3)

{
  char *pcVar1;
  int *piVar2;
  string *psVar3;
  FileInfo *pFVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  DIR *__dirp;
  dirent *pdVar10;
  _Rb_tree_node *p_Var11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar17;
  bool bVar18;
  _Rb_tree_node **pp_Var19;
  string local_10ec [4];
  int local_10e8 [11];
  string local_10bc [4];
  int local_10b8 [11];
  char *local_108c [4];
  uint local_107c [4];
  _Rb_tree_node *local_106c [4];
  _Rb_tree_node *local_105c [4];
  _Rb_tree_node *local_104c [4];
  stat local_103c;
  int local_fdc;
  char local_fd8;
  undefined4 local_fd4;
  undefined4 local_fd0;
  _Rb_tree_node *local_fcc;
  undefined4 local_fc8;
  undefined4 local_fc4;
  undefined4 local_fc0;
  _Rb_tree_node *local_fbc;
  string local_fac [4];
  int local_fa8 [11];
  _Rb_tree_node *local_f7c;
  char local_f78;
  undefined4 local_f74;
  undefined4 local_f70;
  _Rb_tree_node *local_f6c;
  undefined4 local_f68;
  undefined4 local_f64;
  undefined4 local_f60;
  _Rb_tree_node *local_f5c [4];
  int local_f4c;
  _Rb_tree_node local_f48;
  int local_f44;
  int local_f40;
  int local_f3c;
  int local_f38;
  int local_f34;
  int local_f30;
  int local_f2c;
  char *local_3c [4];
  _Rb_tree_node *local_2c;
  int local_28;
  
  bVar18 = true;
  local_2c = (_Rb_tree_node *)0x0;
  local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x38);
  local_28 = 0;
  *(undefined4 *)local_2c = 0;
  *(undefined4 *)(local_2c + 4) = 0;
  *(_Rb_tree_node **)(local_2c + 8) = local_2c;
  *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
  fixPath((UnixFileSystem *)local_3c,param_1);
  if (*(int *)(local_3c[0] + -0xc) != 0) {
    if (-1 < *(int *)(local_3c[0] + -4)) {
      std::string::_M_leak_hard();
    }
    if (*local_3c[0] == '/') {
      bVar18 = false;
    }
  }
  if (bVar18) {
    getcwd((char *)&local_103c,0x1000);
    std::string::string((string *)local_106c,(char *)&local_103c,(allocator *)local_107c);
    std::string::string((string *)local_105c,(string *)local_106c);
    strlen("/");
    std::string::append((char *)local_105c,0x866d678);
    std::operator+((string *)local_104c,(string *)local_105c);
    std::string::assign((string *)local_3c);
    LOCK();
    p_Var11 = local_104c[0] + -4;
    iVar12 = *(int *)p_Var11;
    *(int *)p_Var11 = *(int *)p_Var11 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_104c[0] + -0xc));
    }
    LOCK();
    p_Var11 = local_105c[0] + -4;
    iVar12 = *(int *)p_Var11;
    *(int *)p_Var11 = *(int *)p_Var11 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_105c[0] + -0xc));
    }
    LOCK();
    p_Var11 = local_106c[0] + -4;
    iVar12 = *(int *)p_Var11;
    *(int *)p_Var11 = *(int *)p_Var11 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_106c[0] + -0xc));
    }
  }
  local_3c[0][*(int *)(local_3c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  __dirp = opendir(local_3c[0]);
  if (__dirp == (DIR *)0x0) {
    LOCK();
    piVar2 = (int *)(local_3c[0] + -4);
    iVar12 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    if (local_28 != 0) {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FileInfo>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FileInfo>>>
      ::_M_erase(*(_Rb_tree_node **)(local_2c + 4));
      *(_Rb_tree_node **)(local_2c + 8) = local_2c;
      *(undefined4 *)(local_2c + 4) = 0;
      *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
      local_28 = 0;
    }
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::FileInfo>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_2c,1);
    iVar12 = 0;
  }
  else {
    while( true ) {
      pdVar10 = readdir(__dirp);
      if (pdVar10 == (dirent *)0x0) break;
      pcVar1 = pdVar10->d_name;
      iVar12 = 2;
      bVar18 = false;
      pcVar15 = pcVar1;
      pcVar16 = ".";
      do {
        if (iVar12 == 0) break;
        iVar12 = iVar12 + -1;
        bVar18 = *pcVar15 == *pcVar16;
        pcVar15 = pcVar15 + 1;
        pcVar16 = pcVar16 + 1;
      } while (bVar18);
      if (!bVar18) {
        iVar12 = 3;
        pcVar15 = pcVar1;
        pcVar16 = "..";
        do {
          if (iVar12 == 0) break;
          iVar12 = iVar12 + -1;
          bVar18 = *pcVar15 == *pcVar16;
          pcVar15 = pcVar15 + 1;
          pcVar16 = pcVar16 + 1;
        } while (bVar18);
        if (!bVar18) {
          std::string::string((string *)local_107c,pcVar1,(allocator *)local_106c);
          std::string::string((string *)local_105c,(string *)local_3c);
          strlen("/");
          std::string::append((char *)local_105c,0x866d678);
          std::operator+((string *)local_108c,(string *)local_105c);
          LOCK();
          p_Var11 = local_105c[0] + -4;
          iVar12 = *(int *)p_Var11;
          *(int *)p_Var11 = *(int *)p_Var11 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_105c[0] + -0xc));
          }
          LOCK();
          piVar2 = (int *)(local_107c[0] - 4);
          iVar12 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_107c[0] - 0xc));
          }
          local_108c[0][*(int *)(local_108c[0] + -0xc)] = std::string::_Rep::_S_terminal;
          iVar12 = __xstat(3,local_108c[0],&local_103c);
          if (iVar12 == -1) {
            LOCK();
            piVar2 = (int *)(local_108c[0] + -4);
            iVar12 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
          }
          else {
            convertInfo((char *)&local_fdc,(stat *)this);
            std::string::string((string *)local_106c,(string *)&local_fdc);
            std::string::string((string *)&local_f7c,(string *)&local_fdc);
            local_f6c = local_fcc;
            local_f78 = local_fd8;
            local_f64 = local_fc4;
            local_f74 = local_fd4;
            local_f5c[0] = local_fbc;
            local_f70 = local_fd0;
            local_f68 = local_fc8;
            local_f60 = local_fc0;
            std::string::string(local_fac,(string *)local_106c);
            FileInfo::FileInfo((FileInfo *)local_fa8,(FileInfo *)&local_f7c);
            std::string::string(local_10bc,local_fac);
            FileInfo::FileInfo((FileInfo *)local_10b8,(FileInfo *)local_fa8);
            std::
            _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FileInfo>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FileInfo>>>
            ::insert_unique((pair *)local_107c);
            LOCK();
            piVar2 = (int *)(local_10b8[0] + -4);
            iVar12 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar12 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_10b8[0] + -0xc));
            }
            std::string::~string(local_10bc);
            LOCK();
            piVar2 = (int *)(local_fa8[0] + -4);
            iVar12 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar12 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_fa8[0] + -0xc));
            }
            std::string::~string(local_fac);
            LOCK();
            p_Var11 = local_f7c + -4;
            iVar12 = *(int *)p_Var11;
            *(int *)p_Var11 = *(int *)p_Var11 + -1;
            UNLOCK();
            if (iVar12 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_f7c + -0xc));
            }
            LOCK();
            p_Var11 = local_106c[0] + -4;
            iVar12 = *(int *)p_Var11;
            *(int *)p_Var11 = *(int *)p_Var11 + -1;
            UNLOCK();
            if (iVar12 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_106c[0] + -0xc));
            }
            if ((local_fd8 != '\0') && (param_2)) {
              std::string::string((string *)local_107c,(string *)&local_fdc);
              strlen("/");
              std::string::append((char *)local_107c,0x866d678);
              local_106c[0] = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x2c)
              ;
              *(_Rb_tree_node **)local_106c[0] = local_106c[0];
              *(_Rb_tree_node **)(local_106c[0] + 4) = local_106c[0];
              std::operator+((string *)local_104c,param_1);
              pp_Var19 = local_104c;
              (**(code **)(*(int *)this + 0x28))(this,pp_Var19,1,local_106c);
              LOCK();
              p_Var11 = local_104c[0] + -4;
              iVar12 = *(int *)p_Var11;
              *(int *)p_Var11 = *(int *)p_Var11 + -1;
              UNLOCK();
              if (iVar12 < 1) {
                pp_Var19 = &local_f7c;
                std::string::_Rep::_M_destroy((allocator *)(local_104c[0] + -0xc));
              }
              local_105c[0] = *(_Rb_tree_node **)local_106c[0];
              if (local_105c[0] != local_106c[0]) {
                do {
                  p_Var11 = local_105c[0];
                  psVar3 = (string *)(local_105c[0] + 8);
                  iVar12 = *(int *)(local_105c[0] + 8);
                  local_f7c = local_106c[0];
                  if (-1 < *(int *)(iVar12 + -4)) {
                    std::string::_M_leak_hard();
                    iVar12 = *(int *)(p_Var11 + 8);
                  }
                  if (-1 < *(int *)(local_107c[0] - 4)) {
                    std::string::_M_leak_hard();
                  }
                  uVar9 = local_107c[0];
                  if (-1 < *(int *)(local_107c[0] - 4)) {
                    std::string::_M_leak_hard();
                  }
                  iVar5 = *(int *)(p_Var11 + 8);
                  iVar13 = (local_107c[0] + *(int *)(local_107c[0] - 0xc)) - uVar9;
                  uVar17 = iVar12 - iVar5;
                  uVar6 = *(uint *)(iVar5 + -0xc);
                  if (uVar6 < uVar17) {
                    std::__throw_out_of_range("basic_string::replace");
                  }
                  uVar14 = (-(uint)(uVar6 - uVar17 != 0) ^ 0xffffffff) & uVar6 - uVar17;
                  if ((uint)(std::string::_Rep::_S_max_size - iVar13) < uVar6 - uVar14) {
                    std::__throw_length_error("basic_string::replace");
                  }
                  bVar18 = false;
                  uVar7 = *(uint *)psVar3;
                  if (((0 < *(int *)(uVar7 - 4)) || (uVar9 < uVar7)) || (uVar6 + uVar7 < uVar9)) {
                    bVar18 = true;
                  }
                  if (bVar18) {
                    std::string::_M_replace_safe<char_const*>
                              (psVar3,uVar17 + *(int *)psVar3,uVar7 + uVar17 + uVar14,uVar9,
                               uVar9 + iVar13);
                  }
                  else {
                    std::string::_M_replace<char_const*>
                              (psVar3,uVar17 + *(int *)psVar3,uVar7 + uVar17 + uVar14,uVar9,
                               uVar9 + iVar13,(uint)pp_Var19 & 0xffff0000);
                  }
                  std::string::string((string *)local_104c,(string *)(local_105c[0] + 8));
                  p_Var11 = local_105c[0];
                  std::string::string((string *)&local_f4c,(string *)(local_105c[0] + 8));
                  local_f48 = p_Var11[0xc];
                  local_f3c = *(int *)(p_Var11 + 0x18);
                  local_f44 = *(int *)(p_Var11 + 0x10);
                  local_f40 = *(int *)(p_Var11 + 0x14);
                  local_f38 = *(int *)(p_Var11 + 0x1c);
                  local_f34 = *(int *)(p_Var11 + 0x20);
                  local_f30 = *(int *)(p_Var11 + 0x24);
                  local_f2c = *(int *)(p_Var11 + 0x28);
                  std::string::string(local_fac,(string *)local_104c);
                  FileInfo::FileInfo((FileInfo *)local_fa8,(FileInfo *)&local_f4c);
                  std::string::string(local_10ec,local_fac);
                  FileInfo::FileInfo((FileInfo *)local_10e8,(FileInfo *)local_fa8);
                  pp_Var19 = &local_2c;
                  std::
                  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FileInfo>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FileInfo>>>
                  ::insert_unique((pair *)&local_f7c);
                  LOCK();
                  piVar2 = (int *)(local_10e8[0] + -4);
                  iVar12 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar12 < 1) {
                    pp_Var19 = &local_f6c;
                    std::string::_Rep::_M_destroy((allocator *)(local_10e8[0] + -0xc));
                  }
                  std::string::~string(local_10ec);
                  LOCK();
                  piVar2 = (int *)(local_fa8[0] + -4);
                  iVar12 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar12 < 1) {
                    pp_Var19 = local_f5c;
                    std::string::_Rep::_M_destroy((allocator *)(local_fa8[0] + -0xc));
                  }
                  std::string::~string(local_fac);
                  LOCK();
                  piVar2 = (int *)(local_f4c + -4);
                  iVar12 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar12 < 1) {
                    pp_Var19 = local_f5c;
                    std::string::_Rep::_M_destroy((allocator *)(local_f4c + -0xc));
                  }
                  LOCK();
                  p_Var11 = local_104c[0] + -4;
                  iVar12 = *(int *)p_Var11;
                  *(int *)p_Var11 = *(int *)p_Var11 + -1;
                  UNLOCK();
                  if (iVar12 < 1) {
                    pp_Var19 = local_f5c;
                    std::string::_Rep::_M_destroy((allocator *)(local_104c[0] + -0xc));
                  }
                  local_105c[0] = *(_Rb_tree_node **)local_105c[0];
                } while (local_105c[0] != local_106c[0]);
              }
              local_f7c = local_106c[0];
              std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
              clear((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *
                    )local_106c);
              std::__default_alloc_template<true,0>::deallocate(local_106c[0],0x2c);
              LOCK();
              piVar2 = (int *)(local_107c[0] - 4);
              iVar12 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar12 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_107c[0] - 0xc));
              }
            }
            LOCK();
            piVar2 = (int *)(local_fdc + -4);
            iVar12 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar12 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_fdc + -0xc));
            }
            LOCK();
            piVar2 = (int *)(local_108c[0] + -4);
            iVar12 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
          }
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_108c[0] + -0xc));
          }
        }
      }
    }
    closedir(__dirp);
    local_f5c[0] = *(_Rb_tree_node **)(local_2c + 8);
    if (local_f5c[0] != local_2c) {
      do {
        pFVar4 = (FileInfo *)(local_f5c[0] + 0x14);
        local_f7c = *(_Rb_tree_node **)param_3;
        local_f6c = local_2c;
        p_Var11 = (_Rb_tree_node *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::io::FileInfo>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
        if ((FileInfo *)(p_Var11 + 8) != (FileInfo *)0x0) {
          FileInfo::FileInfo((FileInfo *)(p_Var11 + 8),pFVar4);
        }
        *(_Rb_tree_node **)p_Var11 = local_f7c;
        *(int *)(p_Var11 + 4) = *(int *)(local_f7c + 4);
        **(undefined4 **)(local_f7c + 4) = p_Var11;
        *(_Rb_tree_node **)(local_f7c + 4) = p_Var11;
        local_f6c = p_Var11;
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_f5c);
      } while (local_f5c[0] != local_2c);
    }
    iVar12 = 0;
    for (puVar8 = (undefined4 *)**(undefined4 **)param_3; puVar8 != *(undefined4 **)param_3;
        puVar8 = (undefined4 *)*puVar8) {
      iVar12 = iVar12 + 1;
    }
    LOCK();
    piVar2 = (int *)(local_3c[0] + -4);
    iVar5 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    local_f6c = local_2c;
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    if (local_28 != 0) {
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::FileInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::FileInfo>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::io::FileInfo>>>
      ::_M_erase(*(_Rb_tree_node **)(local_2c + 4));
      *(_Rb_tree_node **)(local_2c + 8) = local_2c;
      *(undefined4 *)(local_2c + 4) = 0;
      *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
      local_28 = 0;
    }
    std::
    __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,dice::ref2::io::FileInfo>>,std::__default_alloc_template<true,0>>
    ::deallocate(local_2c,1);
  }
  return iVar12;
}

