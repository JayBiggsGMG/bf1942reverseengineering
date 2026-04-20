/*
 * Program: BF1942_r.exe
 * Function: FUN_008e55c2
 * Entry: 008e55c2
 * Naming: address-based
 */


undefined4 FUN_008e55c2(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x60)) {
    do {
      iVar1 = FUN_008e46cd(iVar4);
      if (iVar1 != 0) {
        iVar3 = 0;
        for (puVar2 = *(undefined4 **)(iVar1 + 8); puVar2 != *(undefined4 **)(iVar1 + 0xc);
            puVar2 = puVar2 + 1) {
          if (iVar3 == param_1) {
            FUN_008e5402(iVar4,param_2,*puVar2);
            break;
          }
          iVar3 = iVar3 + 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x60));
  }
  return 1;
}


