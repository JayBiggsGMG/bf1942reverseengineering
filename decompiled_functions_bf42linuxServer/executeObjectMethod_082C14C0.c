// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C14C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass168::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass168::executeObjectMethod
          (ConsoleClass168 *this)

{
  BFSoldierTemplate *this_00;
  float fVar1;
  
  if (*(int *)(this + 0x1c) == 1) {
    fVar1 = **(float **)(this + 0x20);
    this[0xa0] = (ConsoleClass168)0x0;
    this_00 = (BFSoldierTemplate *)getActiveTemplate(CID_BFSoldierTemplate);
    BFSoldierTemplate::setLodValue(this_00,fVar1);
  }
  return 0;
}

