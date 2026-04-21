// Original: predicate
// Cleaned: predicate
// Address: 0x08244300


/* dice::ref2::world::(anonymous
   namespace)::PortalObjectsPred::predicate(dice::ref2::world::IObject*) */

bool __thiscall
dice::ref2::world::(anonymous_namespace)::PortalObjectsPred::predicate
          (PortalObjectsPred *this,IObject *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x28))(param_1,IID_ISector,IID_ISector);
  return iVar1 != 0;
}

