/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::reloadAmmo
 * Entry: 000eb224
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000eb54c) */
/* dice::ref2::world::FireArms::reloadAmmo(unsigned int) */

ulonglong __thiscall dice::ref2::world::FireArms::reloadAmmo(FireArms *this,uint param_1)

{
  int iVar2;
  undefined8 uVar1;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  uVar8 = (ulonglong)(int)param_1;
  iVar7 = *(int *)(this + 0x4c);
  if (((*(int *)(iVar7 + 0x2a0) != 0) && (*(int *)(iVar7 + 0x2a0) != -1)) &&
     (*(int *)(iVar7 + 0x2ac) != -1)) {
    if (param_1 != 0) {
      if (*(int *)(iVar7 + 0x2ac) == 1) {
        iVar2 = mags(this);
        if (*(int *)(iVar2 + 4) == 0) {
          uVar1 = mags(this);
          local_30 = local_30 & 0xffffff;
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (uVar1,&DAT_008fd610,local_30);
        }
        puVar3 = (undefined4 *)mags(this);
        *(int *)*puVar3 = *(int *)*puVar3 + param_1;
        puVar3 = (undefined4 *)mags(this);
        if (*(int *)(iVar7 + 0x2a0) < *(int *)*puVar3) {
          puVar3 = (undefined4 *)mags(this);
          uVar8 = (ulonglong)*(uint *)*puVar3 - (ulonglong)*(uint *)(iVar7 + 0x2a0);
          puVar3 = (undefined4 *)mags(this);
          *(undefined4 *)*puVar3 = *(undefined4 *)(iVar7 + 0x2a0);
        }
        else {
          uVar8 = 0;
        }
      }
      else if (*(char *)(iVar7 + 0x3da) == '\0') {
        iVar2 = 0;
        for (iVar9 = 0; iVar9 < *(int *)(iVar7 + 0x2ac); iVar9 = iVar9 + 1) {
          iVar4 = mags(this);
          if (iVar9 == *(int *)(iVar4 + 4)) {
            uVar1 = mags(this);
            local_28 = local_28 & 0xffffff;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (uVar1,&DAT_008fd614,local_28);
          }
          piVar6 = (int *)mags(this);
          if ((*(int *)(iVar7 + 0x2a0) != *(int *)(*piVar6 + iVar2)) && (iVar9 != 0)) {
            piVar6 = (int *)mags(this);
            *(int *)(*piVar6 + iVar2) = *(int *)(*piVar6 + iVar2) + (int)uVar8;
            piVar6 = (int *)mags(this);
            if (*(int *)(*piVar6 + iVar2) <= *(int *)(iVar7 + 0x2a0)) {
              uVar8 = 0;
              break;
            }
            piVar6 = (int *)mags(this);
            uVar8 = (ulonglong)*(uint *)(*piVar6 + iVar2) - (ulonglong)*(uint *)(iVar7 + 0x2a0);
            piVar6 = (int *)mags(this);
            *(undefined4 *)(*piVar6 + iVar2) = *(undefined4 *)(iVar7 + 0x2a0);
            if ((uVar8 & 0xffffffff) == 0) break;
          }
          iVar2 = iVar2 + 4;
        }
      }
      else {
        iVar2 = mags(this);
        if (*(uint *)(iVar2 + 4) < *(uint *)(iVar7 + 0x2ac)) {
          *(uint *)(this + 0x298) = *(int *)(this + 0x298) + param_1;
          while ((iVar2 = mags(this), *(uint *)(iVar2 + 4) < *(uint *)(iVar7 + 0x2ac) &&
                 (*(int *)(iVar7 + 0x2a0) <= *(int *)(this + 0x298)))) {
            uVar1 = mags(this);
            local_2c = local_2c & 0xffffff;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (uVar1,iVar7 + 0x2a0,local_2c);
            *(int *)(this + 0x298) = *(int *)(this + 0x298) - *(int *)(iVar7 + 0x2a0);
          }
          iVar2 = mags(this);
          if (*(int *)(iVar7 + 0x2ac) == *(int *)(iVar2 + 4)) {
            uVar8 = (ulonglong)*(uint *)(this + 0x298);
            *(undefined4 *)(this + 0x298) = 0;
          }
          else {
            uVar8 = 0;
          }
        }
      }
      if ((((*(char *)(iVar7 + 0x2da) != '\0') &&
           (pfVar5 = (float *)timeToReloadFinished(this), *pfVar5 <= 0.0)) &&
          (pfVar5 = (float *)timeToFireFinished(this), *pfVar5 <= 0.0)) &&
         ((puVar3 = (undefined4 *)mags(this), *(int *)*puVar3 == 0 && (1 < *(uint *)(this + 0x188)))
         )) {
        piVar6 = *(int **)(this + 0x50);
        if (piVar6 == (int *)0x0) {
          (**(code **)(*(int *)this + 0x94))(this,9,0);
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
          iVar7 = (**(code **)(*(int *)piVar6[0x13] + 0xc))();
          if (iVar7 == 0x9493) {
            (**(code **)(*piVar6 + 0x94))(piVar6,9,0);
          }
          else {
            (**(code **)(*(int *)this + 0x94))(this,9,0);
          }
        }
      }
    }
    (**(code **)(*(int *)this + 0x16c))(this);
  }
  return uVar8;
}


