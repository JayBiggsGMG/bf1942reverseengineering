/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::getInformation
 * Entry: 00660d88
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::getInformation(int) */

undefined4 dice::bf::ai::AIObjectShared::getInformation(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  if (((uVar1 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar2;
  }
  if (iVar3 == 0) {
    (**(code **)(*(int *)param_1 + 0x50))(param_1);
  }
  return *(undefined4 *)(param_1 + 0x2c);
}


