// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D1A80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass158::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass158::executeObjectMethod
          (ConsoleClass158 *this)

{
  uint uVar1;
  BundleTemplate *this_00;
  
  uVar1 = CID_BundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass158)0x0;
    this_00 = (BundleTemplate *)getActiveTemplate(uVar1);
    BundleTemplate::clearTemplateList(this_00);
  }
  return 0;
}

