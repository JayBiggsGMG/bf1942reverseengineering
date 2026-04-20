/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BinTree::split2
 * Entry: 00855338
 * Naming: semantic
 */


/* dice::ref2::geom::BinTree::split2() */

void __thiscall dice::ref2::geom::BinTree::split2(BinTree *this)

{
  int *piVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar2 = (ulonglong)Base::mFreeBinTriCnt;
  Base::mFreeBinTriCnt = (uint)(uVar2 - 1);
  if ((longlong)(uVar2 - 1) < 0) {
    Base::mError = 1;
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(Base::mTriPool + Base::mFreeBinTriCnt * 0x20);
  }
  *(undefined4 **)(this + 0xc) = puVar4;
  uVar2 = (ulonglong)Base::mFreeBinTriCnt;
  Base::mFreeBinTriCnt = (uint)(uVar2 - 1);
  if ((longlong)(uVar2 - 1) < 0) {
    Base::mError = 1;
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(Base::mTriPool + Base::mFreeBinTriCnt * 0x20);
  }
  *(undefined4 **)(this + 0x10) = puVar3;
  puVar4[6] = 1.0;
  puVar3[6] = 1.0;
  *(undefined1 *)(puVar4 + 5) = 1;
  *(undefined1 *)(puVar3 + 5) = 1;
  *puVar4 = *(undefined4 *)(this + 4);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    if ((BinTree *)*piVar1 == this) {
      *piVar1 = (int)puVar4;
    }
    else if ((BinTree *)piVar1[1] == this) {
      piVar1[1] = (int)puVar4;
    }
    else {
      piVar1[2] = (int)puVar4;
    }
  }
  *puVar3 = *(undefined4 *)(this + 8);
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    if ((BinTree *)*piVar1 == this) {
      *piVar1 = (int)puVar3;
    }
    else if ((BinTree *)piVar1[2] == this) {
      piVar1[2] = (int)puVar3;
    }
    else {
      piVar1[1] = (int)puVar3;
    }
  }
  puVar4[1] = puVar3;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar3[2] = puVar4;
  puVar3[3] = 0;
  puVar3[4] = 0;
  return;
}


