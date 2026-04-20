/*
 * Program: BF1942_r.exe
 * Function: FUN_0077d1fe
 * Entry: 0077d1fe
 * Naming: address-based
 */


int FUN_0077d1fe(void)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int *local_c;
  int local_8;
  
  uVar1 = (**(code **)(*DAT_00c06104 + 0x90))();
  FUN_0077ce1c(uVar1);
  if (local_8 == 0) {
    iVar4 = 0;
  }
  else {
    iVar3 = 0;
    iVar4 = iVar3;
    if ((local_c != (int *)0x0) && (piVar2 = (int *)*local_c, piVar2 != local_c)) {
      do {
        iVar4 = piVar2[2];
        if (*(int *)(piVar2[2] + 0x48) == *(int *)(in_ECX + 0x108)) break;
        piVar2 = (int *)*piVar2;
        iVar4 = iVar3;
      } while (piVar2 != local_c);
    }
  }
  thunk_FUN_0042bae5();
  return iVar4;
}


