// Original: transposeIt
// Cleaned: transposeIt
// Address: 0x08337AD0


/* maya::AwMatrix::transposeIt() */

AwMatrix * __thiscall maya::AwMatrix::transposeIt(AwMatrix *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  
  iVar4 = 0;
  do {
    iVar1 = iVar4 + 1;
    if (iVar1 < 4) {
      iVar6 = iVar4 + iVar1 * 4;
      local_14 = iVar1;
      do {
        iVar5 = iVar4 * 4 + local_14;
        uVar2 = *(undefined4 *)(this + iVar5 * 8);
        uVar3 = *(undefined4 *)(this + iVar5 * 8 + 4);
        *(undefined8 *)(this + iVar5 * 8) = *(undefined8 *)(this + iVar6 * 8);
        *(undefined4 *)(this + iVar6 * 8) = uVar2;
        *(undefined4 *)(this + iVar6 * 8 + 4) = uVar3;
        iVar6 = iVar6 + 4;
        local_14 = local_14 + 1;
      } while (local_14 < 4);
    }
    iVar4 = iVar1;
  } while (iVar1 < 3);
  return this;
}

