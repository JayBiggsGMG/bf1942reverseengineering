/*
 * Program: BF1942_r.exe
 * Function: FUN_00847f66
 * Entry: 00847f66
 * Naming: address-based
 */


void FUN_00847f66(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int *piVar5;
  int local_8;
  
  local_8 = 0;
  *in_ECX = &PTR_LAB_00ba9740;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
  if (iVar1 != -1 && -1 < iVar1 + 1) {
    piVar5 = in_ECX + 0xb;
    do {
      if (*piVar5 != -1) {
        puVar2 = (undefined4 *)FUN_007f13a4(*piVar5);
        if (local_8 == in_ECX[2]) {
          if (*(char *)(in_ECX + 3) != '\0') {
            iVar1 = *DAT_00d35248;
            uVar3 = FUN_007fafc6();
            piVar4 = (int *)(**(code **)(iVar1 + 0xdc))(local_8,uVar3);
            (**(code **)(*piVar4 + 4))(*piVar5);
          }
        }
        else {
          iVar1 = *DAT_00d35248;
          uVar3 = FUN_007fafc6();
          piVar4 = (int *)(**(code **)(iVar1 + 0xdc))(local_8,uVar3);
          (**(code **)(*piVar4 + 8))(*piVar5,0);
        }
        if (puVar2 != (undefined4 *)0x0) {
          FUN_0084797f(*piVar5);
          (**(code **)*puVar2)(1);
        }
      }
      local_8 = local_8 + 1;
      piVar5 = piVar5 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x38))();
    } while (local_8 < iVar1 + 1);
  }
  FUN_00847cff();
  FUN_008af508();
  return;
}


