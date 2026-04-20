/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::botSetWaypoints_Patrol3d
 * Entry: 0070e218
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::botSetWaypoints_Patrol3d(int, float, int, dice::ref2::Pos3,
   dice::ref2::Pos3, dice::ref2::Pos3) */

void dice::bf::ai::AIConsole::botSetWaypoints_Patrol3d
               (double param_1_00,int param_1,undefined8 param_3,list *param_4,int param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  WPAltitudePatrol *this;
  longlong lVar4;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_3c [12];
  undefined4 local_30;
  uint uStack_2c;
  
  uVar1 = ZEXT48(&stack0x00000000);
  uStack00000028 = param_6;
  uStack0000002c = param_7;
  uStack00000030 = param_8;
  uStack00000034 = param_9;
  iVar2 = (**(code **)(*IAISettings::instance + 0xc))();
  if ((iVar2 != -1) && (piVar3 = (int *)getBotFromId(param_1), piVar3 != (int *)0x0)) {
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
              (a_Stack_3c);
    if (0 < param_5) {
      lVar4 = uVar1 - 0x5c;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (uVar1 - 0x60,uVar1 - 0x3c,lVar4,uVar1 + 0x28);
      param_4 = (list *)lVar4;
    }
    if (1 < param_5) {
      lVar4 = uVar1 - 0x54;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (uVar1 - 0x58,uVar1 - 0x3c,lVar4,uVar1 + 0x34);
      param_4 = (list *)lVar4;
    }
    if (2 < param_5) {
      lVar4 = uVar1 - 0x4c;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (uVar1 - 0x50,uVar1 - 0x3c,lVar4,uVar1 + 0x40);
      param_4 = (list *)lVar4;
    }
    this = operator_new(0x24);
    if (this != (WPAltitudePatrol *)0x0) {
      uStack_2c = param_5 + 1U ^ 0x80000000;
      local_30 = 0x43300000;
      WPAltitudePatrol::WPAltitudePatrol
                (this,(float)param_1_00,10.0,
                 (float)((double)CONCAT44(0x43300000,uStack_2c) - 4503601774854144.0),0x8ee25c,
                 param_4);
    }
    (**(code **)(*piVar3 + 0x44))(piVar3,this);
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
              (uVar1 - 0x48,uVar1 - 0x3c,uVar1 - 0x44,uVar1 - 0x40);
  }
  return;
}


