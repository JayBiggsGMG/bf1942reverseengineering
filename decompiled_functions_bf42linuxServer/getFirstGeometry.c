// Original: getFirstGeometry
// Cleaned: getFirstGeometry
// Address: 0x085ED2F0


/* dice::bf::ai::BFEnvironment::getFirstGeometry(dice::ref2::world::IObject*) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getFirstGeometry(BFEnvironment *this,IObject *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_14c [4];
  undefined **local_13c [78];
  
  local_14c[0] = &PTR_predicate_0870f030;
  local_13c[0] = &PTR_predicate_0870f010;
  iVar1 = (anonymous_namespace)::getFirstChildOf
                    (param_1,(IObjectPredicate *)local_14c,(IObjectPredicate *)local_13c,false);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x5c);
  }
  return uVar2;
}

