/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameRulesEvent::GameRulesEvent
 * Entry: 00415988
 * Naming: semantic
 */


/* dice::bf::GameRulesEvent::GameRulesEvent(__bool8, __bool8, float, float, unsigned int, unsigned
   int, __bool8) */

void __thiscall
dice::bf::GameRulesEvent::GameRulesEvent
          (double param_1,double param_2,GameRulesEvent *this,GameRulesEvent param_4,
          GameRulesEvent param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
          undefined4 param_9,GameRulesEvent param_10)

{
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a618;
  this[0xc] = param_4;
  this[0xd] = param_5;
  *(float *)(this + 0xe) = (float)param_1;
  *(float *)(this + 0x12) = (float)param_2;
  *(undefined4 *)(this + 0x16) = param_8;
  *(undefined4 *)(this + 0x1a) = param_9;
  this[0x1e] = param_10;
  return;
}


