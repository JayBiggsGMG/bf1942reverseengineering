/*
 * Program: BF1942_r.exe
 * Function: FUN_0089d619
 * Entry: 0089d619
 * Naming: address-based
 */


void FUN_0089d619(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  FUN_0089a652();
  FUN_0089b91b(0,0);
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(in_ECX + 0x44);
  }
  if (piVar2 != *(int **)(in_ECX + 0x44)) {
    do {
      (**(code **)(*(int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + piVar2[2] * 4) + 0xb0))();
      iVar3 = FUN_008336b9();
      if (iVar3 != 0) {
        local_8 = piVar2[2];
        local_c = iVar3;
        FUN_0089ad8a(local_14,&local_c);
        if ((*(char *)(*(int *)(*(int *)(in_ECX + 0x34) + piVar2[2] * 4) + 0x14) == '\0') &&
           (cVar1 = FUN_007f50fe(), cVar1 != '\0')) {
          FUN_0089bab3(*(int *)(in_ECX + 0x34) + piVar2[2] * 4);
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x44));
  }
  return;
}


