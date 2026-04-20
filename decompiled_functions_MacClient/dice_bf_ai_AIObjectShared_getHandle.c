/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::getHandle
 * Entry: 008dc348
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::getHandle(dice::bf::ai::Information const*) const */

ulonglong __thiscall
dice::bf::ai::AIObjectShared::getHandle(AIObjectShared *this,Information *param_1)

{
  uint uVar1;
  int *piVar2;
  Information *pIVar3;
  ulonglong uVar4;
  
  uVar1 = *(uint *)(this + 0x2c);
  if (((uVar1 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    pIVar3 = (Information *)0x0;
  }
  else {
    pIVar3 = (Information *)*piVar2;
  }
  uVar4 = 0xffffffffffffffff;
  if (pIVar3 == param_1) {
    uVar4 = (ulonglong)uVar1;
  }
  return uVar4;
}


