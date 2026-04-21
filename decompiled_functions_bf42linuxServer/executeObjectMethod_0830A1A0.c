// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830A1A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass584::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass584::executeObjectMethod
          (ConsoleClass584 *this)

{
  SupplyDepotTemplate *this_00;
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(this + 0x1c) == 3) {
    iVar1 = **(int **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    fVar3 = **(float **)(this + 0x28);
    this[0xa0] = (ConsoleClass584)0x0;
    this_00 = (SupplyDepotTemplate *)getActiveTemplate(CID_SupplyDepotTemplate);
    SupplyDepotTemplate::setHealth(this_00,iVar1,fVar2,fVar3);
  }
  return 0;
}

