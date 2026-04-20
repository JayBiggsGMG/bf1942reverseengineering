/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::MacCreateListenerMatrix
 * Entry: 000121f8
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::MacCreateListenerMatrix() */

void __thiscall
IDirectSound3DListener_Mac::MacCreateListenerMatrix(IDirectSound3DListener_Mac *this)

{
  int iVar1;
  IDirectSoundBuffer_Mac *this_00;
  IDirectSound3DBuffer_Mac *this_01;
  int iVar2;
  double dVar3;
  undefined1 *local_a0 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_5c = *(undefined4 *)(this + 0x28);
  local_58 = *(undefined4 *)(this + 0x2c);
  local_60 = *(undefined4 *)(this + 0x24);
  local_a0[0] = (undefined1 *)register0x0000000c;
  dVar3 = (double)GetXZAngle(&local_60);
  RotateRadMatrix44((char)local_a0 + 'P',(float)(dVar3 - 1.570796327));
  *(undefined4 *)(this + 0x4c) = local_50;
  *(undefined4 *)(this + 0x50) = local_4c;
  *(undefined4 *)(this + 0x54) = local_48;
  *(undefined4 *)(this + 0x58) = local_44;
  *(undefined4 *)(this + 0x5c) = local_40;
  *(undefined4 *)(this + 0x60) = local_3c;
  *(undefined4 *)(this + 100) = local_38;
  *(undefined4 *)(this + 0x68) = local_34;
  *(undefined4 *)(this + 0x6c) = local_30;
  *(undefined4 *)(this + 0x70) = local_2c;
  *(undefined4 *)(this + 0x74) = local_28;
  *(undefined4 *)(this + 0x78) = local_24;
  *(undefined4 *)(this + 0x7c) = local_20;
  *(undefined4 *)(this + 0x80) = local_1c;
  *(undefined4 *)(this + 0x84) = local_18;
  *(undefined4 *)(this + 0x88) = local_14;
  *(float *)(this + 0x7c) = -*(float *)(this + 0xc);
  *(float *)(this + 0x80) = -*(float *)(this + 0x10);
  *(float *)(this + 0x84) = -*(float *)(this + 0x14);
  iVar1 = IDirectSound_Mac::MacGetSoundBufferMaxCount();
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    this_00 = (IDirectSoundBuffer_Mac *)
              IDirectSound_Mac::MacGetSoundBuffer(*(IDirectSound_Mac **)(this + 0x48),iVar2);
    if ((this_00 != (IDirectSoundBuffer_Mac *)0x0) &&
       (this_01 = (IDirectSound3DBuffer_Mac *)IDirectSoundBuffer_Mac::MacGet3DBuffer(this_00),
       this_01 != (IDirectSound3DBuffer_Mac *)0x0)) {
      IDirectSound3DBuffer_Mac::MacMarkPositionDirty(this_01);
    }
  }
  this[0x8e] = (IDirectSound3DListener_Mac)0x0;
  return;
}


