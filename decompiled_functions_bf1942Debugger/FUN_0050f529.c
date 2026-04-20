/*
 * Program: BF1942_r.exe
 * Function: FUN_0050f529
 * Entry: 0050f529
 * Naming: address-based
 */


void FUN_0050f529(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool in_ZF;
  
  if (in_ZF) {
    iVar1 = thunk_FUN_00494e6c(0x10);
    if (iVar1 == 0) {
      DAT_00c27a48 = 0;
    }
    else {
      DAT_00c27a48 = FUN_006a5178(2000,1);
    }
    if (DAT_00c27a48 == 0) {
      return;
    }
  }
  if (*(undefined4 **)(in_ECX + 0x448) == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x448);
  }
  puVar2 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x454) != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x454);
  }
  puVar3 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x460) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x460);
  }
  for (; puVar4 != *(undefined4 **)(in_ECX + 0x448); puVar4 = (undefined4 *)*puVar4) {
    FUN_006a529a(puVar4[2],puVar4[3],puVar4[4],puVar2[2],puVar2[3],puVar2[4],puVar3[2]);
    puVar2 = (undefined4 *)*puVar2;
    puVar3 = (undefined4 *)*puVar3;
  }
  return;
}


