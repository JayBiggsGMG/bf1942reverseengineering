/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::botSetWaypoints_Patrol
 * Entry: 0070e0ac
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::botSetWaypoints_Patrol(int, float, int, dice::ref2::Pos3,
   dice::ref2::Pos3, dice::ref2::Pos3) */

void dice::bf::ai::AIConsole::botSetWaypoints_Patrol
               (double param_1_00,int param_1,uint param_3,undefined8 param_4,int param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  WPPatrol *this;
  longlong lVar4;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_2c [44];
  
  uVar1 = ZEXT48(&stack0x00000000);
  uStack00000028 = param_6;
  uStack0000002c = param_7;
  uStack00000030 = param_8;
  uStack00000034 = param_9;
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
  if (iVar2 != -1) {
    piVar3 = (int *)getBotFromId(param_1);
    if (piVar3 != (int *)0x0) {
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
                (a_Stack_2c);
      if (0 < param_5) {
        lVar4 = uVar1 - 0x2c;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                  (uVar1 - 0x50,lVar4,uVar1 - 0x4c,uVar1 + 0x28);
        param_3 = (uint)lVar4;
      }
      if (1 < param_5) {
        lVar4 = uVar1 - 0x2c;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                  (uVar1 - 0x48,lVar4,uVar1 - 0x44,uVar1 + 0x34);
        param_3 = (uint)lVar4;
      }
      if (2 < param_5) {
        lVar4 = uVar1 - 0x2c;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                  (uVar1 - 0x40,lVar4,uVar1 - 0x3c,uVar1 + 0x40);
        param_3 = (uint)lVar4;
      }
      this = operator_new(0x1c);
      if (this != (WPPatrol *)0x0) {
        WPPatrol::WPPatrol(this,(float)param_1_00,param_3,(list *)(param_5 + 1));
      }
      (**(code **)(*piVar3 + 0x44))(piVar3,this);
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                (uVar1 - 0x38,uVar1 - 0x2c,uVar1 - 0x34,uVar1 - 0x30);
    }
  }
  return;
}


