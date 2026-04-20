/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2d46
 * Entry: 008e2d46
 * Naming: address-based
 */


void FUN_008e2d46(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  double local_10;
  char local_5;
  
  fVar3 = (float10)FUN_008e35bb();
  local_10 = (double)fVar3;
  if ((DAT_00d397c8 == 0) || (DAT_00d397c8 == in_ECX)) {
    DAT_00d397c8 = in_ECX;
    cVar1 = FUN_008e06aa(*(undefined4 *)(in_ECX + 0x3c),*(undefined1 *)(in_ECX + 0x38),&local_5,
                         &local_10);
    *(char *)(in_ECX + 0x38) = local_5;
    if (local_5 == '\0') {
      if (cVar1 == '\0') {
        **(undefined4 **)(in_ECX + 0x40) = 0xffffffff;
      }
      else if (*(int *)(in_ECX + 0x4c) < 1) {
        **(undefined4 **)(in_ECX + 0x40) = 0;
      }
      else {
        uVar2 = FUN_008def50(*(undefined4 *)(in_ECX + 0x44),*(int *)(in_ECX + 0x4c),
                             *(undefined4 *)(in_ECX + 0x48));
        **(undefined4 **)(in_ECX + 0x40) = uVar2;
      }
      DAT_00d397c8 = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x34) = 1;
      FUN_008e27be(0);
    }
  }
  else {
    FUN_008e27be(0);
  }
  return;
}


