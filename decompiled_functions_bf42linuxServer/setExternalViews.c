// Original: setExternalViews
// Cleaned: setExternalViews
// Address: 0x081418A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::setExternalViews(bool) */

void __thiscall dice::bf::GameServer::setExternalViews(GameServer *this,bool param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  uint uVar4;
  longdouble lVar5;
  float fVar6;
  float fVar7;
  uint local_17c;
  GameRulesEvent local_3c [44];
  
  this[0x470] = (GameServer)param_1;
  local_17c = (uint)(longlong)ROUND(_mWorldTime);
  uVar1 = (**(code **)(*(int *)this + 800))(this);
  uVar4 = (**(code **)(*(int *)this + 0x118))(this,local_17c);
  lVar5 = (longdouble)(**(code **)(*(int *)this + 0x1dc))(this);
  fVar7 = (float)lVar5;
  lVar5 = (longdouble)(**(code **)(*(int *)this + 0x248))(this);
  fVar6 = (float)lVar5;
  uVar2 = (**(code **)(*(int *)this + 0x310))(this);
  bVar3 = (bool)(**(code **)(*(int *)this + 0x318))(this,uVar2);
  GameRulesEvent::GameRulesEvent(local_3c,bVar3,(bool)uVar2,fVar6,fVar7,uVar4,local_17c,(bool)uVar1)
  ;
  (**(code **)(*(int *)this + 0x210))(this,local_3c,1);
  return;
}

