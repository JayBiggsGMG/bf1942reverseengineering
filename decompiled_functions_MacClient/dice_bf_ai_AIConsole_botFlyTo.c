/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::botFlyTo
 * Entry: 0070dee4
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::botFlyTo(int, float, float, float, dice::ref2::Pos3) */

void dice::bf::ai::AIConsole::botFlyTo(double param_1_00,double param_2,double param_3,int param_1)

{
  ulonglong uVar1;
  int iVar3;
  int *piVar4;
  ulonglong uVar2;
  WPAltitudeMoveTo *this;
  int *piVar5;
  longlong lVar6;
  list *plVar7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_40 [64];
  
  uVar1 = ZEXT48(&stack0x00000000);
  uStack0000002c = in_r8;
  uStack00000030 = in_r9;
  uStack00000034 = in_r10;
  iVar3 = (**(code **)(*IAISettings::instance + 0xc))();
  if (iVar3 != -1) {
    piVar4 = (int *)getBotFromId(param_1);
    if (piVar4 != (int *)0x0) {
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
                (a_Stack_40);
      lVar6 = uVar1 - 0x5c;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                (uVar1 - 0x60,uVar1 - 0x40,lVar6,uVar1 + 0x2c);
      plVar7 = (list *)lVar6;
      uVar2 = (**(code **)(*piVar4 + 0xd0))(piVar4);
      piVar5 = (int *)0x0;
      if (((uVar2 & 0xffff) == 0) ||
         (piVar5 = (int *)(*informationManager + ((int)(uVar2 & 0xffff) + -1) * 8),
         (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar5 + 1))) {
        iVar3 = 0;
      }
      else {
        iVar3 = *piVar5;
      }
      if ((iVar3 == 0) || ((*(uint *)(iVar3 + 4) & 0x10) == 0)) {
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                  (uVar1 - 0x58,uVar1 - 0x40,uVar1 - 0x54,uVar1 - 0x50);
      }
      else {
        this = operator_new(0x28);
        if (this != (WPAltitudeMoveTo *)0x0) {
          WPAltitudeMoveTo::WPAltitudeMoveTo
                    (this,(float)param_1_00,(float)param_2,(float)param_3,(uint)piVar5,plVar7);
        }
        (**(code **)(*piVar4 + 0x44))(piVar4,this);
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                  (uVar1 - 0x4c,uVar1 - 0x40,uVar1 - 0x48,uVar1 - 0x44);
      }
    }
  }
  return;
}


