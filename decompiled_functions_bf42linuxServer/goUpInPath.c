// Original: goUpInPath
// Cleaned: goUpInPath
// Address: 0x08426D20


/* dice::ref2::io::goUpInPath(std::string&) */

void dice::ref2::io::goUpInPath(string *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  
  removeDoubleSlashes(param_1);
  pcVar4 = *(char **)param_1;
  if (*(int *)(pcVar4 + -0xc) != 0) {
    if (-1 < *(int *)(pcVar4 + -4)) {
      std::string::_M_leak_hard();
      pcVar4 = *(char **)param_1;
    }
    if (*pcVar4 == '/') {
      uVar5 = *(uint *)(*(int *)param_1 + -0xc);
      uVar2 = 1;
      if (uVar5 < 2) {
        uVar2 = uVar5;
      }
      std::string::replace
                ((uint)param_1,(int)pcVar4 - *(uint *)param_1,
                 (char *)((*(int *)param_1 + uVar2) - (int)pcVar4),*(uint *)param_1);
    }
  }
  strlen("/../");
  iVar1 = std::string::find((char *)param_1,0x866e1aa,0);
  if (iVar1 != -1) {
    strlen("/");
    uVar2 = std::string::rfind((char *)param_1,0x866d678,iVar1 - 1);
    uVar2 = uVar2 & (uVar2 == 0xffffffff) - 1;
    uVar5 = (iVar1 + 3) - uVar2;
    iVar1 = *(int *)param_1;
    if (*(uint *)(iVar1 + -0xc) < uVar2) {
      std::__throw_out_of_range("basic_string::_M_check");
      iVar1 = *(int *)param_1;
    }
    uVar3 = *(int *)(*(int *)param_1 + -0xc) - uVar2;
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    std::string::replace
              ((uint)param_1,(uVar2 + iVar1) - *(uint *)param_1,
               (char *)((*(int *)param_1 + uVar2 + uVar5) - (uVar2 + iVar1)),*(uint *)param_1);
    goUpInPath(param_1);
  }
  return;
}

