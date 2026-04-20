// Original: predicate
// Cleaned: predicate
// Address: 0x085EDA70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::RayCastStopPredicate::predicate(dice::ref2::world::IObject*)
    */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::RayCastStopPredicate::predicate
          (RayCastStopPredicate *this,IObject *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    if (((this[8] != (RayCastStopPredicate)0x0) &&
        (iVar3 = (**(code **)(*piVar1 + 0x98))(piVar1,0,param_1,param_1), iVar3 != 0)) &&
       (_DAT_0866e4d8 < (double)*(float *)(*(int *)(iVar3 + 8) + 0x14))) {
      return 1;
    }
    for (piVar2 = (int *)**(undefined4 **)(this + 4);
        piVar2 != (int *)(*(undefined4 **)(this + 4))[1]; piVar2 = piVar2 + 1) {
      if (piVar1 == (int *)*piVar2) {
        return 1;
      }
    }
  }
  return 0;
}

