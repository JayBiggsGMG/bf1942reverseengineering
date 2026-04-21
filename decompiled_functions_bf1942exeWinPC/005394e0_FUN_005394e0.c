// Function: FUN_005394e0
// Address: 005394e0


int __fastcall FUN_005394e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  while (iVar3 = param_1, iVar2 = *(int *)(iVar3 + 0x4c), *(int *)(iVar2 + 0x53c) != -1) {
    param_1 = *(int *)(iVar3 + 0x2d0);
    if (*(int *)(iVar3 + 0x2d0) == 0) {
      piVar1 = (int *)FUN_00406840();
      if ((((piVar1 == (int *)0x0) ||
           (piVar1 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcc5c), piVar1 == (int *)0x0)) ||
          (param_1 = (**(code **)(*piVar1 + 0x14))(*(undefined4 *)(iVar2 + 0x53c)), param_1 == 0))
         || ((iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar2 != DAT_008dcd20 &&
             (iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar2 != DAT_008dcd14))))
      break;
      *(int *)(iVar3 + 0x2d0) = param_1;
    }
  }
  return iVar3 + 0x198;
}


