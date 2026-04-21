/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::IDirectSoundBuffer_Mac
 * Entry: 00013170
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::IDirectSoundBuffer_Mac(int, int, unsigned long, tWAVEFORMATEX*) */

void __thiscall
IDirectSoundBuffer_Mac::IDirectSoundBuffer_Mac
          (IDirectSoundBuffer_Mac *this,int param_1,int param_2,ulong param_3,tWAVEFORMATEX *param_4
          )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  __CFString *p_Var5;
  undefined4 uVar6;
  
  IUnknown_Mac::IUnknown_Mac((IUnknown_Mac *)(this + 4));
  *(undefined ***)this = &PTR_QueryInterface_008f16ac;
  *(undefined ***)(this + 4) = &PTR_QueryInterface_008f171c;
  *(undefined4 *)(this + 0xc) = 0;
  _memset(this + 0x3c,0,0x42);
  _memset(this + 0x7e,0,0x12);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(float *)(this + 0x24) = 1.0;
  *(float *)(this + 0x28) = 1.0;
  *(float *)(this + 0x2c) = 1.0;
  this[0x30] = (IDirectSoundBuffer_Mac)0x0;
  this[0x31] = (IDirectSoundBuffer_Mac)0x0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (IDirectSoundBuffer_Mac)0x0;
  this[0xa1] = (IDirectSoundBuffer_Mac)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  if ((param_3 & 1) == 0) {
    if (param_2 == 0) {
      uVar4 = ___CFStringMakeConstantString("IDirectSoundBuffer_Mac: zero inBufferSize");
      p_Var5 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
      ASL::ErrorDie(p_Var5,uVar4);
    }
    if (param_4 == (tWAVEFORMATEX *)0x0) {
      uVar4 = ___CFStringMakeConstantString("IDirectSoundBuffer_Mac: NULL inWaveFormat");
      p_Var5 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
      ASL::ErrorDie(p_Var5,uVar4);
    }
    *(int *)(this + 0x38) = param_2;
    iVar2 = param_1 * 4;
    iVar1 = *(int *)(&DAT_0097e838 + iVar2);
    uVar3 = param_2 + 1U & 0xfffffffe;
    if ((iVar1 == 0) || (*(uint *)(&DAT_0097e438 + iVar2) < uVar3)) {
      if (iVar1 != 0) {
        _MPFree();
      }
      uVar6 = _MPAllocateAligned(uVar3,4,1);
      *(undefined4 *)(this + 0x34) = uVar6;
      *(undefined4 *)(&DAT_0097e838 + iVar2) = uVar6;
      *(uint *)(&DAT_0097e438 + iVar2) = uVar3;
    }
    else {
      *(int *)(this + 0x34) = iVar1;
    }
    *(undefined2 *)(this + 0x7e) = *(undefined2 *)param_4;
    *(undefined2 *)(this + 0x80) = *(undefined2 *)(param_4 + 2);
    *(undefined4 *)(this + 0x82) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(this + 0x86) = *(undefined4 *)(param_4 + 8);
    *(undefined2 *)(this + 0x8a) = *(undefined2 *)(param_4 + 0xc);
    *(undefined2 *)(this + 0x8c) = *(undefined2 *)(param_4 + 0xe);
    *(undefined2 *)(this + 0x8e) = *(undefined2 *)(param_4 + 0x10);
    MacInitSoundInfo(this);
    *(undefined4 *)(this + 0x90) = 0;
    *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0x98);
    if ((param_3 & 2) == 0) {
      *(undefined4 *)(this + 0x10) = 3;
    }
    else {
      *(undefined4 *)(this + 0x10) = 2;
    }
    return;
  }
  *(undefined4 *)(this + 0x10) = 1;
  m_PrimaryCreated = 1;
  return;
}


