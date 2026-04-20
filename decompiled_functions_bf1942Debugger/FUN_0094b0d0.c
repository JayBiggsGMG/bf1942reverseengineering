/*
 * Program: BF1942_r.exe
 * Function: FUN_0094b0d0
 * Entry: 0094b0d0
 * Naming: address-based
 */


uint FUN_0094b0d0(void)

{
  int iVar1;
  int iVar2;
  uint in_EAX;
  int in_EDX;
  
  if (((((*(char *)(in_EDX + 0x48) != '\0') || (*(char *)(in_EDX + 0x108) != '\0')) ||
       (*(int *)(in_EDX + 0x24) != 3)) ||
      (((*(int *)(in_EDX + 0x20) != 3 || (*(int *)(in_EDX + 0x28) != 2)) ||
       ((*(int *)(in_EDX + 100) != 3 ||
        ((iVar1 = *(int *)(in_EDX + 0xc4), *(int *)(iVar1 + 8) != 2 ||
         (in_EAX = 1, *(int *)(iVar1 + 0x5c) != 1)))))))) ||
     ((*(int *)(iVar1 + 0xb0) != 1 ||
      (((((2 < *(int *)(iVar1 + 0xc) || (*(int *)(iVar1 + 0x60) != 1)) ||
         (*(int *)(iVar1 + 0xb4) != 1)) ||
        ((iVar2 = *(int *)(in_EDX + 0x114), *(int *)(iVar1 + 0x24) != iVar2 ||
         (*(int *)(iVar1 + 0x78) != iVar2)))) || (*(int *)(iVar1 + 0xcc) != iVar2)))))) {
    in_EAX = in_EAX & 0xffffff00;
  }
  return in_EAX;
}


