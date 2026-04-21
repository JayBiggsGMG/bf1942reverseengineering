// Original: reloadAmmo
// Cleaned: reloadAmmo
// Address: 0x08294040


/* dice::ref2::world::FireArms::reloadAmmo(unsigned int) */

uint __thiscall dice::ref2::world::FireArms::reloadAmmo(FireArms *this,uint param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  uint uVar3;
  FireArms *pFVar4;
  int iVar5;
  int *piVar6;
  vector<int,std::allocator<int>> *pvVar7;
  int iVar8;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar5 = *(int *)(this + 0x4c);
  if (*(int *)(iVar5 + 0x228) == 0) {
    return param_1;
  }
  if (*(int *)(iVar5 + 0x228) == -1) {
    return param_1;
  }
  iVar8 = *(int *)(iVar5 + 0x234);
  if (iVar8 == -1) {
    return param_1;
  }
  if (param_1 == 0) goto LAB_0829409d;
  if (iVar8 == 1) {
    piVar6 = (int *)mags(this);
    if (piVar6[1] - *piVar6 >> 2 == 0) {
      pvVar7 = (vector<int,std::allocator<int>> *)mags(this);
      puVar2 = *(undefined4 **)(pvVar7 + 4);
      local_14 = 0;
      if (puVar2 == *(undefined4 **)(pvVar7 + 8)) {
        std::vector<int,std::allocator<int>>::_M_insert_aux(pvVar7,puVar2,&local_14,puVar2);
      }
      else {
        iVar8 = 0;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          iVar8 = *(int *)(pvVar7 + 4);
        }
        *(int *)(pvVar7 + 4) = iVar8 + 4;
      }
    }
    puVar2 = (undefined4 *)mags(this);
    *(int *)*puVar2 = *(int *)*puVar2 + param_1;
    puVar2 = (undefined4 *)mags(this);
    if (*(int *)(iVar5 + 0x228) < *(int *)*puVar2) {
      puVar2 = (undefined4 *)mags(this);
      param_1 = *(int *)*puVar2 - *(int *)(iVar5 + 0x228);
      puVar2 = (undefined4 *)mags(this);
      *(undefined4 *)*puVar2 = *(undefined4 *)(iVar5 + 0x228);
    }
    else {
LAB_08294250:
      param_1 = 0;
    }
  }
  else if (*(char *)(iVar5 + 0x332) == '\0') {
    local_1c = 0;
    if (0 < iVar8) {
      do {
        piVar6 = (int *)mags(this);
        if (local_1c == piVar6[1] - *piVar6 >> 2) {
          pvVar7 = (vector<int,std::allocator<int>> *)mags(this);
          puVar2 = *(undefined4 **)(pvVar7 + 4);
          local_18 = 0;
          if (puVar2 == *(undefined4 **)(pvVar7 + 8)) {
            std::vector<int,std::allocator<int>>::_M_insert_aux(pvVar7,puVar2,&local_18,puVar2);
          }
          else {
            iVar8 = 0;
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = 0;
              iVar8 = *(int *)(pvVar7 + 4);
            }
            *(int *)(pvVar7 + 4) = iVar8 + 4;
          }
        }
        piVar6 = (int *)mags(this);
        iVar8 = local_1c * 4;
        if ((*(int *)(*piVar6 + iVar8) != *(int *)(iVar5 + 0x228)) && (local_1c != 0)) {
          piVar6 = (int *)mags(this);
          *(int *)(*piVar6 + iVar8) = *(int *)(*piVar6 + iVar8) + param_1;
          piVar6 = (int *)mags(this);
          if (*(int *)(*piVar6 + iVar8) <= *(int *)(iVar5 + 0x228)) goto LAB_08294250;
          piVar6 = (int *)mags(this);
          param_1 = *(int *)(*piVar6 + iVar8) - *(int *)(iVar5 + 0x228);
          piVar6 = (int *)mags(this);
          *(undefined4 *)(iVar8 + *piVar6) = *(undefined4 *)(iVar5 + 0x228);
          if (param_1 == 0) break;
        }
        local_1c = local_1c + 1;
      } while (local_1c < *(int *)(iVar5 + 0x234));
    }
  }
  else {
    piVar6 = (int *)mags(this);
    if ((uint)(piVar6[1] - *piVar6 >> 2) < *(uint *)(iVar5 + 0x234)) {
      *(uint *)(this + 0x290) = *(int *)(this + 0x290) + param_1;
      while ((piVar6 = (int *)mags(this),
             (uint)(piVar6[1] - *piVar6 >> 2) < *(uint *)(iVar5 + 0x234) &&
             (*(int *)(iVar5 + 0x228) <= *(int *)(this + 0x290)))) {
        pvVar7 = (vector<int,std::allocator<int>> *)mags(this);
        puVar2 = *(undefined4 **)(pvVar7 + 4);
        if (puVar2 == *(undefined4 **)(pvVar7 + 8)) {
          std::vector<int,std::allocator<int>>::_M_insert_aux(pvVar7,puVar2,iVar5 + 0x228,puVar2);
        }
        else {
          iVar8 = 0;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(iVar5 + 0x228);
            iVar8 = *(int *)(pvVar7 + 4);
          }
          *(int *)(pvVar7 + 4) = iVar8 + 4;
        }
        *(int *)(this + 0x290) = *(int *)(this + 0x290) - *(int *)(iVar5 + 0x228);
      }
      piVar6 = (int *)mags(this);
      if (*(int *)(iVar5 + 0x234) != piVar6[1] - *piVar6 >> 2) goto LAB_08294250;
      param_1 = *(uint *)(this + 0x290);
      *(undefined4 *)(this + 0x290) = 0;
    }
  }
  if ((((*(char *)(iVar5 + 0x262) == '\0') ||
       (pfVar1 = (float *)timeToReloadFinished(this), 0.0 < *pfVar1)) ||
      (pfVar1 = (float *)timeToFireFinished(this), 0.0 < *pfVar1)) ||
     ((puVar2 = (undefined4 *)mags(this), *(int *)*puVar2 != 0 ||
      (uVar3 = *(int *)(this + 0x180) - *(int *)(this + 0x17c) >> 2, uVar3 < 2))))
  goto LAB_0829409d;
  piVar6 = *(int **)(this + 0x50);
  if (piVar6 == (int *)0x0) {
LAB_08294154:
    iVar5 = *(int *)this;
    pFVar4 = this;
  }
  else {
    pFVar4 = (FireArms *)(**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerObject,iVar5,iVar5);
    uVar3 = (**(code **)(**(int **)(pFVar4 + 0x4c) + 0xc))(*(int **)(pFVar4 + 0x4c));
    if (uVar3 != CID_BFSoldierTemplate) goto LAB_08294154;
    iVar5 = *(int *)pFVar4;
  }
  (**(code **)(iVar5 + 0x9c))(pFVar4,9,0,uVar3);
LAB_0829409d:
  (**(code **)(*(int *)this + 300))(this);
  return param_1;
}

