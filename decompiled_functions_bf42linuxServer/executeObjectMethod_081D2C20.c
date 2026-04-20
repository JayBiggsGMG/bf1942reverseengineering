// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D2C20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass166::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass166::executeObjectMethod
          (ConsoleClass166 *this)

{
  BundleTemplate *this_00;
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass166)0x0;
    iVar2 = BundleTemplate::mActiveMemberId;
  }
  else {
    if (*(int *)(this + 0x1c) != 2) {
      return 0;
    }
    iVar1 = **(int **)(this + 0x20);
    iVar2 = **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass166)0x0;
  }
  this_00 = (BundleTemplate *)getActiveTemplate(CID_BundleTemplate);
  BundleTemplate::setRandomGeometries(this_00,iVar1,iVar2);
  return 0;
}

