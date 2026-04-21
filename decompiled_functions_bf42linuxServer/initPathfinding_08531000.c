// Original: initPathfinding
// Cleaned: initPathfinding
// Address: 0x08531000


/* dice::bf::ai::BotMain::initPathfinding(dice::bf::ai::BotMain::Path*, dice::ref2::Pos3 const&,
   dice::bf::ai::PathCache, float) */

undefined1 __thiscall
dice::bf::ai::BotMain::initPathfinding
          (BotMain *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,undefined4 param_5
          )

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  if (initPathfinding(dice::bf::ai::BotMain::Path*,dice::ref2::Pos3_const&,dice::bf::ai::PathCache,float)
      ::startPath == '\0') {
    initPathfinding(dice::bf::ai::BotMain::Path*,dice::ref2::Pos3_const&,dice::bf::ai::PathCache,float)
    ::startPath = 0;
    DAT_0876a6a4 = 0;
    DAT_0876a6a8 = 0;
    initPathfinding(dice::bf::ai::BotMain::Path*,dice::ref2::Pos3_const&,dice::bf::ai::PathCache,float)
    ::startPath = '\x01';
    atexit(::__tcf_0);
  }
  uVar6 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar6 == 0) ||
     (iVar5 = *informationManager + uVar6 * 8,
     (uint)*(ushort *)(iVar5 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(iVar5 + -8);
  }
  cVar1 = (**(code **)(*(int *)piVar7[8] + 0xb8))((int *)piVar7[8]);
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*(int *)this + 0xd8))(this);
    piVar4 = (int *)(**(code **)(*(int *)piVar7[8] + 0xbc))((int *)piVar7[8]);
    if (piVar4 == (int *)0x0) {
      iVar5 = -1;
    }
    else {
      iVar5 = (**(code **)(*piVar4 + 0x58))(piVar4,uVar3,piVar4,piVar4);
    }
    if (iVar5 != -1) {
      (**(code **)(*(int *)this + 0x120))(this,iVar5,uVar3,uVar3);
    }
  }
  (**(code **)(*piVar7 + 0x1c))(piVar7);
  resolveAvoidStartingPoint
            (this,(vector *)
                  &initPathfinding(dice::bf::ai::BotMain::Path*,dice::ref2::Pos3_const&,dice::bf::ai::PathCache,float)
                   ::startPath);
  uVar2 = initPathfinding(this,param_1,
                          &initPathfinding(dice::bf::ai::BotMain::Path*,dice::ref2::Pos3_const&,dice::bf::ai::PathCache,float)
                           ::startPath,param_2,param_4,param_5);
  return uVar2;
}

