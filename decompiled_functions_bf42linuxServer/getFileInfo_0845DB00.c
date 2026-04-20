// Original: getFileInfo
// Cleaned: getFileInfo
// Address: 0x0845DB00


/* dice::ref2::io::UnixFileSystem::getFileInfo(std::string const&, dice::ref2::io::FileInfo&) */

undefined4 __thiscall
dice::ref2::io::UnixFileSystem::getFileInfo(UnixFileSystem *this,string *param_1,FileInfo *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  size_t __n;
  undefined1 *__dest;
  int local_bc;
  FileInfo local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  char *local_8c [4];
  stat local_7c;
  
  fixFileName((UnixFileSystem *)local_8c,param_1);
  local_8c[0][*(int *)(local_8c[0] + -0xc)] = std::string::_Rep::_S_terminal;
  iVar3 = __xstat(3,local_8c[0],&local_7c);
  if (iVar3 != -1) {
    local_8c[0][*(int *)(local_8c[0] + -0xc)] = std::string::_Rep::_S_terminal;
    convertInfo((char *)&local_bc,(stat *)this);
    std::string::assign((string *)param_2);
    param_2[4] = local_b8;
    *(undefined4 *)(param_2 + 8) = local_b4;
    *(undefined4 *)(param_2 + 0xc) = local_b0;
    *(undefined4 *)(param_2 + 0x10) = local_ac;
    *(undefined4 *)(param_2 + 0x18) = local_a4;
    *(undefined4 *)(param_2 + 0x14) = local_a8;
    *(undefined4 *)(param_2 + 0x1c) = local_a0;
    *(undefined4 *)(param_2 + 0x20) = local_9c;
    LOCK();
    piVar1 = (int *)(local_bc + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_bc + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_8c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
    }
    return 1;
  }
  __n = strlen("");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  __dest = *(undefined1 **)param_2;
  bVar2 = false;
  if (((0 < *(int *)(__dest + -4)) || (&DAT_08663f96 < __dest)) ||
     (__dest + *(int *)(__dest + -0xc) < &DAT_08663f96)) {
    bVar2 = true;
  }
  if (bVar2) {
    std::string::_M_replace_safe<char_const*>
              ((string *)param_2,__dest,__dest + *(int *)(__dest + -0xc),&DAT_08663f96,
               &DAT_08663f96 + __n);
    goto LAB_0845dc9f;
  }
  if ((uint)((int)&DAT_08663f96 + -(int)__dest) < __n) {
    if (-(int)__dest != -0x8663f96) {
      memmove(__dest,&DAT_08663f96,__n);
      goto LAB_0845dd0a;
    }
  }
  else {
    memcpy(__dest,&DAT_08663f96,__n);
LAB_0845dd0a:
    __dest = *(undefined1 **)param_2;
  }
  *(size_t *)(__dest + -0xc) = __n;
  *(char *)(__n + *(int *)param_2) = std::string::_Rep::_S_terminal;
LAB_0845dc9f:
  param_2[4] = (FileInfo)0x0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  LOCK();
  piVar1 = (int *)(local_8c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -0xc));
  }
  return 0;
}

