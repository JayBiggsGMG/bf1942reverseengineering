/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepot::update
 * Entry: 00160458
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepot::update(float) */

void __thiscall dice::ref2::world::SupplyDepot::update(SupplyDepot *this,float param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  char cVar6;
  int iVar4;
  undefined4 uVar5;
  uint uVar7;
  double dVar8;
  double dVar9;
  undefined8 local_40;
  
  dVar8 = (double)param_1;
  if (this == (SupplyDepot *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)this + 8))(this,&DAT_0000c378);
  }
  while (piVar3 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c4a4,&DAT_0000c4a4);
    if (piVar2 != (int *)0x0) goto LAB_00160518;
    piVar3 = (int *)piVar3[0x14];
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
  }
  piVar2 = (int *)0x0;
LAB_00160518:
  if ((piVar2 == (int *)0x0) || (cVar6 = (**(code **)(*piVar2 + 200))(), cVar6 == '\0')) {
    iVar4 = 0;
    this[0x159] = (SupplyDepot)0x0;
    for (uVar7 = 0; uVar7 < *(uint *)(this + 0x130); uVar7 = uVar7 + 1) {
      dVar9 = (double)*(float *)(*(int *)(this + 0x114) + iVar4);
      if (dVar9 != -1.0) {
        *(float *)(*(int *)(this + 0x114) + iVar4) =
             (float)(dVar8 * (double)*(float *)(*(int *)(*(int *)(this + 0x10c) + 0x1c0) + iVar4) +
                    dVar9);
        fVar1 = *(float *)(*(int *)(*(int *)(this + 0x10c) + 0x19c) + iVar4);
        if (fVar1 < *(float *)(*(int *)(this + 0x114) + iVar4)) {
          *(float *)(*(int *)(this + 0x114) + iVar4) = fVar1;
        }
      }
      if (*(float *)(*(int *)(this + 0x114) + iVar4) != 0.0) {
        *(float *)(*(int *)(this + 300) + iVar4) =
             (float)((double)*(float *)(*(int *)(this + 300) + iVar4) - dVar8);
        if (*(float *)(*(int *)(this + 300) + iVar4) < 0.0) {
          *(int *)(*(int *)(this + 0x120) + iVar4) =
               (int)(-*(float *)(*(int *)(this + 300) + iVar4) *
                    *(float *)(*(int *)(*(int *)(this + 0x10c) + 0x1a8) + iVar4));
          if (0 < (int)*(uint *)(*(int *)(this + 0x120) + iVar4)) {
            local_40 = (double)CONCAT44(0x43300000,
                                        *(uint *)(*(int *)(this + 0x120) + iVar4) ^ 0x80000000);
            *(float *)(*(int *)(this + 300) + iVar4) =
                 *(float *)(*(int *)(*(int *)(this + 0x10c) + 0x1b4) + iVar4) *
                 (float)(local_40 - 4503601774854144.0) + *(float *)(*(int *)(this + 300) + iVar4);
            this[0x159] = (SupplyDepot)0x1;
          }
        }
      }
      iVar4 = iVar4 + 4;
    }
    if (*(char *)(*(int *)(this + 0x10c) + 0x181) == '\x01') {
      if (this[0x15a] != (SupplyDepot)0x0) {
        if (*(int *)(this + 0x138) != -1) {
          iVar4 = FUN_007a4420((double)(float)((double)*(float *)(*(int *)(this + 0x10c) + 0x1dc) *
                                              dVar8));
          local_40 = (double)CONCAT44(0x43300000,*(int *)(this + 0x138) + iVar4);
          *(int *)(this + 0x138) = *(int *)(this + 0x138) + iVar4;
          if (*(float *)(*(int *)(this + 0x10c) + 0x1d8) < (float)(local_40 - 4503599627370496.0)) {
            uVar5 = FUN_007a4420();
            *(undefined4 *)(this + 0x138) = uVar5;
          }
        }
        *(float *)(this + 0x154) =
             (float)((double)*(float *)(*(int *)(this + 0x10c) + 0x1cc) * dVar8);
      }
      workOnSoldiers(this);
    }
    if (*(char *)(*(int *)(this + 0x10c) + 0x180) == '\x01') {
      if (this[0x158] != (SupplyDepot)0x0) {
        iVar4 = 0;
        for (uVar7 = 0; uVar7 < *(uint *)(this + 0x140); uVar7 = uVar7 + 1) {
          dVar9 = (double)*(float *)(*(int *)(this + 0x13c) + iVar4);
          if (dVar9 != -1.0) {
            *(float *)(*(int *)(this + 0x13c) + iVar4) =
                 (float)(dVar8 * (double)*(float *)(*(int *)(*(int *)(this + 0x10c) + 0x21c) + iVar4
                                                   ) + dVar9);
            fVar1 = *(float *)(*(int *)(*(int *)(this + 0x10c) + 0x1f8) + iVar4);
            if (fVar1 < *(float *)(*(int *)(this + 0x13c) + iVar4)) {
              *(float *)(*(int *)(this + 0x13c) + iVar4) = fVar1;
            }
          }
          iVar4 = iVar4 + 4;
        }
      }
      workOnVehicles(this);
    }
  }
  return;
}


