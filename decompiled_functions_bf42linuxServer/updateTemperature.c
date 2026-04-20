// Original: updateTemperature
// Cleaned: updateTemperature
// Address: 0x08645920


/* dice::bf::ai::AIStrategicArea::updateTemperature(dice::bf::ai::Strategy const*, int) */

longdouble __thiscall
dice::bf::ai::AIStrategicArea::updateTemperature
          (AIStrategicArea *this,Strategy *param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longdouble lVar6;
  
  iVar5 = 0;
  iVar3 = Strategy::getStrategicObjectsModifiers(param_1,*(undefined4 *)(this + param_2 * 4 + 0x70))
  ;
  iVar4 = iVar3;
  do {
    iVar4 = (**(code **)(*(int *)this + 0x40))(this,iVar5,iVar4,iVar4);
    if ((char)iVar4 != '\0') {
      *(float *)(this + param_2 * 4 + 0x9c) =
           *(float *)(iVar3 + iVar5 * 4) * *(float *)(this + param_2 * 4 + 0x9c);
      *(float *)(this + param_2 * 4 + 0xa4) =
           *(float *)(iVar3 + iVar5 * 4) * *(float *)(this + param_2 * 4 + 0xa4);
      iVar4 = iVar3;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x15);
  iVar4 = *(int *)(this + param_2 * 4 + 0x70);
  if (iVar4 == 1) {
    *(float *)(this + param_2 * 4 + 0x9c) =
         *(float *)(iVar3 + 0x60) * *(float *)(this + param_2 * 4 + 0x9c);
    fVar1 = *(float *)(iVar3 + 0x60);
  }
  else if (iVar4 < 2) {
    if (iVar4 != 0) goto LAB_086459a9;
    cVar2 = (**(code **)(*(int *)this + 0x30))(this,1,param_2,0);
    if (cVar2 == '\0') {
      *(float *)(this + param_2 * 4 + 0x9c) =
           *(float *)(iVar3 + 0x5c) * *(float *)(this + param_2 * 4 + 0x9c);
      fVar1 = *(float *)(iVar3 + 0x5c);
    }
    else {
      *(float *)(this + param_2 * 4 + 0x9c) =
           *(float *)(iVar3 + 0x58) * *(float *)(this + param_2 * 4 + 0x9c);
      fVar1 = *(float *)(iVar3 + 0x58);
    }
  }
  else {
    if (iVar4 != 2) goto LAB_086459a9;
    *(float *)(this + param_2 * 4 + 0x9c) =
         *(float *)(iVar3 + 0x68) * *(float *)(this + param_2 * 4 + 0x9c);
    fVar1 = *(float *)(iVar3 + 0x68);
  }
  *(float *)(this + param_2 * 4 + 0xa4) = fVar1 * *(float *)(this + param_2 * 4 + 0xa4);
LAB_086459a9:
  lVar6 = (longdouble)Strategy::getSpecificStrategicObjectModifier(param_1,*(int *)(this + 0xec));
  *(float *)(this + param_2 * 4 + 0x9c) =
       (float)(lVar6 * (longdouble)*(float *)(this + param_2 * 4 + 0x9c));
  lVar6 = (longdouble)Strategy::getSpecificStrategicObjectModifier(param_1,*(int *)(this + 0xec));
  fVar1 = *(float *)(this + param_2 * 4 + 0xa4);
  *(float *)(this + param_2 * 4 + 0xa4) = (float)(lVar6 * (longdouble)fVar1);
  *(float *)(this + param_2 * 4 + 0x9c) =
       *(float *)(this + 0x188) + *(float *)(this + param_2 * 4 + 0x9c);
  *(float *)(this + param_2 * 4 + 0xa4) =
       (float)(lVar6 * (longdouble)fVar1 + (longdouble)*(float *)(this + 0x188));
  AIStrategicObjectManager::getInstance();
  return (longdouble)*(float *)(this + param_2 * 4 + 0x9c);
}

