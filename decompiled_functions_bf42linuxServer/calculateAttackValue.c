// Original: calculateAttackValue
// Cleaned: calculateAttackValue
// Address: 0x08645460


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIStrategicArea::calculateAttackValue(int) */

longdouble __thiscall
dice::bf::ai::AIStrategicArea::calculateAttackValue(AIStrategicArea *this,int param_1)

{
  float fVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  longdouble lVar4;
  undefined8 uVar5;
  
  uVar3 = 0;
  if ((*(int *)(this + param_1 * 4 + 0x70) == 0) ||
     (uVar3 = (**(code **)(*(int *)this + 0x30))(this,0,param_1,*(int *)(this + param_1 * 4 + 0x70))
     , (char)uVar3 == '\0')) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = (*(float *)(this + param_1 * 4 + 0xac) + 1.0) * *(float *)(this + param_1 * 4 + 0x9c);
    uVar5 = (**(code **)(*(int *)this + 0x30))(this,1,param_1,extraout_ECX);
    uVar3 = (undefined4)uVar5;
    if ((char)uVar5 == '\0') {
      uVar3 = (**(code **)(*(int *)this + 0x30))(this,2,param_1,(int)((ulonglong)uVar5 >> 0x20));
      dVar2 = _DAT_086b6868;
      if ((char)uVar3 == '\0') {
        dVar2 = _DAT_086829a8;
      }
      fVar1 = (float)dVar2 * fVar1;
    }
  }
  lVar4 = (longdouble)(**(code **)(*(int *)this + 0x28))(this,param_1,uVar3,uVar3);
  return (longdouble)fVar1 - lVar4;
}

