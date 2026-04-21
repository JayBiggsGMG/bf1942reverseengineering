/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::updateTemperature
 * Entry: 0061b448
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::updateTemperature(dice::bf::ai::Strategy const*, int) */

double __thiscall
dice::bf::ai::AIStrategicArea::updateTemperature
          (AIStrategicArea *this,Strategy *param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  char cVar3;
  longlong lVar4;
  float *pfVar5;
  int iVar6;
  double dVar7;
  
  iVar6 = param_2 * 4;
  pfVar2 = (float *)Strategy::getStrategicObjectsModifiers
                              (param_1,*(undefined4 *)(this + iVar6 + 0x70));
  lVar4 = 0;
  pfVar5 = pfVar2;
  do {
    cVar3 = (**(code **)(*(int *)this + 0x40))(this,lVar4);
    if (cVar3 != '\0') {
      *(float *)(this + iVar6 + 0x9c) = *(float *)(this + iVar6 + 0x9c) * *pfVar5;
      *(float *)(this + iVar6 + 0xa4) = *(float *)(this + iVar6 + 0xa4) * *pfVar5;
    }
    lVar4 = lVar4 + 1;
    pfVar5 = pfVar5 + 1;
  } while ((int)lVar4 < 0x15);
  iVar1 = *(int *)(this + iVar6 + 0x70);
  if (iVar1 == 1) {
    *(float *)(this + iVar6 + 0x9c) = *(float *)(this + iVar6 + 0x9c) * pfVar2[0x18];
    *(float *)(this + iVar6 + 0xa4) = *(float *)(this + iVar6 + 0xa4) * pfVar2[0x18];
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      cVar3 = (**(code **)(*(int *)this + 0x30))(this,1,param_2);
      if (cVar3 == '\0') {
        *(float *)(this + iVar6 + 0x9c) = *(float *)(this + iVar6 + 0x9c) * pfVar2[0x17];
        *(float *)(this + iVar6 + 0xa4) = *(float *)(this + iVar6 + 0xa4) * pfVar2[0x17];
      }
      else {
        *(float *)(this + iVar6 + 0x9c) = *(float *)(this + iVar6 + 0x9c) * pfVar2[0x16];
        *(float *)(this + iVar6 + 0xa4) = *(float *)(this + iVar6 + 0xa4) * pfVar2[0x16];
      }
    }
  }
  else if (iVar1 < 3) {
    *(float *)(this + iVar6 + 0x9c) = *(float *)(this + iVar6 + 0x9c) * pfVar2[0x1a];
    *(float *)(this + iVar6 + 0xa4) = *(float *)(this + iVar6 + 0xa4) * pfVar2[0x1a];
  }
  dVar7 = (double)Strategy::getSpecificStrategicObjectModifier(param_1,*(int *)(this + 0xec));
  *(float *)(this + iVar6 + 0x9c) = (float)((double)*(float *)(this + iVar6 + 0x9c) * dVar7);
  dVar7 = (double)Strategy::getSpecificStrategicObjectModifier(param_1,*(int *)(this + 0xec));
  *(float *)(this + iVar6 + 0xa4) = (float)((double)*(float *)(this + iVar6 + 0xa4) * dVar7);
  *(float *)(this + iVar6 + 0x9c) = *(float *)(this + iVar6 + 0x9c) + *(float *)(this + 0x1a8);
  *(float *)(this + iVar6 + 0xa4) = *(float *)(this + iVar6 + 0xa4) + *(float *)(this + 0x1a8);
  AIStrategicObjectManager::getInstance();
  return (double)*(float *)(this + iVar6 + 0x9c);
}


