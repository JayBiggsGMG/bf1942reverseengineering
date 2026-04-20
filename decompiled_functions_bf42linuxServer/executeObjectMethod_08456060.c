// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08456060


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass245::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass245::executeObjectMethod(ConsoleClass245 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass245)0x0;
    ObjectTemplateAdm::updateAllTemplates((ObjectTemplateAdm *)objectTemplateAdm);
  }
  return 0;
}

