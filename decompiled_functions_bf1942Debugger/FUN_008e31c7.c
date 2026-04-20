/*
 * Program: BF1942_r.exe
 * Function: FUN_008e31c7
 * Entry: 008e31c7
 * Naming: address-based
 */


void FUN_008e31c7(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(in_ECX + 0x300);
  if (iVar2 == 0) {
    piVar3 = (int *)(in_ECX + 0x2ec);
    if (*piVar3 == -1) {
      uVar1 = 0;
      iVar2 = in_ECX + 0x38;
LAB_008e32d2:
      FUN_008e2b18(*(undefined4 *)(in_ECX + 0x50),iVar2,uVar1,piVar3);
      FUN_008e27a2(extraout_ECX_00,0,0,0);
    }
LAB_008e32f5:
    *(int *)(in_ECX + 0x300) = *(int *)(in_ECX + 0x300) + 1;
    FUN_008e27be(0,0);
  }
  else {
    if (iVar2 == 1) {
      if (*(int *)(in_ECX + 0x2ec) != -1) {
        piVar3 = (int *)(in_ECX + 0x2f0);
        if (*piVar3 == -1) {
          if (64.0 < *(float *)(in_ECX + 0x304)) {
            *piVar3 = 0;
          }
          if (*piVar3 == -1) {
            uVar1 = *(undefined4 *)(in_ECX + 0x304);
            iVar2 = in_ECX + 0x44;
            goto LAB_008e32d2;
          }
        }
        goto LAB_008e32f5;
      }
    }
    else {
      if (iVar2 != 2) {
        return;
      }
      if (*(int *)(in_ECX + 0x2f0) != -1) {
        *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x2f0);
        *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(in_ECX + 0x2ec);
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        FUN_008d1ecc(*(undefined4 *)(in_ECX + 0x50),in_ECX + 0x38,in_ECX + 0x44,
                     *(undefined4 *)(in_ECX + 0x304),&local_1c,&local_10);
        FUN_008e2df5(in_ECX + 0x2a0,*(undefined4 *)(in_ECX + 0x2f8),*(undefined4 *)(in_ECX + 0x2fc),
                     *(undefined4 *)(in_ECX + 0x2f4),0);
        FUN_008e27a2(extraout_ECX,0,0,0);
        return;
      }
    }
    **(undefined4 **)(in_ECX + 0x2f4) = 0xffffffff;
  }
  return;
}


