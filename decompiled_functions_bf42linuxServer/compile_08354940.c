// Original: compile
// Cleaned: compile
// Address: 0x08354940


/* dice::ref2::console::ObjectWrapper::compile(std::string*, int, unsigned char*) const */

int __thiscall
dice::ref2::console::ObjectWrapper::compile
          (ObjectWrapper *this,string *param_1,int param_2,uchar *param_3)

{
  size_t __n;
  int iVar1;
  void *__src;
  int local_14;
  
  local_14 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(*(int *)param_1 + -0xc);
      *(undefined1 *)(iVar1 + *(int *)param_1) = std::string::_Rep::_S_terminal;
      __n = iVar1 + 1;
      __src = *(void **)param_1;
      param_1 = param_1 + 4;
      memcpy(param_3 + local_14,__src,__n);
      local_14 = local_14 + __n;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return local_14;
}

