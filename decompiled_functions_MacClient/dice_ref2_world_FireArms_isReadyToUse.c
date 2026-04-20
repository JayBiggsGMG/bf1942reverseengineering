/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::isReadyToUse
 * Entry: 000edf94
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::isReadyToUse() */

undefined8 __thiscall dice::ref2::world::FireArms::isReadyToUse(FireArms *this)

{
  char cVar5;
  undefined8 uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((*(int **)(this + 0x2ac) == (int *)0x0) ||
     (cVar5 = (**(code **)(**(int **)(this + 0x2ac) + 0x160))(), cVar5 != '\0')) {
    if (this[0x204] == (FireArms)0x0) {
      if (this[0x215] == (FireArms)0x0) {
        if (this[0x214] == (FireArms)0x0) {
          pfVar2 = (float *)timeToEjectClipFinished(this);
          if (((0.0 < *pfVar2) || (pfVar2 = (float *)timeToReloadFinished(this), 0.0 < *pfVar2)) ||
             (pfVar2 = (float *)timeToOverHeatFinished(this), 0.0 < *pfVar2)) {
            uVar1 = 0;
          }
          else {
            pfVar2 = (float *)timeToFireFinished(this);
            if ((*pfVar2 <= 0.0) ||
               (pfVar2 = (float *)timeToFireFinished(this), *(float *)(this + 0x23c) <= *pfVar2)) {
              if (this[0x29c] == (FireArms)0x0) {
                iVar3 = mags(this);
                if (*(int *)(iVar3 + 4) == 0) {
                  uVar1 = 1;
                }
                else {
                  puVar4 = (undefined4 *)mags(this);
                  if ((*(int *)*puVar4 < 1) &&
                     (puVar4 = (undefined4 *)mags(this), *(int *)*puVar4 != -1)) {
                    uVar1 = 0;
                  }
                  else {
                    uVar1 = 1;
                  }
                }
              }
              else {
                uVar1 = 0;
              }
            }
            else {
              uVar1 = 0;
            }
          }
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


