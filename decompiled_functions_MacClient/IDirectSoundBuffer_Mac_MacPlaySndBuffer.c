/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::MacPlaySndBuffer
 * Entry: 0001426c
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::MacPlaySndBuffer(__bool8) */

void __thiscall
IDirectSoundBuffer_Mac::MacPlaySndBuffer
          (IDirectSoundBuffer_Mac *this,IDirectSoundBuffer_Mac param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_30;
  undefined2 local_2e;
  IDirectSoundBuffer_Mac *local_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;
  longlong local_18;
  
  if (*(int *)(this + 0xc) != 0) {
    *(int *)(this + 0x3c) = *(int *)(this + 0x34) + *(int *)(this + 0x90);
    uVar3 = (int)(((longlong)(int)(uint)*(ushort *)(this + 0x80) *
                   (longlong)
                   (int)((ulonglong)*(uint *)(this + 0x18) /
                        (((ulonglong)*(ushort *)(this + 0x8c) << 0x20) >> 0x23)) & 0xffffffffU) /
                 1000) * 0x14;
    *(uint *)(this + 0x98) = uVar3;
    *(int *)(this + 0x52) =
         (int)(((ulonglong)uVar3 / (((ulonglong)*(ushort *)(this + 0x8c) << 0x20) >> 0x23)) /
              (ulonglong)*(ushort *)(this + 0x80));
    this[0x30] = param_2;
    iVar1 = *(int *)(this + 0x82);
    iVar2 = *(int *)(this + 0x18);
    if (iVar2 != iVar1) {
      local_28 = 0x43300000;
      local_20 = 0x43300000;
      local_2e = 0;
      local_30 = 0x56;
      local_2c = (IDirectSoundBuffer_Mac *)
                 (int)(((float)((double)CONCAT44(0x43300000,iVar2) - 4503599627370496.0) /
                       (float)((double)CONCAT44(0x43300000,iVar1) - 4503599627370496.0)) * 65536.0);
      local_18 = (longlong)(int)local_2c;
      iStack_24 = iVar2;
      iStack_1c = iVar1;
      _SndDoImmediate(*(undefined4 *)(this + 0xc),&local_30);
    }
    MacApplyVolumeAndPan(this);
    local_2c = this + 0x3c;
    local_30 = 0x51;
    local_2e = 0;
    _SndDoImmediate(*(undefined4 *)(this + 0xc),&local_30);
    local_30 = 0xd;
    local_2e = 0;
    local_2c = this;
    _SndDoCommand(*(undefined4 *)(this + 0xc),&local_30,0);
  }
  return;
}


