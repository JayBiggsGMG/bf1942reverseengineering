/*
 * Program: BF1942_r.exe
 * Function: FUN_004d25be
 * Entry: 004d25be
 * Naming: address-based
 */


undefined4 FUN_004d25be(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  int *local_1c;
  undefined4 local_18;
  FILE *local_14;
  long local_10;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 0xfc);
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0x104) = 0;
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x10c) = 0;
    *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(iVar1 + 8);
    local_c = FUN_004d0bc7();
    iVar1 = FUN_004d0b85(0);
    *(int *)(in_ECX + 0x100) = iVar1;
    if (iVar1 != 0) {
      local_8 = 0;
      if (0 < local_c) {
        do {
          piVar2 = (int *)FUN_004d0bca();
          memset(&local_1c,0,0x10);
          iVar1 = *piVar2;
          local_18 = 0xffffffff;
          local_1c = piVar2;
          if (iVar1 != 0) {
            if (iVar1 == 1) {
              local_14 = fopen((char *)piVar2[2],"rb");
              if (((local_14 == (FILE *)0x0) || (iVar1 = fseek(local_14,0,2), iVar1 != 0)) ||
                 (local_10 = ftell(local_14), local_10 == -1)) {
LAB_004d26e3:
                while (local_8 = local_8 + -1, -1 < local_8) {
                  FUN_004d0bca();
                  FUN_004d259d();
                }
                FUN_004d0d67();
                *(undefined4 *)(in_ECX + 0x100) = 0;
                return 0;
              }
              rewind(local_14);
            }
            else if (iVar1 != 2) goto LAB_004d26e3;
          }
          FUN_004d0f3c();
          local_8 = local_8 + 1;
        } while (local_8 < local_c);
      }
      if (*(int *)(in_ECX + 0xfc) == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(*(int *)(in_ECX + 0xfc) + 0xc) == 0) {
        uVar3 = FUN_004d23ac();
      }
      else {
        uVar3 = FUN_004d240b(in_ECX);
      }
      *(undefined4 *)(in_ECX + 0x10c) = uVar3;
      return 1;
    }
  }
  return 0;
}


