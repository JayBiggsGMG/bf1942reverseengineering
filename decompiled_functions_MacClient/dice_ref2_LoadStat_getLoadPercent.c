/*
 * Program: Battlefield 1942
 * Function: dice::ref2::LoadStat::getLoadPercent
 * Entry: 0039294c
 * Naming: semantic
 */


/* dice::ref2::LoadStat::getLoadPercent() */

double __thiscall dice::ref2::LoadStat::getLoadPercent(LoadStat *this)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  
  if (DAT_00a5ae00 == '\0') {
    uVar1 = *(uint *)(this + 0x18);
    if (uVar1 == 0) {
      DAT_00a5ae04 = DAT_00a5ae04 + 4.0;
      if (100.0 < DAT_00a5ae04) {
        DAT_00a5ae04 = 0.0;
      }
      dVar3 = (double)DAT_00a5ae04;
    }
    else {
      uVar2 = *(uint *)(this + 0x14);
      if (uVar2 < uVar1) {
        dVar3 = (double)(((float)((double)CONCAT44(0x43300000,uVar2) - 4503599627370496.0) /
                         (float)((double)CONCAT44(0x43300000,uVar1) - 4503599627370496.0)) * 100.0);
        if (95.0 < dVar3) {
          dVar3 = 100.0;
        }
      }
      else {
        *(uint *)(this + 0x18) = uVar2;
        dVar3 = 100.0;
      }
    }
  }
  else {
    dVar3 = 100.0;
  }
  return dVar3;
}


