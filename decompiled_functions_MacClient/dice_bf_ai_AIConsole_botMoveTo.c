/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::botMoveTo
 * Entry: 0070dd30
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::botMoveTo(float, dice::ref2::Pos3, int) */

void dice::bf::ai::AIConsole::botMoveTo
               (double param_1,int param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  ulonglong uVar1;
  int iVar3;
  int *piVar4;
  ulonglong uVar2;
  WPMoveTo *this;
  int *piVar5;
  longlong lVar6;
  list *plVar7;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_2c [44];
  
  uVar1 = ZEXT48(&stack0x00000000);
  uStack00000020 = param_4;
  uStack00000024 = param_5;
  uStack00000028 = param_6;
  iVar3 = (**(code **)(*IAISettings::instance + 0xc))();
  if ((iVar3 != -1) && (piVar4 = (int *)getBotFromId(param_2), piVar4 != (int *)0x0)) {
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
              (a_Stack_2c);
    lVar6 = uVar1 - 0x3c;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (uVar1 - 0x40,uVar1 - 0x2c,lVar6,uVar1 + 0x20);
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
      this = operator_new(0x20);
      if (this != (WPMoveTo *)0x0) {
        WPMoveTo::WPMoveTo(this,(float)param_1,(uint)piVar5,(list *)0x1,(int)a_Stack_2c);
      }
    }
    else {
      this = operator_new(0x28);
      if (this != (WPMoveTo *)0x0) {
        WPAltitudeMoveTo::WPAltitudeMoveTo
                  ((WPAltitudeMoveTo *)this,(float)param_1,(float)param_1,(float)param_1,
                   (uint)piVar5,plVar7);
      }
    }
    (**(code **)(*piVar4 + 0x44))(piVar4,this);
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
              (uVar1 - 0x38,uVar1 - 0x2c,uVar1 - 0x34,uVar1 - 0x30);
  }
  return;
}


