/*
 * Program: Battlefield 1942
 * Function: dice::bf::PBFragmentEvent::PBFragmentEvent
 * Entry: 00417128
 * Naming: semantic
 */


/* dice::bf::PBFragmentEvent::PBFragmentEvent(dice::bf::PBFragment const&, int, int, __bool8) */

void * __thiscall
dice::bf::PBFragmentEvent::PBFragmentEvent
          (PBFragmentEvent *this,int *param_1,int param_2,size_t param_3,PBFragmentEvent param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a4d4;
  this[0xc] = param_5;
  *(int *)(this + 0xd) = iVar1;
  *(short *)(this + 0x11) = (short)iVar2;
  *(ushort *)(this + 0x13) = (ushort)param_3;
  if (0x80 < (ushort)param_3) {
    *(undefined2 *)(this + 0x13) = 0x80;
  }
  pvVar3 = _memcpy(this + 0x15,(void *)(*param_1 + param_2),param_3);
  return pvVar3;
}


