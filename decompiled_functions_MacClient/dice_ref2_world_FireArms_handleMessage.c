/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::handleMessage
 * Entry: 000e7354
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000e7550) */
/* dice::ref2::world::FireArms::handleMessage(dice::ref2::world::TemplateMessage,
   dice::ref2::world::IPlayer*) */

void __thiscall
dice::ref2::world::FireArms::handleMessage(FireArms *this,undefined8 param_2,IPlayer *param_3)

{
  FireArms *this_00;
  bool bVar1;
  char cVar8;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  float *pfVar7;
  
  iVar3 = *(int *)(this + 0x4c);
  if (((param_3 == (IPlayer *)0x0) ||
      (cVar8 = (**(code **)(*(int *)param_3 + 0x54))(param_3), cVar8 != '\0')) ||
     (cVar8 = (**(code **)(*(int *)param_3 + 0x5c))(param_3), cVar8 != '\0')) {
    this[0x2a4] = (FireArms)0x0;
  }
  else {
    this[0x2a4] = (FireArms)0x1;
  }
  iVar5 = (int)param_2;
  if (this[0x204] != (FireArms)0x0) {
    if (iVar5 != 0x16) {
      return;
    }
    this[0x204] = (FireArms)0x0;
    if (*(char *)(iVar3 + 0x2d9) == '\0') {
      this[0x215] = (FireArms)0x0;
    }
    else {
      this[0x215] = (FireArms)0x1;
      *(undefined4 *)(this + 0x210) = *(undefined4 *)(this + 0x208);
    }
    if (*(char *)(iVar3 + 0x2d8) == '\0') {
      this[0x214] = (FireArms)0x0;
    }
    else {
      this[0x214] = (FireArms)0x1;
      *(undefined4 *)(this + 0x20c) = *(undefined4 *)(this + 0x208);
    }
    if ((*(uint *)(this + 4) & 0x1000) == 0) {
      (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
    }
    *(float *)(this + 0x218) = 1.0;
    if (*(char *)(iVar3 + 0x2da) == '\0') {
      return;
    }
    puVar2 = (undefined4 *)mags(this);
    if (*(int *)*puVar2 != 0) {
      return;
    }
    if ((param_3 != (IPlayer *)0x0) &&
       (iVar3 = (**(code **)(*(int *)param_3 + 0x3c))(param_3), iVar3 != 0)) {
      iVar3 = (**(code **)(*(int *)param_3 + 0x3c))(param_3);
      iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
      if (iVar3 == 0x9493) {
        piVar4 = (int *)(**(code **)(*(int *)param_3 + 0x3c))(param_3);
        (**(code **)(*piVar4 + 0x94))(piVar4,9,param_3);
        return;
      }
      (**(code **)(*(int *)this + 0x94))(this,9,param_3);
      return;
    }
    piVar4 = *(int **)(this + 0x50);
    if (piVar4 == (int *)0x0) {
      (**(code **)(*(int *)this + 0x94))(this,9,param_3);
      return;
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
    iVar3 = (**(code **)(*(int *)piVar4[0x13] + 0xc))();
    if (iVar3 == 0x9493) {
      (**(code **)(*piVar4 + 0x94))(piVar4,9,0);
      return;
    }
    (**(code **)(*(int *)this + 0x94))(this,9,0);
    return;
  }
  bVar1 = true;
  if (iVar5 == 8) {
    pfVar7 = (float *)timeToEjectClipFinished(this);
    if ((*pfVar7 <= 0.0) && (pfVar7 = (float *)timeToFireFinished(this), *pfVar7 <= 0.0)) {
      EjectClip(this);
    }
    goto LAB_000e7a94;
  }
  if (iVar5 < 8) {
    if (iVar5 == 6) {
      *(undefined4 *)(this + 0x20c) = *(undefined4 *)(this + 0x208);
      if (((this[0x214] == (FireArms)0x0) && (*(int *)(iVar3 + 0x37c) == 8)) &&
         (((*(FireArms **)(this + 0x2ac) == (FireArms *)0x0 ||
           (cVar8 = isReadyToUseFire(*(FireArms **)(this + 0x2ac)), cVar8 != '\0')) &&
          ((pfVar7 = (float *)timeToReloadFinished(this), *pfVar7 <= 0.0 &&
           (pfVar7 = (float *)timeToOverHeatFinished(this), *pfVar7 <= 0.0)))))) {
        if (*(char *)(iVar3 + 0x3db) != '\0') {
          *(float *)(this + 0x240) = 1.0;
        }
        this[0x22c] = (FireArms)0x1;
        this[0x22d] = (FireArms)0x1;
        pfVar7 = (float *)timeToFireFinished(this);
        if ((*pfVar7 <= 0.0) && (*(char *)(iVar3 + 0x2dd) == '\0')) {
          Fire(this,param_3);
        }
      }
      goto LAB_000e7a94;
    }
    if (5 < iVar5) {
      *(undefined4 *)(this + 0x210) = *(undefined4 *)(this + 0x208);
      if (this[0x215] == (FireArms)0x0) {
        if (*(char *)(iVar3 + 0x3db) == '\0') {
          if ((0.0 < *(float *)(iVar3 + 0x2e8)) && (*(float *)(this + 0x1d0) == -1.0)) {
            if (*(float *)(this + 0x1d4) <= 0.0) {
              pfVar7 = (float *)timeToReloadFinished(this);
              if (((*pfVar7 <= 0.0) &&
                  (pfVar7 = (float *)timeToOverHeatFinished(this), *pfVar7 <= 0.0)) &&
                 ((*(float *)(iVar3 + 0x2e0) == 0.0 ||
                  ((0.0 < *(float *)(iVar3 + 0x2e0) &&
                   (pfVar7 = (float *)timeToFireFinished(this), *pfVar7 <= 0.0)))))) {
                setZoom(this,1);
              }
            }
            else {
              setZoom(this,0);
            }
          }
          if (*(int *)(iVar3 + 0x37c) == 0x17) {
            if ((*(int *)(this + 0x50) != 0) &&
               (iVar5 = (**(code **)(**(int **)(*(int *)(this + 0x50) + 0x4c) + 0xc))(),
               iVar5 == 0x9497)) {
              this_00 = *(FireArms **)(this + 0x50);
              pfVar7 = (float *)timeToReloadFinished(this_00);
              if (((0.0 < *pfVar7) ||
                  (pfVar7 = (float *)timeToOverHeatFinished(this_00), 0.0 < *pfVar7)) ||
                 ((pfVar7 = (float *)timeToFireFinished(this_00), 0.0 < *pfVar7 &&
                  (pfVar7 = (float *)timeToFireFinished(this_00),
                  *pfVar7 <= *(float *)(this_00 + 0x23c))))) goto LAB_000e7a94;
            }
            pfVar7 = (float *)timeToReloadFinished(this);
            if ((*pfVar7 <= 0.0) && (pfVar7 = (float *)timeToOverHeatFinished(this), *pfVar7 <= 0.0)
               ) {
              this[0x22c] = (FireArms)0x1;
              this[0x22d] = (FireArms)0x1;
              pfVar7 = (float *)timeToFireFinished(this);
              if ((*pfVar7 <= 0.0) && (*(char *)(iVar3 + 0x2dd) == '\0')) {
                Fire(this,param_3);
              }
            }
          }
        }
        else {
          this[0x22c] = (FireArms)0x1;
          this[0x22d] = (FireArms)0x1;
          *(IPlayer **)(this + 0x1f8) = param_3;
        }
      }
      goto LAB_000e7a94;
    }
  }
  else if (iVar5 < 10) {
    if ((*(int *)(iVar3 + 0x380) == 0x18) &&
       ((((*(int **)(this + 0x2ac) == (int *)0x0 ||
          (cVar8 = (**(code **)(**(int **)(this + 0x2ac) + 0x160))(), cVar8 != '\0')) &&
         (pfVar7 = (float *)timeToReloadFinished(this), *pfVar7 <= 0.0)) &&
        ((pfVar7 = (float *)timeToEjectClipFinished(this), *pfVar7 <= 0.0 &&
         (pfVar7 = (float *)timeToFireFinished(this), *pfVar7 <= 0.0)))))) {
      puVar2 = (undefined4 *)mags(this);
      if ((*(int *)(iVar3 + 0x2a0) == *(int *)*puVar2) ||
         (((iVar5 = mags(this), *(uint *)(iVar5 + 4) < 2 && (*(int *)(iVar3 + 0x2ac) != -1)) ||
          (iVar3 = (**(code **)(*(int *)this + 0x138))(this), iVar3 == 0)))) {
        pcVar6 = (char *)bulletInChamber(this);
        if (*pcVar6 == '\0') {
          Reload(this);
        }
      }
      else {
        Reload(this);
      }
    }
    goto LAB_000e7a94;
  }
  bVar1 = false;
LAB_000e7a94:
  if (bVar1) {
    if ((*(uint *)(this + 4) & 0x1000) == 0) {
      (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
    }
    *(float *)(this + 0x218) = 15.0;
  }
  pfVar7 = (float *)timeToEjectClipFinished(this);
  if ((((*pfVar7 <= 0.0) && (pfVar7 = (float *)timeToReloadFinished(this), *pfVar7 <= 0.0)) &&
      (pfVar7 = (float *)timeToOverHeatFinished(this), *pfVar7 <= 0.0)) &&
     (((pfVar7 = (float *)timeToFireFinished(this), *pfVar7 <= 0.0 ||
       (pfVar7 = (float *)timeToFireFinished(this), *(float *)(this + 0x23c) < *pfVar7)) &&
      (this[0x29c] == (FireArms)0x0)))) {
    Bundle::handleMessage((Bundle *)this,param_2,param_3);
  }
  return;
}


