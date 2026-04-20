/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategyPrerequisite::evaluate
 * Entry: 0062a924
 * Naming: semantic
 */


/* dice::bf::ai::StrategyPrerequisite::evaluate(float*, float*, __bool8, int) */

void __thiscall
dice::bf::ai::StrategyPrerequisite::evaluate
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
          undefined8 param_5)

{
  int iVar1;
  int iVar2;
  char cVar4;
  int iVar3;
  StrategyManager *this;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  iVar2 = FUN_007a44c0();
  dVar7 = 0.0;
  dVar8 = dVar7;
  dVar9 = dVar7;
  dVar10 = dVar7;
  dVar11 = dVar7;
  dVar12 = dVar7;
  for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    if (((param_4 & 0xff) != 0) ||
       (cVar4 = StrategyCondition::isAbortCondition(*(StrategyCondition **)(iVar1 + 8)),
       cVar4 == '\0')) {
      dVar5 = (double)(**(code **)(**(int **)(iVar1 + 8) + 0xc))
                                (*(int **)(iVar1 + 8),param_2,param_3,param_5);
      dVar5 = (double)(float)(dVar5 * (double)*(float *)(iVar1 + 0xc));
      iVar3 = StrategyCondition::getConditionStrength(*(StrategyCondition **)(iVar1 + 8));
      if (iVar3 != 3) {
        if (iVar3 < 3) {
          dVar6 = dVar9;
          if (iVar3 == 1) {
joined_r0x0062aa08:
            if (dVar5 < dVar6) goto LAB_0062aa5c;
          }
          else if (iVar3 < 1) {
            dVar6 = dVar8;
            if (-1 < iVar3) goto joined_r0x0062aa08;
          }
          else {
            dVar6 = dVar10;
            if (dVar10 < dVar5) goto LAB_0062aa5c;
          }
        }
        else if (iVar3 == 5) {
          if (dVar12 < dVar5) {
            dVar5 = dVar12;
          }
        }
        else if ((iVar3 < 5) && (dVar5 < dVar11)) {
          dVar5 = dVar11;
        }
      }
      dVar7 = (double)(float)(dVar7 + dVar5);
    }
  }
  this = (StrategyManager *)StrategyManager::getInstance();
  StrategyManager::isDebugEnabled(this);
  dVar6 = dVar7;
LAB_0062aa5c:
  FUN_007a450c(dVar6);
  return;
}


