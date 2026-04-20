/*
 * Program: BF1942_r.exe
 * Function: FUN_004d63f3
 * Entry: 004d63f3
 * Naming: address-based
 */


void FUN_004d63f3(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_8;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  iVar2 = FUN_004d4d14();
  if (iVar2 != 0) {
    local_8 = 0;
    for (iVar2 = *(int *)(in_ECX + 0x34); iVar2 != *(int *)(in_ECX + 0x38); iVar2 = iVar2 + 4) {
      FUN_00500249();
      piVar3 = (int *)FUN_004d4ccf();
      if (piVar3 == (int *)0x0) {
LAB_004d644e:
        piVar3 = (int *)FUN_00500249();
        iVar4 = (**(code **)(*piVar3 + 0x3c))();
        thunk_FUN_0046e299(iVar4 + 0x30);
        local_8 = local_8 + 1;
      }
      else {
        cVar1 = (**(code **)(*piVar3 + 0xcc))();
        if (cVar1 == '\0') goto LAB_004d644e;
      }
    }
    if (1 < local_8) {
      thunk_FUN_0042adec(1.0 / (float)local_8);
    }
  }
  *(undefined1 *)(in_ECX + 0x40) = 0;
  return;
}


