// Original: resetTimers
// Cleaned: resetTimers
// Address: 0x0815E800


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::resetTimers() */

void __thiscall dice::bf::GameServer::resetTimers(GameServer *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  uint uVar4;
  longdouble lVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint local_17c;
  GameRulesEvent local_3c [44];
  
  this[0x2e0] = (GameServer)0x1;
  fVar7 = 1.0 / g_simulationFps;
  *(undefined4 *)(this + 0x20) = 0;
  ref2::WorldPref::mTickCount = 0;
  _mWorldTime = (double)(fVar7 * (float)_DAT_08674628);
  (**(code **)(*(int *)this + 0x78))(this,3);
  local_17c = (uint)(longlong)ROUND(_mWorldTime);
  uVar1 = (**(code **)(*(int *)this + 800))(this);
  uVar8 = local_17c;
  uVar4 = (**(code **)(*(int *)this + 0x118))(this,local_17c);
  lVar5 = (longdouble)(**(code **)(*(int *)this + 0x1dc))(this);
  fVar7 = (float)lVar5;
  lVar5 = (longdouble)(**(code **)(*(int *)this + 0x248))(this);
  fVar6 = (float)lVar5;
  uVar2 = (**(code **)(*(int *)this + 0x310))(this);
  bVar3 = (bool)(**(code **)(*(int *)this + 0x318))(this,local_17c);
  GameRulesEvent::GameRulesEvent(local_3c,bVar3,(bool)uVar2,fVar6,fVar7,uVar4,uVar8,(bool)uVar1);
  (**(code **)(*(int *)this + 0x210))(this,local_3c,1);
  *(undefined4 *)(this + 0x1ac) = *(undefined4 *)(this + 0x1b0);
  *(undefined4 *)(this + 0x20c) = *(undefined4 *)(this + 0x210);
  *(undefined4 *)(this + 0x21c) = *(undefined4 *)(this + 0x218);
  *(undefined4 *)(this + 0x208) = 0;
  this[0x464] = (GameServer)0x1;
  this[0x465] = (GameServer)0x1;
  this[0x466] = (GameServer)0x1;
  this[0x467] = (GameServer)0x0;
  *(undefined4 *)(this + 0x300) = *(undefined4 *)(this + 0x304);
  return;
}

