/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotBehaviour::hasChanged
 * Entry: 006da9c8
 * Naming: semantic
 */


/* dice::bf::ai::BotBehaviour::hasChanged(dice::bf::ai::Bot*, float, float) */

undefined8 __thiscall
dice::bf::ai::BotBehaviour::hasChanged(BotBehaviour *this,Bot *param_1,float param_2,float param_3)

{
  char cVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)param_3;
  dVar3 = (double)param_2;
  uVar2 = 0;
  cVar1 = (**(code **)(*(int *)this + 0x14))(dVar3,dVar4);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(*(int *)this + 0x18))(dVar3,dVar4,this,param_1), cVar1 != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


