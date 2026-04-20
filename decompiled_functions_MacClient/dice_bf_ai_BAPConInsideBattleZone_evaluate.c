/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConInsideBattleZone::evaluate
 * Entry: 006ea5e4
 * Naming: semantic
 */


/* dice::bf::ai::BAPConInsideBattleZone::evaluate(dice::bf::ai::Bot*) */

undefined8 __thiscall
dice::bf::ai::BAPConInsideBattleZone::evaluate(BAPConInsideBattleZone *this,Bot *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  ulonglong uVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  double dVar10;
  
  uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar5 & 0xffff) == 0) ||
     (puVar1 = (undefined4 *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3))
     , (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar1 + 1))) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)*puVar1;
  }
  uVar9 = 0;
  bVar3 = false;
  bVar2 = false;
  pfVar6 = (float *)(**(code **)(*piVar8 + 0x1c))(piVar8);
  piVar4 = IAISettings::instance;
  if (*(float *)(this + 8) <= *pfVar6) {
    pfVar6 = (float *)(**(code **)(*piVar8 + 0x1c))(piVar8);
    dVar10 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
    if (*pfVar6 < (float)(dVar10 - (double)*(float *)(this + 8))) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    iVar7 = (**(code **)(*piVar8 + 0x1c))(piVar8);
    if (*(float *)(this + 8) <= *(float *)(iVar7 + 8)) {
      bVar3 = true;
    }
  }
  piVar4 = IAISettings::instance;
  if (bVar3) {
    iVar7 = (**(code **)(*piVar8 + 0x1c))(piVar8);
    dVar10 = (double)(**(code **)(*piVar4 + 0x14))(piVar4);
    if (*(float *)(iVar7 + 8) < (float)(dVar10 - (double)*(float *)(this + 8))) {
      uVar9 = 1;
    }
  }
  return uVar9;
}


