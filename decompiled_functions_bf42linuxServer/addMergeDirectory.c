// Original: addMergeDirectory
// Cleaned: addMergeDirectory
// Address: 0x084267C0


/* dice::ref2::io::FileManager::addMergeDirectory(std::string const&, std::string const&,
   std::string const&) */

undefined4 __thiscall
dice::ref2::io::FileManager::addMergeDirectory
          (FileManager *this,string *param_1,string *param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *this_00;
  bool bVar4;
  string *psVar5;
  int local_1bc [8];
  int *local_19c;
  int local_18c [64];
  int *local_8c [4];
  int local_7c [4];
  int local_6c [4];
  undefined1 *local_5c [4];
  undefined1 *local_4c [4];
  int *local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_2c,param_1);
  fixPath((string *)local_2c,'/');
  local_3c[0] = (int *)std::
                       __simple_alloc<std::_List_node<dice::ref2::io::FileInfo>,std::__default_alloc_template<true,0>>
                       ::allocate(1);
  *local_3c[0] = (int)local_3c[0];
  local_3c[0][1] = (int)local_3c[0];
  std::operator+((string *)local_4c,(string *)local_2c);
  (**(code **)(**(int **)(this + 0x14) + 0x28))
            (*(int **)(this + 0x14),(string *)local_4c,1,local_3c);
  LOCK();
  piVar1 = (int *)((int)local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)((int)local_4c[0] + -0xc));
  }
  LOCK();
  UNLOCK();
  local_5c[0] = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 2;
  UNLOCK();
  local_4c[0] = &DAT_0871273c;
  bVar4 = *(int *)(*(int *)param_3 + -0xc) != 0;
  this_00 = (string *)0x0;
  if (bVar4) {
    this_00 = (string *)local_7c;
    std::string::string(this_00,param_3);
    strlen(".rfa");
    std::string::append((char *)this_00,0x8674254);
    getLowerCase((ref2 *)local_6c,this_00);
    std::string::assign((string *)local_5c);
    LOCK();
    piVar1 = (int *)(local_6c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
    std::string::string(this_00,param_3);
    strlen("_00");
    std::string::append((char *)this_00,0x86a3024);
    getLowerCase((ref2 *)local_8c,this_00);
    std::string::assign((string *)local_4c);
    LOCK();
    piVar1 = (int *)((int)local_8c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_8c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_7c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_7c[0] + -0xc));
    }
  }
  local_19c = local_3c[0];
  do {
    local_18c[0] = *local_3c[0];
    local_8c[0] = local_19c;
    local_7c[0] = local_18c[0];
    if (local_19c == (int *)local_18c[0]) {
      LOCK();
      piVar1 = (int *)(local_4c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      std::_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::clear
                ((_List_base<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>> *)
                 local_3c);
      std::__default_alloc_template<true,0>::deallocate(local_3c[0],0x2c);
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
    iVar3 = local_19c[1];
    if (bVar4) {
      this_00 = (string *)0x0;
      local_18c[0] = iVar3;
      getLowerCase((ref2 *)local_18c,(string *)(iVar3 + 8));
      iVar3 = std::string::find((char *)local_18c,(uint)local_5c[0],0);
      if ((iVar3 == 0) ||
         (iVar3 = std::string::find((char *)local_18c,(uint)local_4c[0],0), iVar3 == 0)) {
        this_00 = (string *)0x1;
      }
      if ((char)this_00 != '\0') {
        LOCK();
        piVar1 = (int *)(local_18c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        iVar3 = local_18c[0];
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
          iVar3 = local_18c[0];
        }
        goto LAB_08426965;
      }
      LOCK();
      piVar1 = (int *)(local_18c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar2 = local_18c[0];
    }
    else {
LAB_08426965:
      local_18c[0] = iVar3;
      psVar5 = this_00;
      std::operator+((string *)local_1bc,param_2);
      (**(code **)(*(int *)this + 0x5c))(this,local_2c,(string *)local_1bc,psVar5);
      LOCK();
      piVar1 = (int *)(local_1bc[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      iVar2 = local_1bc[0];
    }
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
    }
    local_19c = (int *)local_19c[1];
  } while( true );
}

