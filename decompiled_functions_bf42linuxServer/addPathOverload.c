// Original: addPathOverload
// Cleaned: addPathOverload
// Address: 0x08425DF0


/* dice::ref2::io::FileManager::addPathOverload(std::string const&, std::string const&) */

undefined4 __thiscall
dice::ref2::io::FileManager::addPathOverload(FileManager *this,string *param_1,string *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  size_t __n;
  char *pcVar4;
  int local_5c [4];
  string local_4c [4];
  int local_48 [3];
  pair local_3c [16];
  undefined1 *local_2c [7];
  
  getFixPath((ref2 *)local_2c,param_1,'/');
  pcVar4 = "/";
  iVar3 = std::string::compare((char *)local_2c);
  if (iVar3 == 0) {
    __n = strlen("");
    if (std::string::_Rep::_S_max_size < __n) {
      std::__throw_length_error("basic_string::assign");
    }
    bVar2 = false;
    if (((0 < *(int *)(local_2c[0] + -4)) || (&DAT_08663f96 < local_2c[0])) ||
       (local_2c[0] + *(int *)(local_2c[0] + -0xc) < &DAT_08663f96)) {
      bVar2 = true;
    }
    if (bVar2) {
      std::string::_M_replace_safe<char_const*>
                ((string *)local_2c,local_2c[0],local_2c[0] + *(int *)(local_2c[0] + -0xc),
                 &DAT_08663f96,&DAT_08663f96 + __n,pcVar4);
    }
    else {
      if ((uint)((int)&DAT_08663f96 + -(int)local_2c[0]) < __n) {
        if (-(int)local_2c[0] != -0x8663f96) {
          memmove(local_2c[0],&DAT_08663f96,__n);
        }
      }
      else {
        memcpy(local_2c[0],&DAT_08663f96,__n);
      }
      *(size_t *)(local_2c[0] + -0xc) = __n;
      local_2c[0][__n] = std::string::_Rep::_S_terminal;
    }
  }
  getFixPath((ref2 *)local_5c,param_2,'/');
  std::string::string(local_4c,(string *)local_2c);
  std::string::string((string *)local_48,(string *)local_5c);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
  ::insert_equal(local_3c);
  LOCK();
  piVar1 = (int *)(local_48[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_48[0] + -0xc));
  }
  std::string::~string(local_4c);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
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

