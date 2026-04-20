/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::MacApplyVolumeAndPan
 * Entry: 0001408c
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::MacApplyVolumeAndPan() */

void __thiscall IDirectSoundBuffer_Mac::MacApplyVolumeAndPan(IDirectSoundBuffer_Mac *this)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined2 local_40;
  undefined2 local_3e;
  int local_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  longlong local_10;
  
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  if (*(int *)(this + 0xc) == 0) {
    return;
  }
  uVar2 = *(uint *)(this + 0x14);
  uVar6 = 0;
  if (uVar2 == 0xffffd8f0) goto LAB_00014178;
  lVar4 = (longlong)((int)uVar2 / 100 + ((int)uVar2 >> 0x1f)) + (ulonglong)(uVar2 >> 0x1f);
  fVar3 = 1.0;
  uVar5 = -lVar4;
  if (lVar4 < 0) {
    uVar7 = (uVar5 << 0x20) >> 0x23;
    if (uVar7 != 0) {
      do {
        fVar3 = fVar3 * 0.89125097 * 0.89125097 * 0.89125097 * 0.89125097 * 0.89125097 * 0.89125097
                * 0.89125097 * 0.89125097;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_00014160;
    }
    do {
      fVar3 = fVar3 * 0.89125097;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_00014160:
  uVar6 = (uint)(fVar3 * 256.0);
  local_28 = (longlong)(int)uVar6;
LAB_00014178:
  if (*(int *)(this + 0xa8) == 0) {
    uVar6 = (uint)((float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0) *
                  _gAmbientVolumeLimit);
    local_28 = (longlong)(int)uVar6;
  }
  local_40 = 0x2e;
  local_3e = 0;
  uStack_34 = (uint)((float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0) *
                    *(float *)(this + 0x2c));
  local_20 = (longlong)(int)uStack_34;
  uStack_34 = uStack_34 ^ 0x80000000;
  iVar1 = (int)((float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) *
               *(float *)(this + 0x28) * IDirectSound_Mac::s_MasterVolumeMultiplier);
  local_10 = (longlong)iVar1;
  local_3c = (int)((float)((double)CONCAT44(0x43300000,uStack_34) - 4503601774854144.0) *
                  *(float *)(this + 0x24) * IDirectSound_Mac::s_MasterVolumeMultiplier);
  local_18 = (longlong)local_3c;
  local_3c = iVar1 * 0x10000 + local_3c;
  uStack_2c = uStack_34;
  _SndDoImmediate(*(undefined4 *)(this + 0xc),&local_40);
  return;
}


