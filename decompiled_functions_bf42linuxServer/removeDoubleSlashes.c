// Original: removeDoubleSlashes
// Cleaned: removeDoubleSlashes
// Address: 0x08426C80


/* dice::ref2::io::removeDoubleSlashes(std::string&) */

void dice::ref2::io::removeDoubleSlashes(string *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_14;
  
  strlen("//");
  uVar1 = std::string::find((char *)param_1,0x866f9eb,0);
  if (uVar1 != 0xffffffff) {
    iVar2 = *(int *)param_1;
    if (*(uint *)(iVar2 + -0xc) < uVar1) {
      std::__throw_out_of_range("basic_string::_M_check");
      iVar2 = *(int *)param_1;
    }
    uVar3 = *(int *)(*(int *)param_1 + -0xc) - uVar1;
    local_14 = 1;
    if (uVar3 < 2) {
      local_14 = uVar3;
    }
    std::string::replace
              ((uint)param_1,(uVar1 + iVar2) - *(uint *)param_1,
               (char *)((uVar1 + *(int *)param_1 + local_14) - (uVar1 + iVar2)),*(uint *)param_1);
    removeDoubleSlashes(param_1);
  }
  return;
}

