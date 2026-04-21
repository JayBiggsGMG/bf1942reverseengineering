// Original: addArchive
// Cleaned: addArchive
// Address: 0x08426180


/* dice::ref2::io::FileManager::addArchive(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::io::FileManager::addArchive(FileManager *this,string *param_1,string *param_2)

{
  int *piVar1;
  IArchive *pIVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  IArchive **ppIVar6;
  ref2 *this_00;
  int local_e0 [5];
  IArchive **local_cc;
  IArchive **local_c8;
  IArchive **local_c4;
  int local_bc [4];
  string local_ac [4];
  IArchive **local_a8;
  int local_a4;
  int local_a0;
  string local_9c [4];
  IArchive **local_98;
  int local_94;
  int local_90;
  int local_8c [4];
  int local_7c [4];
  IArchive **local_6c;
  void *local_68;
  int local_64;
  int local_5c [4];
  int local_4c [4];
  uint local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_2c,param_1);
  this_00 = (ref2 *)local_3c;
  fixPath((string *)local_2c,'/');
  extractFileExt((ref2 *)local_4c,param_2);
  getUpperCase(this_00,(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  if ((*(uint *)(local_3c[0] - 0xc) < 3) ||
     (iVar3 = std::string::find((char *)(this + 0x34),local_3c[0],0), iVar3 == -1)) {
    LOCK();
    piVar1 = (int *)(local_3c[0] - 4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] - 0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  else {
    std::operator+((string *)local_5c,(string *)local_2c);
    local_e0[0] = (**(code **)(*(int *)this + 0x58))(this,local_5c,0,this_00);
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    if (local_e0[0] != 0) {
      extractFileNameWithoutExt((ref2 *)&local_6c,param_2);
      extractFilePath((string *)local_7c,(char)param_2);
      std::operator+((string *)local_4c,(string *)local_7c);
      getFixPath((ref2 *)local_5c,(string *)local_4c,'/');
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_7c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
      }
      LOCK();
      ppIVar6 = local_6c + -1;
      pIVar2 = *ppIVar6;
      *ppIVar6 = *ppIVar6 + -1;
      UNLOCK();
      if ((int)pIVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c + -3));
      }
      std::string::resize((uint)local_5c,(char)*(undefined4 *)(local_5c[0] + -0xc) + -1);
      strlen("_");
      iVar3 = std::string::rfind((char *)local_5c,0x866595f,0xffffffff);
      if (iVar3 != -1) {
        if (-1 < *(int *)(local_5c[0] + -4)) {
          std::string::_M_leak_hard();
        }
        iVar4 = isdigit((int)*(char *)(iVar3 + 1 + local_5c[0]));
        if (iVar4 != 0) {
          std::string::resize((uint)local_5c,(char)iVar3);
        }
      }
      std::
      _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>>
      ::find((string *)local_8c);
      local_7c[0] = *(int *)(this + 8);
      if (local_8c[0] == local_7c[0]) {
        ppIVar6 = (IArchive **)0x0;
        local_6c = (IArchive **)0x0;
        local_68 = (void *)0x0;
        local_64 = 0;
        std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>::
        _M_insert_aux((vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>> *
                      )&local_6c,0,local_e0,local_8c[0]);
        std::string::string((string *)local_bc,(string *)local_5c);
        iVar3 = (int)local_68 - (int)local_6c >> 2;
        local_cc = (IArchive **)0x0;
        local_c8 = (IArchive **)0x0;
        local_c4 = (IArchive **)0x0;
        if (iVar3 != 0) {
          ppIVar6 = (IArchive **)std::__default_alloc_template<true,0>::allocate(iVar3 * 4);
        }
        local_c4 = ppIVar6 + iVar3;
        __n = (int)local_68 - (int)local_6c;
        local_cc = ppIVar6;
        local_c8 = ppIVar6;
        memmove(ppIVar6,local_6c,__n);
        local_c8 = (IArchive **)(__n + (int)ppIVar6);
        std::string::string(local_ac,(string *)local_bc);
        std::_Vector_base<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>::
        _Vector_base((uint)&local_a8,(allocator *)((int)local_c8 - (int)local_cc >> 2));
        iVar3 = (int)local_a8 + ((int)local_c8 - (int)local_cc);
        memmove(local_a8,local_cc,(int)local_c8 - (int)local_cc);
        local_a4 = iVar3;
        std::string::string(local_9c,local_ac);
        std::_Vector_base<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>::
        _Vector_base((uint)&local_98,(allocator *)(local_a4 - (int)local_a8 >> 2));
        iVar3 = (int)local_98 + (local_a4 - (int)local_a8);
        memmove(local_98,local_a8,local_a4 - (int)local_a8);
        local_94 = iVar3;
        std::
        _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>>>
        ::insert_unique((pair *)local_4c);
        std::__simple_alloc<dice::ref2::io::IArchive*,std::__default_alloc_template<true,0>>::
        deallocate(local_98,local_90 - (int)local_98 >> 2);
        std::string::~string(local_9c);
        std::__simple_alloc<dice::ref2::io::IArchive*,std::__default_alloc_template<true,0>>::
        deallocate(local_a8,local_a0 - (int)local_a8 >> 2);
        std::string::~string(local_ac);
        std::__simple_alloc<dice::ref2::io::IArchive*,std::__default_alloc_template<true,0>>::
        deallocate(local_cc,(int)local_c4 - (int)local_cc >> 2);
        LOCK();
        piVar1 = (int *)(local_bc[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_bc[0] + -0xc));
        }
        uVar5 = (int)local_68 - (int)local_6c;
        memmove(local_6c,local_68,0);
        local_68 = (void *)((int)local_68 - (uVar5 & 0xfffffffc));
        std::__simple_alloc<dice::ref2::io::IArchive*,std::__default_alloc_template<true,0>>::
        deallocate(local_6c,local_64 - (int)local_6c >> 2);
      }
      else {
        piVar1 = *(int **)(local_8c[0] + 0x18);
        if (piVar1 == *(int **)(local_8c[0] + 0x1c)) {
          std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>::
          _M_insert_aux((vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>
                         *)(local_8c[0] + 0x14),*(undefined4 *)(local_8c[0] + 0x18),local_e0,
                        0xffffffff);
        }
        else {
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_e0[0];
          }
          *(int *)(local_8c[0] + 0x18) = *(int *)(local_8c[0] + 0x18) + 4;
        }
      }
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_3c[0] - 4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] - 0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      return 1;
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] - 4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] - 0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

