/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setGameInfo
 * Entry: 003fa9f0
 * Naming: semantic
 */


/* dice::bf::GameServer::setGameInfo(unsigned int, unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::bf::GameServer::setGameInfo
          (GameServer *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  GameRulesEvent *pGVar4;
  undefined8 uVar3;
  undefined1 local_50 [80];
  
  *(uint *)(this + 0xf0) = param_1;
  *(uint *)(this + 0x1f8) = param_2;
  *(uint *)(this + 0x1fc) = param_3;
  *(uint *)(this + 0x1c) = param_4;
  uVar3 = ref2::WorldPref::mWorldTime;
  (**(code **)(*(int *)this + 800))();
  FUN_007a4420(uVar3);
  (**(code **)(*(int *)this + 0x118))(this);
  uVar3 = (**(code **)(*(int *)this + 0x1dc))(this);
  _pGVar4 = (GameRulesEvent *)(**(code **)(*(int *)this + 0x248))(this);
  uVar1 = (**(code **)(*(int *)this + 0x310))(this);
  uVar2 = (**(code **)(*(int *)this + 0x318))(this);
  GameRulesEvent::GameRulesEvent(_pGVar4,uVar3,local_50,uVar2,uVar1);
  (**(code **)(*(int *)this + 0x210))(this,local_50,1);
  return;
}


