// Original: predicate
// Cleaned: predicate
// Address: 0x085ED9B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::SphereExcludeFilter::predicate(dice::ref2::world::IObject*)
    */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::SphereExcludeFilter::predicate
          (SphereExcludeFilter *this,IObject *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *local_10;
  
  piVar1 = *(int **)(param_1 + 0x58);
  if (piVar1 != (int *)0x0) {
    if (((this[8] != (SphereExcludeFilter)0x0) &&
        (iVar3 = (**(code **)(*piVar1 + 0x98))(piVar1,0,param_1,param_1), iVar3 != 0)) &&
       (_DAT_0866e4d8 < (double)*(float *)(*(int *)(iVar3 + 8) + 0x14))) {
      return 0;
    }
    puVar4 = *(undefined4 **)(this + 4);
    for (local_10 = (int *)*puVar4; local_10 != (int *)puVar4[1]; local_10 = local_10 + 1) {
      piVar2 = (int *)*local_10;
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x8c))(piVar2);
        if (piVar1 == piVar2) {
          return 0;
        }
        puVar4 = *(undefined4 **)(this + 4);
      }
    }
  }
  return 1;
}

