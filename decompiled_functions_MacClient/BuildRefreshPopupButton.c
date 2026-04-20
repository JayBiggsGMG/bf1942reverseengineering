/*
 * Program: Battlefield 1942
 * Function: BuildRefreshPopupButton
 * Entry: 0000cea8
 * Naming: semantic
 */


/* BuildRefreshPopupButton(OpaqueControlRef*, std::list<long, std::allocator<long> >*) */

void BuildRefreshPopupButton(OpaqueControlRef *param_1,list *param_2)

{
  list *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined2 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_240 [256];
  char acStack_140 [256];
  undefined4 local_40;
  uint uStack_3c;
  
  lVar2 = _GetControlPopupMenuHandle();
  if (lVar2 != 0) {
    uVar3 = _CountMenuItems();
    _DeleteMenuItems(lVar2,3,(uVar3 & 0xffff) - 2);
    dVar6 = 4503601774854144.0;
    dVar7 = 65536.0;
    for (plVar1 = *(list **)(param_2 + 8); plVar1 != param_2 + 4; plVar1 = *(list **)(plVar1 + 4)) {
      local_40 = 0x43300000;
      uStack_3c = *(uint *)(plVar1 + 8) ^ 0x80000000;
      dVar5 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_3c) - dVar6) /
                             dVar7);
      _sprintf(acStack_140,"%g Hertz",(ulonglong)dVar5 >> 0x20,(ulonglong)dVar5 & 0xffffffff);
      _c2pstrcpy(auStack_240,acStack_140);
      uVar4 = _CountMenuItems(lVar2);
      _InsertMenuItem(lVar2,auStack_240,uVar4);
    }
    uVar4 = _CountMenuItems(lVar2);
    _SetControlMaximum(param_1,uVar4);
  }
  return;
}


