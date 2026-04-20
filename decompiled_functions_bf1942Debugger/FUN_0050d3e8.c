/*
 * Program: BF1942_r.exe
 * Function: FUN_0050d3e8
 * Entry: 0050d3e8
 * Naming: address-based
 */


void FUN_0050d3e8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x609) != '\0') {
    (**(code **)(*DAT_00c285dc + 0x18))(param_1);
    iVar3 = thunk_FUN_004204e0();
    if ((iVar3 != 0) && (*(uint *)(iVar3 + 0x1d0) != 0xffffffff)) {
      (**(code **)(*DAT_00c285dc + 0x18))(*(uint *)(iVar3 + 0x1d0) & 0xff);
      piVar4 = (int *)thunk_FUN_004204e0();
      if (piVar4 != (int *)0x0) {
        piVar4[0x76] = piVar4[0x76] + 1;
        piVar1 = piVar4 + 0x75;
        *piVar1 = *piVar1 + 1;
        if ((*(float *)(in_ECX + 0x5f8) != 0.0) && (*(float *)(in_ECX + 0x5f8) <= (float)*piVar1)) {
          iVar2 = *(int *)(in_ECX + 0x144);
          uVar5 = (**(code **)(*piVar4 + 0x44))(0);
          (**(code **)(iVar2 + 0x224))(uVar5);
        }
      }
      *(undefined4 *)(iVar3 + 0x1d0) = 0xffffffff;
    }
  }
  return;
}


