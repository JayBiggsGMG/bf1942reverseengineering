/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9d3e
 * Entry: 005c9d3e
 * Naming: address-based
 */


void FUN_005c9d3e(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xdc))();
  if (in_ECX[0xb2] < iVar1) {
    iVar3 = *DAT_00c285dc;
    uVar2 = (**(code **)(in_ECX[0xb6] + 0x18))();
    (**(code **)(iVar3 + 0x18))(uVar2);
    iVar3 = thunk_FUN_004204e0();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x2d4))(0,iVar3);
      }
    }
    in_ECX[0xb2] = iVar1;
  }
  return;
}


