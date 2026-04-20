// Original: predicate
// Cleaned: predicate
// Address: 0x085EDB00


/* dice::bf::ai::(anonymous namespace)::AIPredWrapper::predicate(dice::ref2::world::IObject*) */

undefined1 __thiscall
dice::bf::ai::(anonymous_namespace)::AIPredWrapper::predicate(AIPredWrapper *this,IObject *param_1)

{
  undefined1 uVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  
  if (param_1 != (IObject *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c));
    in_ECX = extraout_ECX;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    if (*(undefined4 **)(this + 4) == (undefined4 *)0x0) {
      uVar1 = 1;
    }
    else {
      uVar1 = (**(code **)**(undefined4 **)(this + 4))
                        (*(undefined4 *)(this + 4),*(int *)(param_1 + 0x58),in_ECX,in_ECX);
    }
  }
  return uVar1;
}

