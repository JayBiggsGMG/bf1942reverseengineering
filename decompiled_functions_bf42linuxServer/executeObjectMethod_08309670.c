// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08309670


/* dice::ref2::world::(anonymous namespace)::ConsoleClass582::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass582::executeObjectMethod
          (ConsoleClass582 *this)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(this + 0x1c) == 4) {
    fVar2 = **(float **)(this + 0x20);
    fVar3 = **(float **)(this + 0x24);
    this[0xa0] = (ConsoleClass582)0x0;
    iVar1 = getActiveTemplate(CID_SupplyDepotTemplate);
    SupplyDepotTemplate::addAmmoType(iVar1,iVar1,fVar2,fVar3);
  }
  return 0;
}

