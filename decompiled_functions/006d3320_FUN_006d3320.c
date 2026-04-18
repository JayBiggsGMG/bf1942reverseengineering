// Function: FUN_006d3320
// Address: 006d3320


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006d3320(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if ((6 < *(int *)(param_1 + 0x2a8)) &&
     (*(float *)(param_1 + 0x2ac) - *(float *)(param_1 + 0x2b0) < _DAT_008d8f34)) {
    *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 0x2ac);
    return 1;
  }
  piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 0x2ac);
  *(int *)(param_1 + 0x2a8) = *(int *)(param_1 + 0x2a8) + 1;
  piVar3 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if ((piVar3 != (int *)0x0) && (piVar2 != (int *)0x0)) {
      iVar1 = *piVar3;
      uVar4 = (**(code **)(*piVar2 + 0x44))(*(undefined4 *)(param_1 + 0xc),0);
      (**(code **)(iVar1 + 0x180))(uVar4);
      FUN_006d2790(piVar2,*(undefined4 *)(param_1 + 0xc));
    }
  }
  else {
    (**(code **)(*piVar3 + 0x98))(*(undefined4 *)(param_1 + 0xc));
    if (piVar2 != (int *)0x0) {
      FUN_006d2790(piVar2,*(undefined4 *)(param_1 + 0xc));
      return 1;
    }
  }
  return 1;
}


