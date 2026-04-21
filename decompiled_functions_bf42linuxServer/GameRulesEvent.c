// Original: GameRulesEvent
// Cleaned: GameRulesEvent
// Address: 0x081266E0


/* dice::bf::GameRulesEvent::GameRulesEvent(bool, bool, float, float, unsigned int, unsigned int,
   bool) */

void __thiscall
dice::bf::GameRulesEvent::GameRulesEvent
          (GameRulesEvent *this,bool param_1,bool param_2,float param_3,float param_4,uint param_5,
          uint param_6,bool param_7)

{
  this[0xc] = (GameRulesEvent)param_1;
  *(undefined ***)this = &PTR_getType_086c7bc8;
  this[0xd] = (GameRulesEvent)param_2;
  *(float *)(this + 0xe) = param_3;
  *(float *)(this + 0x12) = param_4;
  *(uint *)(this + 0x16) = param_5;
  *(uint *)(this + 0x1a) = param_6;
  *(undefined4 *)(this + 8) = 0;
  this[0x1e] = (GameRulesEvent)param_7;
  return;
}

