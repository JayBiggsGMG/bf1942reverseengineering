// Function: FUN_004a89d0
// Address: 004a89d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004a89d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x609) != '\0') {
    (**(code **)(*DAT_0097d76c + 0x18))(param_2);
    iVar2 = FUN_00406a20();
    if ((iVar2 != 0) && (*(uint *)(iVar2 + 0x1d0) != 0xffffffff)) {
      (**(code **)(*DAT_0097d76c + 0x18))(*(uint *)(iVar2 + 0x1d0) & 0xff);
      piVar3 = (int *)FUN_00406a20();
      if (piVar3 != (int *)0x0) {
        iVar1 = piVar3[0x75];
        piVar3[0x75] = iVar1 + 1;
        piVar3[0x76] = piVar3[0x76] + 1;
        if ((*(float *)(param_1 + 0x5f8) != _DAT_008c41ac) &&
           (*(float *)(param_1 + 0x5f8) <= (float)(iVar1 + 1))) {
          iVar1 = *(int *)(param_1 + 0x144);
          uVar4 = (**(code **)(*piVar3 + 0x44))(0);
          (**(code **)(iVar1 + 0x224))(uVar4);
        }
      }
      *(undefined4 *)(iVar2 + 0x1d0) = 0xffffffff;
    }
  }
  return;
}


