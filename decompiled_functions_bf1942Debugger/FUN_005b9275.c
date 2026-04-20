/*
 * Program: BF1942_r.exe
 * Function: FUN_005b9275
 * Entry: 005b9275
 * Naming: address-based
 */


void FUN_005b9275(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  if ((char)in_ECX[0x49] != '\0') {
    iVar1 = in_ECX[0x13];
    if (*(char *)(iVar1 + 0x2b4) != '\0') {
      (**(code **)(*DAT_00c285d4 + 0x9c))();
    }
    (**(code **)(*in_ECX + 0x28))(1,0x1800);
    *(undefined1 *)((int)in_ECX + 0x125) = 1;
    if (DAT_00d34a38 != (int *)0x0) {
      (**(code **)(*DAT_00d34a38 + 8))();
    }
    if (in_ECX[0x1a] == 0) {
                    /* WARNING: Could not recover jumptable at 0x005b92d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*in_ECX + 0x14))();
      return;
    }
    (**(code **)(*DAT_00c285d4 + 0xcc))();
    if (*(int *)(iVar1 + 0x214) == 3) {
      (**(code **)(*DAT_00c06104 + 0x8c))();
    }
    if (in_ECX[0x4b] != -1) {
      piVar2 = (int *)FUN_00528f0a();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))();
      }
    }
    if ((int *)in_ECX[0x44] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x44] + 0x14))();
    }
    *(undefined1 *)(in_ECX + 0x49) = 0;
    piVar2 = (int *)FUN_004d4ccf();
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005b9340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x128))();
      return;
    }
  }
  return;
}


