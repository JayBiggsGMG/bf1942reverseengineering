// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820D840


/* dice::ref2::world::(anonymous namespace)::ConsoleClass200::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass200::executeObjectMethod
          (ConsoleClass200 *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_c;
  
  uVar3 = CID_EffectBundleTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass200)0x0;
    iVar4 = getActiveTemplate(uVar3);
    puVar2 = *(undefined4 **)(iVar4 + 0x174);
    if (puVar2 == *(undefined4 **)(iVar4 + 0x178)) {
      local_c = uVar1;
      std::vector<int,std::allocator<int>>::_M_insert_aux
                ((vector<int,std::allocator<int>> *)(iVar4 + 0x170),*(undefined4 *)(iVar4 + 0x174),
                 &local_c,puVar2);
    }
    else {
      iVar5 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = uVar1;
        iVar5 = *(int *)(iVar4 + 0x174);
      }
      *(int *)(iVar4 + 0x174) = iVar5 + 4;
    }
  }
  return 0;
}

