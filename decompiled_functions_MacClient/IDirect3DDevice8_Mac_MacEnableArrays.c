/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacEnableArrays
 * Entry: 0001b638
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacEnableArrays(unsigned char*, unsigned int, unsigned int, unsigned int)
    */

void IDirect3DDevice8_Mac::MacEnableArrays(uchar *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  IDirect3DVertexBuffer8_Mac *pIVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong unaff_r27;
  undefined8 unaff_r28;
  int iVar10;
  int iVar11;
  int iVar12;
  
  if (*(int *)(param_1 + 0x6ae0) == 0) {
    MacSelectTextureUnit((IDirect3DDevice8_Mac *)param_1,0);
    pIVar2 = *(IDirect3DVertexBuffer8_Mac **)(param_1 + 200);
    if ((*(uint *)(pIVar2 + 0x28) & 4) == 0) {
      if ((*(int *)(pIVar2 + 0x110) == 0) || (*(int *)(pIVar2 + 0x114) == 0)) {
        if (pIVar2[0x10f] == (IDirect3DVertexBuffer8_Mac)0x0) {
          EnableNonVARArrays((IDirect3DDevice8_Mac *)param_1,(uchar *)param_2,param_3,pIVar2);
        }
      }
      else {
        if (*(int *)(param_1 + 0x6ac4) != *(int *)(pIVar2 + 0x114)) {
          _glBindVertexArrayAPPLE();
          *(undefined4 *)(param_1 + 0x6ac4) = *(undefined4 *)(pIVar2 + 0x114);
        }
        if ((*(int *)(param_1 + 0xc4) != *(int *)(pIVar2 + 0x38)) || (*(int *)(pIVar2 + 0x34) == 0))
        {
          *(int *)(pIVar2 + 0x38) = *(int *)(param_1 + 0xc4);
          EnableVARArrays((IDirect3DDevice8_Mac *)param_1,(uchar *)param_2,param_3,pIVar2);
        }
      }
    }
  }
  else {
    lVar8 = 0;
    iVar3 = *(int *)(*(int *)(param_1 + 0x6ae0) + 4) * 4;
    iVar1 = *(int *)(param_1 + iVar3 + 200);
    uVar6 = *(uint *)(iVar1 + 0x34);
    *(undefined4 *)(iVar1 + 0x34) = 0;
    uVar7 = ((-(ulonglong)uVar6 | (ulonglong)uVar6) << 0x20) >> 0x3f;
    if ((*(int *)(iVar1 + 0x110) == 0) || (*(int *)(iVar1 + 0x114) == 0)) {
      uVar7 = 1;
    }
    else if (*(int *)(param_1 + 0x6ac4) != *(int *)(iVar1 + 0x114)) {
      _glBindVertexArrayAPPLE();
      *(undefined4 *)(param_1 + 0x6ac4) = *(undefined4 *)(iVar1 + 0x114);
    }
    iVar9 = 0;
    iVar11 = 0;
    iVar12 = iVar1;
    while( true ) {
      iVar10 = *(int *)(*(int *)(param_1 + 0x6ae0) + 8);
      if (iVar10 <= iVar9) break;
      uVar4 = 0;
      switch(*(uint *)(*(int *)(*(int *)(param_1 + 0x6ae0) + 0xc) + iVar11) >> 0x10 & 0xf) {
      case 0:
        unaff_r28 = 0x1406;
        unaff_r27 = 1;
        break;
      case 1:
        unaff_r28 = 0x1406;
        unaff_r27 = 2;
        break;
      case 2:
        unaff_r28 = 0x1406;
        unaff_r27 = 3;
        break;
      case 3:
        unaff_r28 = 0x1406;
        unaff_r27 = 4;
        break;
      case 4:
        unaff_r28 = 0x1401;
        unaff_r27 = 4;
        uVar4 = 1;
        break;
      case 5:
        unaff_r28 = 0x1401;
        unaff_r27 = 4;
        break;
      case 6:
        unaff_r28 = 0x1402;
        unaff_r27 = 2;
        break;
      case 7:
        unaff_r28 = 0x1402;
        unaff_r27 = 4;
      }
      uVar6 = param_3;
      if (param_3 == 0) {
        uVar6 = *(uint *)(param_1 + iVar3 + 0xd0);
      }
      lVar5 = (longlong)(int)param_2 + (longlong)(int)param_4 * (longlong)(int)uVar6;
      if ((uVar7 != 0) || ((ulonglong)*(uint *)(iVar12 + 0xc4) != (lVar5 + lVar8 & 0xffffffffU))) {
        *(int *)(iVar12 + 0xc4) = (int)lVar5 + (int)lVar8;
        _glVertexAttribPointerARB(iVar9,unaff_r27,unaff_r28,uVar4);
      }
      if ((uVar7 != 0) || (*(char *)(iVar1 + iVar9 + 0x100) == '\0')) {
        *(undefined1 *)(iVar1 + iVar9 + 0x100) = 1;
        _glEnableVertexAttribArrayARB(iVar9);
      }
      iVar10 = (int)unaff_r28;
      if (iVar10 == 0x1402) {
        lVar8 = lVar8 + (unaff_r27 & 0x7fffffff) * 2;
      }
      else if (iVar10 < 0x1402) {
        if (0x1400 < iVar10) {
          lVar8 = lVar8 + unaff_r27;
        }
      }
      else if (iVar10 == 0x1406) {
        lVar8 = lVar8 + (unaff_r27 & 0x3fffffff) * 4;
      }
      iVar11 = iVar11 + 4;
      iVar12 = iVar12 + 4;
      iVar9 = iVar9 + 1;
    }
    for (; iVar10 < 0xf; iVar10 = iVar10 + 1) {
      if (*(char *)(iVar1 + iVar10 + 0x100) != '\0') {
        _glDisableVertexAttribArrayARB(iVar10);
        *(undefined1 *)(iVar1 + iVar10 + 0x100) = 0;
      }
    }
  }
  return;
}


