/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::MacInitSoundInfo
 * Entry: 00014474
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::MacInitSoundInfo() */

void __thiscall IDirectSoundBuffer_Mac::MacInitSoundInfo(IDirectSoundBuffer_Mac *this)

{
  undefined8 uVar1;
  __CFString *p_Var2;
  uint uVar3;
  double local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (*(short *)(this + 0x7e) != 1) {
    uVar1 = ___CFStringMakeConstantString("Invalid wave format");
    p_Var2 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
    ASL::ErrorDie(p_Var2,uVar1);
  }
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x34);
  local_18 = 0x43300000;
  *(uint *)(this + 0x40) = (uint)*(ushort *)(this + 0x80);
  *(int *)(this + 0x44) = *(int *)(this + 0x82) << 0x10;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (IDirectSoundBuffer_Mac)0xff;
  this[0x51] = (IDirectSoundBuffer_Mac)0x3c;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x6c) = *(undefined2 *)(this + 0x8c);
  uStack_14 = *(undefined4 *)(this + 0x82);
  local_20 = (double)CONCAT44(0x43300000,uStack_14) - 4503599627370496.0;
  _dtox80(&local_20,(longlong)(int)this + 0x56);
  *(uint *)(this + 0x18) = *(uint *)(this + 0x82);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x82);
  uVar3 = (int)(((longlong)(int)(uint)*(ushort *)(this + 0x80) *
                 (longlong)
                 (int)((ulonglong)*(uint *)(this + 0x82) /
                      (((ulonglong)*(ushort *)(this + 0x8c) << 0x20) >> 0x23)) & 0xffffffffU) / 1000
               ) * 0x14;
  *(uint *)(this + 0x98) = uVar3;
  *(int *)(this + 0x52) =
       (int)(((ulonglong)uVar3 / (((ulonglong)*(ushort *)(this + 0x8c) << 0x20) >> 0x23)) /
            (ulonglong)*(ushort *)(this + 0x80));
  return;
}


