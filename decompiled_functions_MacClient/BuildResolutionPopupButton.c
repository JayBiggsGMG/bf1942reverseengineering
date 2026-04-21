/*
 * Program: Battlefield 1942
 * Function: BuildResolutionPopupButton
 * Entry: 0000cfe0
 * Naming: semantic
 */


/* BuildResolutionPopupButton(OpaqueControlRef*, unsigned long, __bool8 (*)(unsigned long, int, int,
   int, long)) */

void BuildResolutionPopupButton
               (OpaqueControlRef *param_1,ulong param_2,
               _func___bool8_ulong_int_int_int_long *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar4;
  longlong lVar3;
  undefined2 uVar5;
  Res *pRVar6;
  int iVar7;
  undefined1 *local_160 [13];
  Res aRStack_12c [4];
  Res aRStack_128 [8];
  Res aRStack_120 [288];
  
  local_160[0] = (undefined1 *)register0x0000000c;
  iVar4 = GameDisplay::BuildResolutionList(param_2,(Res *)0x0,param_3);
  uVar2 = iVar4 * -0xc & 0xfffffff0;
  *(undefined1 **)((int)local_160 + uVar2) = local_160[0];
  pRVar6 = aRStack_120 + uVar2;
  GameDisplay::BuildResolutionList(param_2,pRVar6,param_3);
  lVar3 = _GetControlPopupMenuHandle(param_1);
  if (lVar3 != 0) {
    uVar5 = _CountMenuItems();
    _DeleteMenuItems(lVar3,1,uVar5);
    iVar7 = iVar4 * 0xc;
    while( true ) {
      bVar1 = iVar4 == 0;
      iVar4 = iVar4 + -1;
      if (bVar1) break;
      _sprintf((char *)aRStack_120,"%d x %d",(ulonglong)*(uint *)(pRVar6 + iVar7 + -0xc),
               (ulonglong)*(uint *)(pRVar6 + iVar7 + -8));
      _c2pstrcpy(aRStack_120,aRStack_120);
      _InsertMenuItemText(lVar3,aRStack_120,0);
      iVar7 = iVar7 + -0xc;
    }
    uVar5 = _CountMenuItems(lVar3);
    _SetControlMaximum(param_1,uVar5);
  }
  return;
}


