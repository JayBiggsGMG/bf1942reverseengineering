// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C0F20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass166::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass166::executeObjectMethod
          (ConsoleClass166 *this)

{
  BFSoldierTemplate *this_00;
  int iVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    iVar1 = **(int **)(this + 0x20);
    this[0xa0] = (ConsoleClass166)0x0;
    this_00 = (BFSoldierTemplate *)getActiveTemplate(CID_BFSoldierTemplate);
    BFSoldierTemplate::setIsFirstPersonPart(this_00,iVar1);
  }
  return 0;
}

