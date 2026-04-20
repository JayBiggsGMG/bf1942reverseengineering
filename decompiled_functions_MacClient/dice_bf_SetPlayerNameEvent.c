/*
 * Program: Battlefield 1942
 * Function: dice::bf::SetPlayerNameEvent::SetPlayerNameEvent
 * Entry: 00415e48
 * Naming: semantic
 */


/* dice::bf::SetPlayerNameEvent::SetPlayerNameEvent(unsigned char, std::string const&) */

void __thiscall
dice::bf::SetPlayerNameEvent::SetPlayerNameEvent
          (SetPlayerNameEvent *this,uchar param_1,string *param_2)

{
  string sVar1;
  uint uVar2;
  uint uVar3;
  string *psVar4;
  
  sVar1 = *param_2;
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a5d0;
  this[0x31] = (SetPlayerNameEvent)param_1;
  if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
    uVar2 = (byte)sVar1 & 0x7f;
  }
  else {
    uVar2 = *(uint *)(param_2 + 4);
  }
  uVar3 = 0x20;
  if ((int)uVar2 < 0x21) {
    uVar3 = uVar2;
  }
  sVar1 = *param_2;
  *(uint *)(this + 0x2d) = uVar3;
  if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
    psVar4 = param_2 + 1;
  }
  else {
    psVar4 = *(string **)(param_2 + 8);
  }
  _strncpy((char *)(this + 0xc),(char *)psVar4,*(size_t *)(this + 0x2d));
  this[*(int *)(this + 0x2d) + 0xc] = (SetPlayerNameEvent)0x0;
  *(int *)(this + 0x2d) = *(int *)(this + 0x2d) + 1;
  return;
}


