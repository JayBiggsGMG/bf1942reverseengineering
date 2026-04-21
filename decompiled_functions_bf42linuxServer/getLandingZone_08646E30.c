// Original: getLandingZone
// Cleaned: getLandingZone
// Address: 0x08646E30


/* dice::bf::ai::AIStrategicArea::getLandingZone(int, int&) */

undefined4 __thiscall
dice::bf::ai::AIStrategicArea::getLandingZone(AIStrategicArea *this,int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(this + 0x144);
  *param_2 = 0;
  if (puVar1 != *(undefined4 **)(this + 0x148)) {
    do {
      iVar2 = AILandingZone::getId((AILandingZone *)*puVar1);
      if (iVar2 == param_1) {
        return *puVar1;
      }
      *param_2 = *param_2 + 1;
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(this + 0x148));
  }
  *param_2 = -1;
  return 0;
}

