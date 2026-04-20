/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::getHandle
 * Entry: 0065f67c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::getHandle(dice::bf::ai::Information const*) const */

ulonglong __thiscall dice::bf::ai::AIObjectReal::getHandle(AIObjectReal *this,Information *param_1)

{
  uint uVar1;
  int *piVar2;
  Information *pIVar3;
  ulonglong uVar4;
  
  uVar1 = *(uint *)(this + 0x30);
  uVar4 = (ulonglong)uVar1;
  if (((uVar1 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    pIVar3 = (Information *)0x0;
  }
  else {
    pIVar3 = (Information *)*piVar2;
  }
  if (pIVar3 != param_1) {
    uVar1 = *(uint *)(this + 0x34);
    uVar4 = (ulonglong)uVar1;
    if (((uVar1 & 0xffff) == 0) ||
       (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
      pIVar3 = (Information *)0x0;
    }
    else {
      pIVar3 = (Information *)*piVar2;
    }
    if (pIVar3 != param_1) {
      uVar4 = 0xffffffffffffffff;
    }
  }
  return uVar4;
}


