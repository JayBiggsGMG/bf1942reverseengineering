// Original: getIdFromName
// Cleaned: getIdFromName
// Address: 0x08379300


/* dice::ref2::Profiler::getIdFromName(std::string const&) */

uint __thiscall dice::ref2::Profiler::getIdFromName(Profiler *this,string *param_1)

{
  size_t __n;
  char *__s2;
  int iVar1;
  Profiler *pPVar2;
  uint uVar3;
  
  uVar3 = 0;
  pPVar2 = this;
  if (*(int *)(this + 0xccc) != 0) {
    do {
      __n = *(size_t *)(*(int *)param_1 + -0xc);
      *(undefined1 *)(__n + *(int *)param_1) = std::string::_Rep::_S_terminal;
      __s2 = *(char **)param_1;
      *(undefined1 *)(*(int *)(pPVar2 + 0x440) + *(int *)(*(int *)(pPVar2 + 0x440) + -0xc)) =
           std::string::_Rep::_S_terminal;
      iVar1 = strncasecmp(*(char **)(pPVar2 + 0x440),__s2,__n);
      if (iVar1 == 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
      pPVar2 = pPVar2 + 8;
    } while (uVar3 < *(uint *)(this + 0xccc));
  }
  return 0x200;
}

