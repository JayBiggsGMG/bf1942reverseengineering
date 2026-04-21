/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::MacApplyPosition
 * Entry: 0001139c
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::MacApplyPosition() */

void __thiscall IDirectSound3DBuffer_Mac::MacApplyPosition(IDirectSound3DBuffer_Mac *this)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  IDirectSound_Mac *pIVar4;
  int *piVar5;
  IDirectSound3DListener_Mac *this_00;
  int iVar6;
  int unaff_r30;
  int unaff_r31;
  double dVar7;
  double in_f31;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_90;
  float local_8c;
  float local_88;
  matrix44 amStack_80 [16];
  matrix44 amStack_70 [112];
  
  local_e0 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  if (this[0x4c] != (IDirectSound3DBuffer_Mac)0x0) {
    (**(code **)(*(int *)this + 0x24))(this,&local_d4);
    pIVar4 = (IDirectSound_Mac *)
             IDirectSoundBuffer_Mac::MacGetDirectSound(*(IDirectSoundBuffer_Mac **)(this + 0x48));
    piVar5 = (int *)IDirectSound_Mac::MacGet3DListener(pIVar4);
    (**(code **)(*piVar5 + 0x1c))(piVar5,&local_c4);
    if (local_d4 == 0) {
      fVar1 = *(float *)(this + 0xc) - local_c4;
      fVar2 = *(float *)(this + 0x14) - local_bc;
    }
    else {
      fVar1 = *(float *)(this + 0xc);
      fVar2 = *(float *)(this + 0x14);
    }
    if ((fVar1 == 0.0) && (fVar2 == 0.0)) {
      local_e0 = DAT_008f15c0;
      local_dc = DAT_008f15c4;
    }
    else {
      if (fVar1 == 0.0) {
        if (0.0 <= fVar2) {
          local_e0 = DAT_008f15c0;
          local_dc = DAT_008f15c4;
        }
        else {
          local_e0 = DAT_008f15d0;
          local_dc = DAT_008f15d4;
        }
      }
      if (fVar2 == 0.0) {
        if (0.0 <= fVar1) {
          local_e0 = DAT_008f15b8;
          local_dc = DAT_008f15bc;
        }
        else {
          local_e0 = DAT_008f15c8;
          local_dc = DAT_008f15cc;
        }
      }
    }
    if ((local_e0 == 0.0) && (local_dc == 0.0)) {
      pIVar4 = (IDirectSound_Mac *)
               IDirectSoundBuffer_Mac::MacGetDirectSound(*(IDirectSoundBuffer_Mac **)(this + 0x48));
      this_00 = (IDirectSound3DListener_Mac *)IDirectSound_Mac::MacGet3DListener(pIVar4);
      IDirectSound3DListener_Mac::MacGetListenerMatrix(this_00,amStack_70);
      local_d0 = *(undefined4 *)(this + 0xc);
      local_cc = *(undefined4 *)(this + 0x10);
      local_c8 = *(undefined4 *)(this + 0x14);
      vector4::vector4((vector4 *)&local_90,(vector3 *)&local_d0);
      ::operator*(amStack_80,(vector4 *)amStack_70);
      vector4::operator=((vector4 *)&local_90,(vector4 *)amStack_80);
      vector3::vector3((vector3 *)&local_b8,local_90,local_8c,local_88);
      local_d0 = local_b8;
      local_cc = local_b4;
      local_c8 = local_b0;
      local_ac = local_b8;
      local_a8 = local_b4;
      local_a4 = local_b0;
      iVar6 = GetXZQuadrant(&local_ac);
      iVar6 = iVar6 + 1;
      if (iVar6 == 5) {
        iVar6 = 1;
      }
      local_a0 = local_d0;
      local_9c = local_cc;
      local_98 = local_c8;
      dVar7 = (double)GetXZAngle(&local_a0);
      for (dVar7 = dVar7 + 1.570796327; dVar7 = (double)(float)dVar7, 6.283185308 < dVar7;
          dVar7 = dVar7 - 6.283185308) {
      }
      if (iVar6 == 3) {
        in_f31 = 3.1415927410125732;
        unaff_r30 = 2;
        unaff_r31 = 3;
      }
      else if (iVar6 < 3) {
        if (iVar6 == 1) {
          in_f31 = 0.0;
          unaff_r30 = 0;
          unaff_r31 = 1;
        }
        else if (0 < iVar6) {
          in_f31 = 1.5707963705062866;
          unaff_r30 = 1;
          unaff_r31 = 2;
        }
      }
      else if (iVar6 < 5) {
        in_f31 = 4.71238899230957;
        unaff_r30 = 3;
        unaff_r31 = 0;
      }
      fVar1 = (float)(dVar7 - in_f31) / 1.5707964;
      if (DAT_008f15d8 <=
          fVar1 * ((&DAT_008f15b8)[unaff_r31 * 2] - (&DAT_008f15b8)[unaff_r30 * 2]) +
          (&DAT_008f15b8)[unaff_r30 * 2]) {
        pfVar3 = &local_e0;
      }
      else {
        pfVar3 = &DAT_008f15d8;
      }
      if (*pfVar3 <= DAT_008f15dc) {
        pfVar3 = &local_e0;
      }
      else {
        pfVar3 = &DAT_008f15dc;
      }
      local_e0 = *pfVar3;
      if (DAT_008f15e0 <=
          fVar1 * ((&DAT_008f15bc)[unaff_r31 * 2] - (&DAT_008f15bc)[unaff_r30 * 2]) +
          (&DAT_008f15bc)[unaff_r30 * 2]) {
        pfVar3 = &local_dc;
      }
      else {
        pfVar3 = &DAT_008f15e0;
      }
      if (*pfVar3 <= DAT_008f15e4) {
        pfVar3 = &local_dc;
      }
      else {
        pfVar3 = &DAT_008f15e4;
      }
      local_dc = *pfVar3;
    }
    if (local_d4 == 0) {
      local_c4 = *(float *)(this + 0xc) - local_c4;
      local_c0 = *(float *)(this + 0x10) - local_c0;
      local_bc = *(float *)(this + 0x14) - local_bc;
    }
    else {
      local_c4 = *(float *)(this + 0xc);
      local_c0 = *(float *)(this + 0x10);
      local_bc = *(float *)(this + 0x14);
    }
    dVar7 = (double)_sqrt((double)(local_bc * local_bc + local_c4 * local_c4 + local_c0 * local_c0))
    ;
    fVar1 = (float)dVar7;
    if (*(float *)(this + 0x3c) < fVar1) {
      if (*(float *)(this + 0x40) < fVar1) {
        fVar1 = *(float *)(this + 0x40);
      }
      fVar1 = 1.0 / (fVar1 / *(float *)(this + 0x3c));
    }
    else {
      fVar1 = 1.0;
    }
    if (fVar1 <= DAT_008f15e8) {
      pfVar3 = &DAT_008f15e8;
    }
    else {
      pfVar3 = &local_d8;
    }
    if (*pfVar3 <= DAT_008f15ec) {
      pfVar3 = &local_d8;
    }
    else {
      pfVar3 = &DAT_008f15ec;
    }
    local_d8 = *pfVar3;
    IDirectSoundBuffer_Mac::MacSetPanVolumeMultipliers
              (*(IDirectSoundBuffer_Mac **)(this + 0x48),local_e0,local_dc,local_d8);
    this[0x4c] = (IDirectSound3DBuffer_Mac)0x0;
  }
  return;
}


