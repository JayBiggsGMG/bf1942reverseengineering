// Original: evaluate
// Cleaned: evaluate
// Address: 0x085556E0


/* dice::bf::ai::BAPConInsideBattleZone::evaluate(dice::bf::ai::Bot*) */

undefined4 __thiscall
dice::bf::ai::BAPConInsideBattleZone::evaluate(BAPConInsideBattleZone *this,Bot *param_1)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  longdouble lVar5;
  undefined4 local_160;
  
  piVar4 = informationManager;
  uVar1 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar1 & 0xffff) == 0) ||
     (iVar3 = *piVar4 + (uVar1 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar1 >> 0x10)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(iVar3 + -8);
  }
  local_160 = 0;
  pfVar2 = (float *)(**(code **)(*piVar4 + 0x1c))(piVar4);
  if (*(float *)(this + 8) <= *pfVar2) {
    pfVar2 = (float *)(**(code **)(*piVar4 + 0x1c))(piVar4);
    lVar5 = (longdouble)(**(code **)(*IAISettings::instance + 0x10))(IAISettings::instance);
    if ((longdouble)*pfVar2 < lVar5 - (longdouble)*(float *)(this + 8)) {
      iVar3 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      if (*(float *)(this + 8) <= *(float *)(iVar3 + 8)) {
        iVar3 = (**(code **)(*piVar4 + 0x1c))(piVar4);
        lVar5 = (longdouble)(**(code **)(*IAISettings::instance + 0x14))(IAISettings::instance);
        if ((longdouble)*(float *)(iVar3 + 8) < lVar5 - (longdouble)*(float *)(this + 8)) {
          local_160 = 1;
        }
      }
    }
  }
  return local_160;
}

