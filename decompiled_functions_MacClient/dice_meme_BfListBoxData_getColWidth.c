/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfListBoxData::getColWidth
 * Entry: 005fc418
 * Naming: semantic
 */


/* dice::meme::BfListBoxData::getColWidth() */

longlong __thiscall dice::meme::BfListBoxData::getColWidth(BfListBoxData *this)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  
  piVar1 = *(int **)(this + 0x60);
  uVar3 = 0;
  uVar4 = 0;
  if (piVar1 != (int *)0x0) {
    uVar3 = (ulonglong)(uint)piVar1[4];
    iVar2 = getColData(this,*piVar1 + 1);
    iVar5 = 1;
    while (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(char *)(iVar2 + 0x14) != '\0') {
        uVar4 = (ulonglong)*(uint *)(iVar2 + 0x10);
        break;
      }
      iVar2 = getColData(this,**(int **)(this + 0x60) + iVar5);
    }
    if ((iVar2 == 0) && (*(int *)(this + 0xc) != 0)) {
      uVar4 = (ulonglong)(uint)(int)(*(float *)(*(int *)(this + 0xc) + 0x74) - 30.0);
    }
  }
  return (uVar4 - uVar3) + -10;
}


