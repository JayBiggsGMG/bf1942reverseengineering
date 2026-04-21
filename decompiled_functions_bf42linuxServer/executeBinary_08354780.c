// Original: executeBinary
// Cleaned: executeBinary
// Address: 0x08354780


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::console::ObjectWrapper::executeBinary(unsigned char*, int, std::string*, void*) const
    */

int dice::ref2::console::ObjectWrapper::executeBinary
              (uchar *param_1,int param_2,string *param_3,void *param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  size_t __n;
  char *__dest;
  char *__s;
  string *psVar5;
  string *local_74;
  int local_70;
  int local_5c [4];
  string local_4c [36];
  undefined4 local_28 [6];
  
  iVar4 = 9;
  psVar5 = local_4c;
  do {
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    iVar4 = iVar4 + -1;
    *(undefined1 **)psVar5 = &DAT_0871273c;
    psVar5 = psVar5 + 4;
  } while (iVar4 != -1);
  local_70 = 0;
  if (0 < (int)param_3) {
    psVar5 = local_4c;
    local_74 = param_3;
    do {
      __s = (char *)(param_2 + local_70);
      __n = strlen(__s);
      if (std::string::_Rep::_S_max_size < __n) {
        std::__throw_length_error("basic_string::assign");
      }
      bVar3 = false;
      __dest = *(char **)psVar5;
      if (((0 < *(int *)(__dest + -4)) || (__s < __dest)) ||
         (__dest + *(int *)(__dest + -0xc) < __s)) {
        bVar3 = true;
      }
      if (bVar3) {
        std::string::_M_replace_safe<char_const*>
                  (psVar5,*(undefined4 *)psVar5,__dest + *(int *)(__dest + -0xc),__s,__s + __n);
      }
      else {
        if ((uint)((int)__s - (int)__dest) < __n) {
          if (__s != __dest) {
            memmove(__dest,__s,__n);
            goto LAB_083548ea;
          }
        }
        else {
          memcpy(__dest,__s,__n);
LAB_083548ea:
          __dest = *(char **)psVar5;
        }
        *(size_t *)(__dest + -0xc) = __n;
        *(undefined1 *)(__n + *(int *)psVar5) = std::string::_Rep::_S_terminal;
      }
      iVar4 = *(int *)psVar5;
      psVar5 = psVar5 + 4;
      local_70 = local_70 + *(int *)(iVar4 + -0xc) + 1;
      local_74 = local_74 + -1;
    } while (local_74 != (string *)0x0);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x44))
            (local_5c,*(undefined4 *)(param_1 + 0x10),local_4c,param_3);
  std::string::assign(param_4);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  psVar5 = (string *)(local_28 + 1);
  while (local_4c != psVar5) {
    psVar5 = psVar5 + -4;
    iVar2 = *(int *)psVar5;
    LOCK();
    piVar1 = (int *)(iVar2 + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
    }
  }
  return local_70;
}

