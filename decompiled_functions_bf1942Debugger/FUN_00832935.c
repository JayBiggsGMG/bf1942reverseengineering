/*
 * Program: BF1942_r.exe
 * Function: FUN_00832935
 * Entry: 00832935
 * Naming: address-based
 */


void FUN_00832935(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  
  iVar1 = *DAT_00d35248;
  uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar3 = (int *)(**(code **)(iVar1 + 0xec))(uVar2);
                    /* WARNING: Could not recover jumptable at 0x00832956. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1c))();
  return;
}


