/*
 * Program: Battlefield 1942
 * Function: dice::bf::ChatFragmentEvent::ChatFragmentEvent
 * Entry: 00416e20
 * Naming: semantic
 */


/* dice::bf::ChatFragmentEvent::ChatFragmentEvent(dice::bf::ChatMessage const&, int, int, __bool8)
    */

char * __thiscall
dice::bf::ChatFragmentEvent::ChatFragmentEvent
          (ChatFragmentEvent *this,undefined4 *param_1,int param_2,size_t param_3,
          ChatFragmentEvent param_5)

{
  ChatFragmentEvent CVar1;
  ChatFragmentEvent CVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  uVar3 = *param_1;
  uVar4 = param_1[0x12];
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  CVar1 = *(ChatFragmentEvent *)(param_1 + 0x14);
  *(undefined **)this = &DAT_0096ecf8;
  CVar2 = *(ChatFragmentEvent *)((int)param_1 + 0x51);
  *(undefined ***)this = &PTR_getType_0092a4f8;
  uVar5 = param_1[0x13];
  this[0xc] = param_5;
  this[0xd] = CVar1;
  this[0xe] = SUB81((ulonglong)(LZCOUNT(uVar3) << 0x20) >> 0x25,0);
  this[0xf] = CVar2;
  *(undefined4 *)(this + 0x10) = uVar5;
  this[0x14] = SUB41(uVar4,0);
  this[0x15] = SUB41(param_3,0);
  if (0xf < (byte)SUB41(param_3,0)) {
    this[0x15] = (ChatFragmentEvent)0xf;
  }
  pcVar6 = _strncpy((char *)(this + 0x16),(char *)((int)param_1 + param_2 + 4),param_3);
  return pcVar6;
}


