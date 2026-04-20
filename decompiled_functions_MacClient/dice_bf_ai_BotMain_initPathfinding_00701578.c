/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::initPathfinding
 * Entry: 00701578
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::initPathfinding(dice::bf::ai::BotMain::Path*, dice::ref2::Pos3 const&,
   dice::bf::ai::PathCache, float) */

void __thiscall
dice::bf::ai::BotMain::initPathfinding
          (BotMain *param_1,BotMain *this,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar6;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar7;
  
  if (DAT_00a98820 == '\0') {
    DAT_00a98808 = 0;
    DAT_00a9880c = 0;
    DAT_00a98810 = 0;
    ___register_global_object
              (&DAT_00a98808,std::vector<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::~vector
               ,&DAT_00a98814);
    DAT_00a98820 = '\x01';
  }
  uVar1 = *(uint *)(this + 0xa0);
  if ((uVar1 & 0xffff) != 0) {
    puVar2 = (undefined4 *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8);
    if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar2 + 1)) {
      piVar7 = (int *)*puVar2;
      goto LAB_00701634;
    }
  }
  piVar7 = (int *)0x0;
LAB_00701634:
  cVar6 = (**(code **)(*(int *)piVar7[8] + 0xb8))();
  if (cVar6 != '\0') {
    uVar3 = (**(code **)(*(int *)this + 0xd8))(this);
    piVar4 = (int *)(**(code **)(*(int *)piVar7[8] + 0xbc))();
    if (piVar4 == (int *)0x0) {
      iVar5 = -1;
    }
    else {
      iVar5 = (**(code **)(*piVar4 + 0x58))(piVar4,uVar3);
    }
    if (iVar5 != -1) {
      (**(code **)(*(int *)this + 0x120))(this);
    }
  }
  (**(code **)(*piVar7 + 0x1c))(piVar7);
  resolveAvoidStartingPoint(this,(vector *)&DAT_00a98808);
  initPathfinding(_param_1,this,param_3,&DAT_00a98808,param_4,param_5);
  return;
}


