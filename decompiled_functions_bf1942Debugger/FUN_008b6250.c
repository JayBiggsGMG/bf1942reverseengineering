/*
 * Program: BF1942_r.exe
 * Function: FUN_008b6250
 * Entry: 008b6250
 * Naming: address-based
 */


void FUN_008b6250(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  *in_ECX = &PTR_LAB_00bb17a0;
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  thunk_FUN_00494ed3(uVar1);
  uVar1 = FUN_00810be3();
  in_ECX[1] = uVar1;
  iVar3 = 0;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar2) {
    do {
      *(undefined1 *)(iVar3 + in_ECX[1]) = 0;
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar3 < iVar2);
  }
  return;
}


