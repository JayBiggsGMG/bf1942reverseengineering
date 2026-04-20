// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830BCF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass601::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass601::executeObjectMethod
          (ConsoleClass601 *this)

{
  Vec2 *pVVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    this[0xa0] = (ConsoleClass601)0x0;
    pVVar1 = (Vec2 *)getActiveTemplate(CID_AreaObjectTemplate);
    AreaObjectTemplate::addLinePoint(pVVar1);
  }
  return 0;
}

