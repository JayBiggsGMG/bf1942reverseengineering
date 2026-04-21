// Original: MapEvent
// Cleaned: MapEvent
// Address: 0x08125B10


/* dice::bf::MapEvent::MapEvent(bool, std::string const&, dice::bf::GamePlayMode, std::string
   const&) */

void __thiscall
dice::bf::MapEvent::MapEvent
          (MapEvent *this,undefined4 param_1,int *param_2,MapEvent param_4,int *param_5)

{
  size_t sVar1;
  size_t sVar2;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_086c7cc8;
  this[0xf] = param_4;
  *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  sVar1 = strlen((char *)*param_2);
  sVar2 = 0x3f;
  if (sVar1 < 0x3f) {
    sVar2 = sVar1;
  }
  this[0xd] = SUB41(sVar2,0);
  *(undefined1 *)(*param_5 + *(int *)(*param_5 + -0xc)) = std::string::_Rep::_S_terminal;
  sVar1 = strlen((char *)*param_5);
  sVar2 = 0x1f;
  if (sVar1 < 0x1f) {
    sVar2 = sVar1;
  }
  this[0xe] = SUB41(sVar2,0);
  *(undefined1 *)(*param_2 + *(int *)(*param_2 + -0xc)) = std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0x10),(char *)*param_2,(uint)(byte)this[0xd]);
  this[(byte)this[0xd] + 0x10] = (MapEvent)0x0;
  *(undefined1 *)(*param_5 + *(int *)(*param_5 + -0xc)) = std::string::_Rep::_S_terminal;
  strncpy((char *)(this + 0x50),(char *)*param_5,(uint)(byte)this[0xe]);
  this[(byte)this[0xe] + 0x50] = (MapEvent)0x0;
  return;
}

