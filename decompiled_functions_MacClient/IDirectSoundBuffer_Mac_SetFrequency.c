/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::SetFrequency
 * Entry: 00013d38
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::SetFrequency(unsigned long) */

undefined8 __thiscall
IDirectSoundBuffer_Mac::SetFrequency(IDirectSoundBuffer_Mac *this,ulong param_1)

{
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  longlong local_8;
  
  if ((param_1 != *(ulong *)(this + 0x18)) && (param_1 != *(ulong *)(this + 0x1c))) {
    if (param_1 == 0) {
      param_1 = *(ulong *)(this + 0x82);
    }
    *(ulong *)(this + 0x18) = param_1;
    *(ulong *)(this + 0x1c) = param_1;
    *(int *)(this + 0x9c) =
         (int)(((longlong)(int)(uint)*(ushort *)(this + 0x80) *
                (longlong)
                (int)((ulonglong)param_1 / (((ulonglong)*(ushort *)(this + 0x8c) << 0x20) >> 0x23))
               & 0xffffffffU) / 1000) * 0x14;
    if (*(int *)(this + 0xc) != 0) {
      uStack_14 = *(undefined4 *)(this + 0x18);
      uStack_c = *(undefined4 *)(this + 0x82);
      local_18 = 0x43300000;
      local_10 = 0x43300000;
      local_1e = 0;
      local_20 = 0x56;
      local_1c = (int)(((float)((double)CONCAT44(0x43300000,uStack_14) - 4503599627370496.0) /
                       (float)((double)CONCAT44(0x43300000,uStack_c) - 4503599627370496.0)) *
                      65536.0);
      local_8 = (longlong)local_1c;
      _SndDoImmediate(*(int *)(this + 0xc),&local_20);
    }
  }
  return 0;
}


