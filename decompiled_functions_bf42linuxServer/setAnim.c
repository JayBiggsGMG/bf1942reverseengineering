// Original: setAnim
// Cleaned: setAnim
// Address: 0x0826AD00


/* dice::ref2::world::setAnim(std::string&, std::string const&) */

void dice::ref2::world::setAnim(string *param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  undefined1 *__dest;
  char *pcVar3;
  
  pcVar3 = "Empty";
  iVar2 = std::string::compare((char *)param_2);
  if (iVar2 != 0) {
    pcVar3 = "empty";
    iVar2 = std::string::compare((char *)param_2);
    if (iVar2 != 0) {
      std::string::assign(param_1);
      return;
    }
  }
  __n = strlen("");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  __dest = *(undefined1 **)param_1;
  bVar1 = false;
  if (((0 < *(int *)(__dest + -4)) || (&DAT_08663f96 < __dest)) ||
     (__dest + *(int *)(__dest + -0xc) < &DAT_08663f96)) {
    bVar1 = true;
  }
  if (bVar1) {
    std::string::_M_replace_safe<char_const*>
              (param_1,__dest,__dest + *(int *)(__dest + -0xc),&DAT_08663f96,&DAT_08663f96 + __n,
               pcVar3);
    return;
  }
  if ((uint)((int)&DAT_08663f96 + -(int)__dest) < __n) {
    if (-(int)__dest == -0x8663f96) goto LAB_0826ad92;
    memmove(__dest,&DAT_08663f96,__n);
  }
  else {
    memcpy(__dest,&DAT_08663f96,__n);
  }
  __dest = *(undefined1 **)param_1;
LAB_0826ad92:
  *(size_t *)(__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)param_1) = std::string::_Rep::_S_terminal;
  return;
}

