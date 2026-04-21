// Original: setGameInfo
// Cleaned: setGameInfo
// Address: 0x0815AA90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::setGameInfo(unsigned int, unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::bf::GameServer::setGameInfo
          (GameServer *this,uint param_1,uint param_2,uint param_3,uint param_4)

{
  double dVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  uint uVar5;
  longdouble lVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint local_17c;
  GameRulesEvent local_3c [44];
  
  dVar1 = _mWorldTime;
  *(uint *)(this + 0xe0) = param_1;
  *(uint *)(this + 0x1c8) = param_2;
  *(uint *)(this + 0x1cc) = param_3;
  *(uint *)(this + 0x1c) = param_4;
  local_17c = (uint)(longlong)ROUND(dVar1);
  uVar2 = (**(code **)(*(int *)this + 800))(this);
  uVar9 = local_17c;
  uVar5 = (**(code **)(*(int *)this + 0x118))(this,local_17c);
  lVar6 = (longdouble)(**(code **)(*(int *)this + 0x1dc))(this);
  fVar8 = (float)lVar6;
  lVar6 = (longdouble)(**(code **)(*(int *)this + 0x248))(this);
  fVar7 = (float)lVar6;
  uVar3 = (**(code **)(*(int *)this + 0x310))(this);
  bVar4 = (bool)(**(code **)(*(int *)this + 0x318))(this,local_17c);
  GameRulesEvent::GameRulesEvent(local_3c,bVar4,(bool)uVar3,fVar7,fVar8,uVar5,uVar9,(bool)uVar2);
  (**(code **)(*(int *)this + 0x210))(this,local_3c,1);
  return;
}

