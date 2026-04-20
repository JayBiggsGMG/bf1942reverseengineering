// Original: getKey
// Cleaned: getKey
// Address: 0x080DB770


/* dice::bf::SimpleParser::getKey(std::string const&, int*, std::string*) */

undefined4 __thiscall
dice::bf::SimpleParser::getKey(SimpleParser *this,string *param_1,int *param_2,string *param_3)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  undefined4 extraout_ECX_00;
  char *__src;
  char *__dest;
  uint uVar8;
  size_t __n_00;
  int local_13c [3];
  char acStack_12d [257];
  int local_2c [7];
  
  *param_2 = -1;
  local_2c[0] = *(int *)(*(int *)this + 8);
  local_13c[0] = *(int *)this;
  if (local_2c[0] != local_13c[0]) {
    do {
      std::string::string((string *)local_13c,(string *)(local_2c[0] + 0x14));
      strlen(" ");
      std::string::append((char *)local_13c,0x86a691a);
      iVar5 = std::string::compare
                        ((uint)param_1,0,
                         (string *)(*(int *)(*(int *)(local_2c[0] + 0x14) + -0xc) + 1));
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      if (iVar5 == 0) {
        *param_2 = *(int *)(local_2c[0] + 0x10);
        break;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_13c[0] = *(int *)this;
    } while (local_2c[0] != local_13c[0]);
  }
  if (*param_2 == -1) {
    return 0;
  }
  uVar2 = *(int *)(*(int *)(local_2c[0] + 0x14) + -0xc) + 1;
  iVar6 = *(int *)param_1;
  if ((*(char *)(uVar2 + iVar6) != '\"') && (*(char *)(uVar2 + iVar6) != '\'')) {
    uVar8 = uVar2;
    if (uVar2 < *(uint *)(iVar6 + -0xc)) {
      do {
        iVar6 = isspace((int)*(char *)(uVar8 + iVar6));
        if (iVar6 != 0) {
          iVar6 = *(int *)param_1;
          break;
        }
        uVar8 = uVar8 + 1;
        iVar6 = *(int *)param_1;
      } while (uVar8 < *(uint *)(iVar6 + -0xc));
    }
    *(undefined1 *)(iVar6 + *(int *)(iVar6 + -0xc)) = std::string::_Rep::_S_terminal;
    pcVar3 = acStack_12d + 1;
    strncpy(pcVar3,(char *)(*(int *)param_1 + uVar2),uVar8 - uVar2);
    acStack_12d[(uVar8 - uVar2) + 1] = '\0';
    strlen(pcVar3);
    std::string::assign((char *)param_3,(uint)pcVar3);
    return 1;
  }
  iVar6 = std::string::find((char)param_1,0x22);
  uVar7 = extraout_ECX;
  if ((iVar6 == -1) &&
     (iVar6 = std::string::find((char)param_1,0x27), uVar7 = extraout_ECX_00, iVar6 == -1)) {
    return 0;
  }
  *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) =
       std::string::_Rep::_S_terminal;
  __n_00 = (iVar6 - uVar2) - 1;
  __src = (char *)(*(int *)param_1 + uVar2 + 1);
  pcVar3 = acStack_12d + 1;
  strncpy(pcVar3,__src,__n_00);
  acStack_12d[iVar6 - uVar2] = '\0';
  __n = strlen(pcVar3);
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar4 = false;
  __dest = *(char **)param_3;
  if (((0 < *(int *)(__dest + -4)) || (pcVar3 < __dest)) ||
     (__dest + *(int *)(__dest + -0xc) < pcVar3)) {
    bVar4 = true;
  }
  if (bVar4) {
    std::string::_M_replace_safe<char_const*>
              (param_3,__dest,__dest + *(int *)(__dest + -0xc),pcVar3,pcVar3 + __n,__src,__n_00,
               uVar7);
    return 1;
  }
  if ((uint)((int)pcVar3 - (int)__dest) < __n) {
    if (pcVar3 == __dest) goto LAB_080db98c;
    memmove(__dest,pcVar3,__n);
  }
  else {
    memcpy(__dest,pcVar3,__n);
  }
  __dest = *(char **)param_3;
LAB_080db98c:
  *(size_t *)(__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)param_3) = std::string::_Rep::_S_terminal;
  return 1;
}

