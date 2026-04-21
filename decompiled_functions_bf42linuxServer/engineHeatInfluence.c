// Original: engineHeatInfluence
// Cleaned: engineHeatInfluence
// Address: 0x0858C8A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::engineHeatInfluence(dice::bf::ai::Information*) */

longdouble __regparm3 dice::bf::ai::(anonymous_namespace)::engineHeatInfluence(Information *param_1)

{
  int *piVar1;
  AIObjectMobile *this;
  int iVar2;
  longdouble lVar3;
  int in_stack_00000004;
  
  iVar2 = 0;
  if (in_stack_00000004 != -0x24) {
    iVar2 = *(int *)(in_stack_00000004 + 0x2c);
  }
  piVar1 = *(int **)(*(int *)(iVar2 + 4) + 0x20);
  this = (AIObjectMobile *)(**(code **)(*piVar1 + 0x98))(piVar1,2);
  lVar3 = (longdouble)AIObjectMobile::getEngineHeat(this);
  if ((longdouble)_DAT_086859cc < lVar3) {
    lVar3 = (longdouble)_DAT_0866ebd4 -
            (lVar3 - (longdouble)_DAT_086859cc) * (longdouble)_DAT_08674614;
  }
  else {
    lVar3 = (longdouble)1;
  }
  return lVar3;
}

