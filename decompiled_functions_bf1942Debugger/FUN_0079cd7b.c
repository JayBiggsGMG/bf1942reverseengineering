/*
 * Program: BF1942_r.exe
 * Function: FUN_0079cd7b
 * Entry: 0079cd7b
 * Naming: address-based
 */


undefined4 FUN_0079cd7b(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  
  bVar2 = false;
  FUN_00798f6c();
  cVar3 = FUN_00799834();
  if (cVar3 == '\0') {
    FUN_0079be50();
    cVar3 = FUN_007c1ea1();
    if (cVar3 != '\0') {
      cVar3 = FUN_007c0435();
      if (cVar3 != '\0') {
        cVar3 = FUN_007bf880();
        if (cVar3 != '\0') {
          cVar3 = FUN_007c11b2();
          if (cVar3 != '\0') {
            bVar1 = true;
            goto LAB_0079cddd;
          }
        }
      }
    }
    bVar1 = false;
  }
  else {
    bVar2 = true;
    bVar1 = true;
  }
LAB_0079cddd:
  iVar4 = FUN_00772f5b();
  if (iVar4 == 0) {
    iVar4 = FUN_00772f63();
    if (iVar4 == 0) {
      if (bVar2) {
        *(undefined4 *)(DAT_00c1de90 + 0x278) = 5;
      }
      else {
        *(uint *)(DAT_00c1de90 + 0x278) = !bVar1 + 1;
      }
    }
  }
  iVar4 = *(int *)(DAT_00d0a410 + 0x2c);
  *(undefined1 *)(iVar4 + 0x2a4) = 1;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


