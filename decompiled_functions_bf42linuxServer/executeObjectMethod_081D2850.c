// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D2850


/* dice::ref2::world::(anonymous namespace)::ConsoleClass163::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass163::executeObjectMethod
          (ConsoleClass163 *this)

{
  BundleTemplate *this_00;
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass163)0x0;
    this_00 = (BundleTemplate *)getActiveTemplate(CID_BundleTemplate);
    BundleTemplate::setActiveTemplate(this_00,iVar1);
  }
  return 0;
}

