/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::IDirectSoundBuffer_Mac
 * Entry: 000133a4
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::IDirectSoundBuffer_Mac(int, IDirectSoundBuffer_Mac*) */

void __thiscall
IDirectSoundBuffer_Mac::IDirectSoundBuffer_Mac
          (IDirectSoundBuffer_Mac *this,int param_1,IDirectSoundBuffer_Mac *param_2)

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
  if (param_2 == (IDirectSoundBuffer_Mac *)0x0) {
    uVar4 = ___CFStringMakeConstantString("NULL inIDirectSoundBuffer_Mac");
    p_Var5 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
    ASL::ErrorDie(p_Var5,uVar4);
  }
  *(undefined4 *)(this + 0xc) = 0;
  iVar2 = param_1 * 4;
  iVar1 = *(int *)(&DAT_0097e838 + iVar2);
  uVar3 = *(int *)(param_2 + 0x38) + 1U & 0xfffffffe;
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
  _memcpy(*(void **)(this + 0x34),*(void **)(param_2 + 0x34),*(size_t *)(param_2 + 0x38));
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  this[0xa0] = param_2[0xa0];
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  this[0x50] = param_2[0x50];
  this[0x51] = param_2[0x51];
  *(undefined4 *)(this + 0x52) = *(undefined4 *)(param_2 + 0x52);
  uVar6 = *(undefined4 *)(param_2 + 0x5a);
  *(undefined4 *)(this + 0x56) = *(undefined4 *)(param_2 + 0x56);
  *(undefined4 *)(this + 0x5a) = uVar6;
  *(undefined2 *)(this + 0x5e) = *(undefined2 *)(param_2 + 0x5e);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(this + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined2 *)(this + 0x6c) = *(undefined2 *)(param_2 + 0x6c);
  *(undefined2 *)(this + 0x6e) = *(undefined2 *)(param_2 + 0x6e);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_2 + 0x78);
  this[0x7c] = param_2[0x7c];
  *(undefined2 *)(this + 0x7e) = *(undefined2 *)(param_2 + 0x7e);
  *(undefined2 *)(this + 0x80) = *(undefined2 *)(param_2 + 0x80);
  *(undefined4 *)(this + 0x82) = *(undefined4 *)(param_2 + 0x82);
  *(undefined4 *)(this + 0x86) = *(undefined4 *)(param_2 + 0x86);
  *(undefined2 *)(this + 0x8a) = *(undefined2 *)(param_2 + 0x8a);
  *(undefined2 *)(this + 0x8c) = *(undefined2 *)(param_2 + 0x8c);
  *(undefined2 *)(this + 0x8e) = *(undefined2 *)(param_2 + 0x8e);
  this[0x30] = param_2[0x30];
  this[0x31] = param_2[0x31];
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(this + 0xa8) = 0;
  return;
}


