/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::getInformation
 * Entry: 0065e24c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::getInformation(int) */

undefined4 __thiscall dice::bf::ai::AIObjectReal::getInformation(AIObjectReal *this,int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(this + param_1 * 4 + 0x2c);
  if (((uVar1 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar2;
  }
  if (iVar3 == 0) {
    (**(code **)(*(int *)this + 0x50))();
  }
  return *(undefined4 *)(this + param_1 * 4 + 0x2c);
}


