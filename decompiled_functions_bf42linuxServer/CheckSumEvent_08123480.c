// Original: CheckSumEvent
// Cleaned: CheckSumEvent
// Address: 0x08123480


/* dice::bf::CheckSumEvent::CheckSumEvent(unsigned char, std::string const&, std::string const&,
   unsigned int, unsigned short, unsigned short) */

void __thiscall
dice::bf::CheckSumEvent::CheckSumEvent
          (CheckSumEvent *this,uchar param_1,string *param_2,string *param_3,uint param_4,
          ushort param_5,ushort param_6)

{
  size_t sVar1;
  size_t sVar2;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c8248;
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  sVar1 = strlen(*(char **)param_2);
  sVar2 = 0x3f;
  if (sVar1 < 0x3f) {
    sVar2 = sVar1;
  }
  this[0x4c] = SUB41(sVar2,0);
  *(undefined1 *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc)) =
       std::string::_Rep::_S_terminal;
  sVar1 = strlen(*(char **)param_3);
  sVar2 = 0x1f;
  if (sVar1 < 0x1f) {
    sVar2 = sVar1;
  }
  this[0x6d] = SUB41(sVar2,0);
  *(undefined1 *)(*(int *)param_2 + *(int *)(*(int *)param_2 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0xc),*(char **)param_2,(uint)(byte)this[0x4c]);
  this[(byte)this[0x4c] + 0xc] = (CheckSumEvent)0x0;
  *(undefined1 *)(*(int *)param_3 + *(int *)(*(int *)param_3 + -0xc)) =
       std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0x4d),*(char **)param_3,(uint)(byte)this[0x6d]);
  this[(byte)this[0x6d] + 0x4d] = (CheckSumEvent)0x0;
  return;
}

