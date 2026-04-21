// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D3030


/* dice::ref2::world::(anonymous namespace)::ConsoleClass167::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass167::executeObjectMethod
          (ConsoleClass167 *this)

{
  undefined4 *puVar1;
  BundleTemplate *this_00;
  Vec3 *pVVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    this[0xa0] = (ConsoleClass167)0x0;
    iVar3 = BundleTemplate::mActiveMemberId;
  }
  else {
    if (*(int *)(this + 0x1c) != 2) {
      return 0;
    }
    puVar1 = *(undefined4 **)(this + 0x20);
    local_1c = *puVar1;
    local_18 = puVar1[1];
    local_14 = puVar1[2];
    iVar3 = **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass167)0x0;
  }
  pVVar2 = (Vec3 *)&local_1c;
  this_00 = (BundleTemplate *)getActiveTemplate(CID_BundleTemplate);
  BundleTemplate::setPosition(this_00,pVVar2,iVar3);
  return 0;
}

