// Original: predicate
// Cleaned: predicate
// Address: 0x085ED770


/* dice::bf::ai::(anonymous
   namespace)::IPlayerControlObjectConstraint::predicate(dice::ref2::world::IObject*) */

bool __thiscall
dice::bf::ai::(anonymous_namespace)::IPlayerControlObjectConstraint::predicate
          (IPlayerControlObjectConstraint *this,IObject *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
  return iVar1 == ref2::world::CID_PlayerControlObjectTemplate;
}

