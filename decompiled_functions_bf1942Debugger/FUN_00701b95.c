/*
 * Program: BF1942_r.exe
 * Function: FUN_00701b95
 * Entry: 00701b95
 * Naming: address-based
 */


void FUN_00701b95(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 local_8;
  
  uVar1 = FUN_00921ea8();
  uVar2 = FUN_00921ea8();
  uVar3 = FUN_00921ea8();
  local_8 = CONCAT13(0xff,(uint3)CONCAT11(uVar1,uVar2) << 8);
  local_8 = CONCAT31(local_8._1_3_,uVar3);
  *(undefined4 *)(in_ECX + 0x48) = local_8;
  if (*(int *)(in_ECX + 0x3c) == 0) {
    iVar4 = thunk_FUN_00494e6c(0xc);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0074fcfe();
    }
    FUN_00701358(uVar5);
  }
  (**(code **)(**(int **)(in_ECX + 0x3c) + 0x1c))((undefined4 *)(in_ECX + 0x48));
  return;
}


