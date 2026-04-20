// Original: airOverheatBail
// Cleaned: airOverheatBail
// Address: 0x0858C7C0


/* dice::bf::ai::(anonymous namespace)::airOverheatBail(dice::bf::ai::Information*, int) */

bool dice::bf::ai::(anonymous_namespace)::airOverheatBail(Information *param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  AIObjectMobile *this;
  int *piVar5;
  uint uVar6;
  longdouble lVar7;
  
  piVar1 = informationManager;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x8c))(*(int **)(param_1 + 0x20));
  if (iVar3 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    param_1 = *(Information **)(param_1 + 0x20);
    piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x8c))(param_1);
    uVar6 = (**(code **)(*piVar5 + 0x58))(piVar5,param_2);
  }
  if (((uVar6 & 0xffff) == 0) ||
     (iVar3 = *piVar1 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar6 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  if (((iVar3 == 0) || ((*(uint *)(iVar3 + 0x10) >> 2 & 1) == 0)) ||
     ((*(byte *)(iVar3 + 4) & 0x10) == 0)) {
    bVar2 = false;
  }
  else {
    iVar4 = 0;
    if (iVar3 != -0x24) {
      iVar4 = *(int *)(iVar3 + 0x2c);
    }
    piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
    this = (AIObjectMobile *)(**(code **)(*piVar1 + 0x98))(piVar1,2,param_1,param_1);
    lVar7 = (longdouble)AIObjectMobile::getEngineHeat(this);
    bVar2 = (longdouble)1 <= lVar7;
  }
  return bVar2;
}

