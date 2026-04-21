/*
 * Program: Battlefield 1942
 * Function: FUN_00363e50
 * Entry: 00363e50
 * Naming: address-based
 */


void FUN_00363e50(int param_1,int param_2,ulonglong param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  
  iVar3 = *(int *)(param_1 + (int)((param_3 & 0xffffffff) << 2) + 0xb54);
  while( true ) {
    uVar6 = (param_3 & 0x7fffffff) * 2;
    if (*(int *)(section_00001438.segname + param_1) < (int)uVar6) break;
    if ((int)uVar6 < *(int *)(section_00001438.segname + param_1)) {
      iVar5 = param_1 + (int)((param_3 & 0x7fffffff) << 3);
      iVar4 = *(int *)(iVar5 + 0xb54);
      iVar5 = *(int *)(iVar5 + 0xb58);
      uVar1 = *(ushort *)(param_2 + iVar4 * 4);
      uVar2 = *(ushort *)(param_2 + iVar5 * 4);
      if ((uVar2 < uVar1) ||
         ((uVar2 == uVar1 &&
          ((byte)section_00001438.segname[param_1 + iVar5 + 8] <=
           (byte)section_00001438.segname[param_1 + iVar4 + 8])))) {
        uVar6 = uVar6 + 1;
      }
    }
    uVar1 = *(ushort *)(param_2 + iVar3 * 4);
    iVar4 = *(int *)(param_1 + (int)((uVar6 & 0xffffffff) << 2) + 0xb54);
    uVar2 = *(ushort *)(param_2 + iVar4 * 4);
    if ((uVar1 < uVar2) ||
       ((uVar1 == uVar2 &&
        ((byte)section_00001438.segname[param_1 + iVar3 + 8] <=
         (byte)section_00001438.segname[param_1 + iVar4 + 8])))) break;
    *(int *)(param_1 + (int)((param_3 & 0xffffffff) << 2) + 0xb54) = iVar4;
    param_3 = uVar6;
  }
  *(int *)(param_1 + (int)((param_3 & 0xffffffff) << 2) + 0xb54) = iVar3;
  return;
}


