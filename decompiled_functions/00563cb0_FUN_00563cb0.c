// Function: FUN_00563cb0
// Address: 00563cb0


undefined4 * __fastcall FUN_00563cb0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = *(int **)(param_1[0x14] + 0x4c);
  if ((param_1[0x14] != 0) && (piVar1 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar1 + 8))(DAT_008dcba8);
    if (iVar3 != 0) {
      iVar3 = piVar1[0x79];
      cVar2 = (**(code **)(*param_1 + 0xa4))();
      puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x20))((int)cVar2);
      return puVar4;
    }
  }
  return &DAT_009a1bf0;
}


