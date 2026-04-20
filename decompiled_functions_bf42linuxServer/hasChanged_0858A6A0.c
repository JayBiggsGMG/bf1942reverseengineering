// Original: hasChanged
// Cleaned: hasChanged
// Address: 0x0858A6A0


/* dice::bf::ai::BotBehaviour::hasChanged(dice::bf::ai::Bot*, float, float) */

undefined4 __thiscall
dice::bf::ai::BotBehaviour::hasChanged(BotBehaviour *this,Bot *param_1,float param_2,float param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  cVar1 = (**(code **)(*(int *)this + 0x14))(this,param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0x18))(this,param_1,param_2,param_3);
    if (cVar1 != '\0') {
      uVar2 = 1;
    }
  }
  return uVar2;
}

