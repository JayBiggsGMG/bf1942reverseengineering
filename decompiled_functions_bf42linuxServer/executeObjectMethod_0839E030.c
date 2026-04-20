// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0839E030


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass136::executeObjectMethod() */

ConsoleClass136 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass136::executeObjectMethod(ConsoleClass136 *this)

{
  ConsoleClass136 *pCVar1;
  undefined4 *puVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass136)0x1;
    puVar2 = (undefined4 *)(**(code **)(*treeRenderer + 0x80))(treeRenderer);
    *(undefined4 *)(this + 0xa4) = *puVar2;
    *(undefined4 *)(this + 0xa8) = puVar2[1];
    *(undefined4 *)(this + 0xac) = puVar2[2];
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar2 = *(undefined4 **)(this + 0x20);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      local_14 = puVar2[2];
      this[0xa0] = (ConsoleClass136)0x0;
      (**(code **)(*treeRenderer + 0x7c))(treeRenderer,&local_1c,this,this);
    }
    pCVar1 = (ConsoleClass136 *)0x0;
  }
  return pCVar1;
}

