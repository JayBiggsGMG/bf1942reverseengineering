// Original: predicate
// Cleaned: predicate
// Address: 0x085ED720


/* dice::bf::ai::(anonymous namespace)::ICollisionPredicate::predicate(dice::ref2::world::IObject*)
    */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ICollisionPredicate::predicate
          (ICollisionPredicate *this,IObject *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x28))
                            (param_1,ref2::geom::IID_IGeometry,ref2::geom::IID_ICollisionMesh);
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1), iVar2 != 0)) {
    return 1;
  }
  return 0;
}

