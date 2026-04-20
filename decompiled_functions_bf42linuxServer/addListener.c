// Original: addListener
// Cleaned: addListener
// Address: 0x08422640


/* dice::ref2::io::FileChangeManager::addListener(dice::ref2::io::IFileChangeListener*, std::string
   const&, unsigned int) */

undefined4 __thiscall
dice::ref2::io::FileChangeManager::addListener
          (FileChangeManager *this,IFileChangeListener *param_1,string *param_2,uint param_3)

{
  int *piVar1;
  char *__s2;
  int iVar2;
  bool bVar3;
  uint uVar4;
  File *pFVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  File *pFVar10;
  undefined8 uVar11;
  EVP_PKEY_CTX *in_stack_fffffe58;
  uint uVar12;
  string local_16c [4];
  int local_168;
  File *local_164;
  int local_160;
  char *local_15c [4];
  uint local_14c [4];
  uint local_13c;
  uint local_12c [4];
  uint local_11c;
  File *local_10c;
  File *local_108;
  int local_104;
  uint local_ec [4];
  undefined1 local_dc [4];
  undefined1 *local_d8 [50];
  
  if (this[0x3c] == (FileChangeManager)0x0) {
    return 0;
  }
  if (this[0xc] == (FileChangeManager)0x0) {
    init(this,in_stack_fffffe58);
  }
  extractFilePath((string *)local_14c,(char)param_2);
  getFixPath((ref2 *)local_15c,(string *)local_14c,'/');
  LOCK();
  piVar1 = (int *)(local_14c[0] - 4);
  iVar7 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
  }
  if (*(int *)(local_15c[0] + -0xc) != 0) {
    std::string::string((string *)local_14c,(string *)local_15c,0,*(int *)(local_15c[0] + -0xc) - 1)
    ;
    std::string::assign((string *)local_15c);
    LOCK();
    piVar1 = (int *)(local_14c[0] - 4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] - 0xc));
    }
  }
  cVar6 = addPath(this,(string *)local_15c);
  if (cVar6 == '\0') {
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (0 < iVar7) {
      return 0;
    }
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    return 0;
  }
  bVar3 = false;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
  ::lower_bound((string *)local_14c);
  local_13c = *(uint *)(this + 0x10);
  if (local_14c[0] != local_13c) {
    *(char *)(*(int *)(local_14c[0] + 0x10) + *(int *)(*(int *)(local_14c[0] + 0x10) + -0xc)) =
         std::string::_Rep::_S_terminal;
    __s2 = *(char **)(local_14c[0] + 0x10);
    local_15c[0][*(int *)(local_15c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    iVar7 = strcasecmp(local_15c[0],__s2);
    if (-1 < iVar7) goto LAB_0842277e;
  }
  bVar3 = true;
LAB_0842277e:
  if (bVar3) {
    local_10c = (File *)0x0;
    local_108 = (File *)0x0;
    local_104 = 0;
    local_11c = local_14c[0];
    std::string::string(local_16c,(string *)local_15c);
    iVar9 = (int)local_108 - (int)local_10c >> 2;
    local_168 = 0;
    iVar7 = 0;
    local_164 = (File *)0x0;
    local_160 = 0;
    if (iVar9 * -0x33333333 != 0) {
      iVar7 = std::__default_alloc_template<true,0>::allocate(iVar9 * 4);
    }
    local_160 = iVar7 + iVar9 * 4;
    local_168 = iVar7;
    local_164 = (File *)iVar7;
    local_164 = std::
                __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File_const*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,dice::ref2::io::FileChangeManager::File*>
                          (local_10c,local_108,iVar7,local_14c[0] & 0xffff0000);
    local_ec[0] = local_11c;
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,std::_Select1st<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>>>
    ::insert_unique(local_12c,this + 0x10,local_ec,local_16c);
    local_14c[0] = local_12c[0];
    std::
    vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
    ::~vector((vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
               *)&local_168);
    std::string::~string(local_16c);
    pFVar5 = local_108;
    for (pFVar10 = local_10c; pFVar10 != pFVar5; pFVar10 = pFVar10 + 0x14) {
      std::string::~string((string *)(pFVar10 + 4));
    }
    std::
    __simple_alloc<dice::ref2::io::FileChangeManager::File,std::__default_alloc_template<true,0>>::
    deallocate(local_10c,(local_104 - (int)local_10c >> 2) * -0x33333333);
  }
  uVar4 = local_14c[0];
  uVar12 = (*(int *)(local_14c[0] + 0x18) - *(int *)(local_14c[0] + 0x14) >> 2) * -0x33333333 + 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_d8[0] = &DAT_0871273c;
  iVar7 = *(int *)(local_14c[0] + 0x18) - *(int *)(local_14c[0] + 0x14) >> 2;
  if (uVar12 < (uint)(iVar7 * -0x33333333)) {
    iVar9 = *(int *)(local_14c[0] + 0x18);
    iVar2 = *(int *)(local_14c[0] + 0x18);
    iVar7 = *(int *)(local_14c[0] + 0x14) + uVar12 * 0x14;
    for (iVar8 = iVar7; iVar8 != iVar2; iVar8 = iVar8 + 0x14) {
      std::string::~string((string *)(iVar8 + 4));
    }
    *(int *)(uVar4 + 0x18) = *(int *)(uVar4 + 0x18) + (iVar9 - iVar7 >> 2) * -4;
  }
  else {
    std::
    vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
    ::_M_fill_insert((vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
                      *)(local_14c[0] + 0x14),*(undefined4 *)(local_14c[0] + 0x18),
                     uVar12 + iVar7 * 0x33333333,local_dc);
  }
  std::string::~string((string *)local_d8);
  iVar9 = *(int *)(uVar4 + 0x18);
  extractFileName((ref2 *)local_ec,param_2);
  std::string::assign((string *)(iVar9 + -0x10));
  LOCK();
  piVar1 = (int *)(local_ec[0] - 4);
  iVar7 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_ec[0] - 0xc));
  }
  *(uint *)(iVar9 + -0xc) = param_3;
  uVar12 = param_3;
  uVar11 = getFileTime(this,param_2);
  *(IFileChangeListener **)(iVar9 + -0x14) = param_1;
  *(undefined8 *)(iVar9 + -8) = uVar11;
  (*(code *)**(undefined4 **)param_1)(param_1,param_2,param_3,uVar12);
  this[0x28] = (FileChangeManager)0x1;
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar7 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return 1;
}

