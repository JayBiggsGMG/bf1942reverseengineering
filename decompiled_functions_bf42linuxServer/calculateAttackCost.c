// Original: calculateAttackCost
// Cleaned: calculateAttackCost
// Address: 0x08645500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::calculateAttackCost(int) */

longdouble __thiscall
dice::bf::ai::AIStrategicArea::calculateAttackCost(AIStrategicArea *this,int param_1)

{
  longdouble lVar1;
  
  lVar1 = ((longdouble)_DAT_086727d0 -
          (longdouble)_DAT_086648e8 * (longdouble)*(float *)(this + param_1 * 4 + 0xac)) *
          (longdouble)*(float *)(*(int *)(this + param_1 * 4 + 8) + 8);
  return lVar1 + (longdouble)*(float *)(this + param_1 * 4 + 0xb4) * lVar1;
}

