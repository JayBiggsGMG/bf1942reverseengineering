// Original: setViewMode
// Cleaned: setViewMode
// Address: 0x081B3830


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::Camera::setViewMode(dice::ref2::world::CameraViewMode,
   dice::ref2::world::IObject*, bool) */

undefined4 __thiscall
dice::ref2::world::Camera::setViewMode(Camera *this,int param_2,undefined4 param_3,Camera param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  BFSoldier *this_00;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  Camera *extraout_ECX;
  Camera *pCVar12;
  Camera *extraout_ECX_00;
  Camera *extraout_ECX_01;
  bool bVar13;
  
  iVar9 = *(int *)(this + 0x4c);
  switch(param_2) {
  case 0:
    param_2 = 3;
  case 3:
    if (*(char *)(iVar9 + 0x1bc) == '\0') goto switchD_081b384a_caseD_1;
    lodObjectOn((ICompositeObject *)this);
    this[0x260] = param_4;
    pCVar12 = extraout_ECX_00;
    goto LAB_081b3876;
  default:
    goto switchD_081b384a_caseD_1;
  case 0xc:
    bVar13 = *(char *)(iVar9 + 0x1bd) == '\0';
    break;
  case 0xd:
    bVar13 = *(char *)(iVar9 + 0x1c1) == '\0';
    break;
  case 0xe:
    bVar13 = *(char *)(iVar9 + 0x1be) == '\0';
    break;
  case 0x10:
    if (*(char *)(iVar9 + 0x1bf) == '\0') goto switchD_081b384a_caseD_1;
    lodObjectOff((IObject *)this);
    pfVar10 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    iVar9 = (**(code **)(**(int **)(this + 0x50) + 0x40))(*(int **)(this + 0x50));
    fVar5 = *(float *)(iVar9 + 0x24) * _DAT_08674614;
    fVar4 = _DAT_08674614 * *(float *)(iVar9 + 0x28);
    fVar1 = pfVar10[1];
    fVar2 = pfVar10[2];
    *(float *)(this + 0x1ec) = *(float *)(iVar9 + 0x20) * _DAT_08674614 + *pfVar10;
    *(float *)(this + 0x1f0) = fVar5 + fVar1;
    *(float *)(this + 500) = fVar4 + fVar2;
    puVar11 = (undefined4 *)(**(code **)(*(int *)this + 0x38))(this);
    *(undefined4 *)(this + 0x1f8) = *puVar11;
    *(undefined4 *)(this + 0x1fc) = puVar11[1];
    *(undefined4 *)(this + 0x200) = puVar11[2];
    pCVar12 = extraout_ECX_01;
    goto LAB_081b3876;
  case 0x11:
    if (*(char *)(iVar9 + 0x1c0) != '\0') {
      lodObjectOff((IObject *)this);
      bVar13 = false;
      pCVar12 = this + 0x240;
      fVar1 = *(float *)(this + 0x240);
      if ((((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) &&
          (fVar2 = *(float *)(this + 0x244),
          (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) &&
         (fVar2 = *(float *)(this + 0x248),
         (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
               (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) {
        bVar13 = true;
      }
      if (bVar13) {
        return 0;
      }
      fVar2 = *(float *)(this + 0x234) * _DAT_08674614;
      fVar4 = _DAT_08674614 * *(float *)(this + 0x238);
      *(float *)(this + 0x1ec) = *(float *)(this + 0x230) * _DAT_08674614 + fVar1;
      *(float *)(this + 0x1f0) = fVar2 + *(float *)(this + 0x244);
      *(float *)(this + 500) = fVar4 + *(float *)(this + 0x248);
      goto LAB_081b3876;
    }
    goto switchD_081b384a_caseD_1;
  }
  if (bVar13) {
switchD_081b384a_caseD_1:
    uVar7 = 0;
  }
  else {
    lodObjectOff((IObject *)this);
    pCVar12 = extraout_ECX;
LAB_081b3876:
    iVar9 = *(int *)(this + 0x14c);
    *(int *)(this + 0x14c) = param_2;
    *(int *)(this + 0x250) = iVar9;
    if (iVar9 != param_2) {
      piVar8 = (int *)0x0;
      if (this != (Camera *)0x0) {
        piVar8 = (int *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject,pCVar12,pCVar12);
      }
      while (piVar6 = piVar8, piVar6 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_IPlayerControlObject,piVar6,piVar6);
        if (piVar8 != (int *)0x0) goto LAB_081b38ed;
        piVar3 = (int *)piVar6[0x14];
        piVar8 = (int *)0x0;
        if (piVar3 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,piVar6,piVar6);
        }
      }
      piVar8 = (int *)0x0;
LAB_081b38ed:
      if (((piVar8 != (int *)0x0) &&
          (this_00 = (BFSoldier *)(**(code **)(*piVar8 + 0x10))(piVar8), this_00 != (BFSoldier *)0x0
          )) && (iVar9 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))(*(int **)(this_00 + 0x4c)),
                iVar9 == CID_BFSoldierTemplate)) {
        BFSoldier::setFirstPerson(this_00,*(int *)(this + 0x14c) == 3);
      }
      if ((*(int *)(this + 0x50) != 0) &&
         (piVar8 = *(int **)(*(int *)(this + 0x50) + 0x4c),
         iVar9 = (**(code **)(*piVar8 + 0xc))(piVar8), iVar9 == CID_BFSoldierTemplate)) {
        BFSoldier::setFirstPerson(*(BFSoldier **)(this + 0x50),*(int *)(this + 0x14c) == 3);
      }
    }
    uVar7 = 1;
  }
  return uVar7;
}

