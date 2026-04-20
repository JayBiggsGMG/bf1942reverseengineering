/*
 * Program: BF1942_r.exe
 * Function: FUN_007b100f
 * Entry: 007b100f
 * Naming: address-based
 */


void FUN_007b100f(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*DAT_00d16f88 != 0) {
    FUN_007b21e4(0,&local_8,&local_c,&local_14,&local_10);
    iVar1 = *(int *)(*(int *)(in_ECX + 8) + 0x10);
    uVar3 = local_8;
    if (iVar1 == 1) {
      uVar3 = local_c;
      local_c = local_8;
    }
    thunk_FUN_004852e3(iVar1,1,local_c,uVar3,local_14,local_10);
    piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(DAT_00d07898 + 0x1c);
      (**(code **)(*piVar2 + 0xac))();
      uVar3 = FUN_00921ea8();
      *(undefined4 *)(iVar1 + 0x88) = uVar3;
      uVar3 = (**(code **)(*piVar2 + 0x11c))();
      *(undefined4 *)(iVar1 + 0x48) = uVar3;
      (**(code **)(*piVar2 + 0x134))();
      uVar3 = FUN_00921ea8();
      *(undefined4 *)(iVar1 + 0x84) = uVar3;
      uVar3 = (**(code **)(*DAT_00c06104 + 0x118))();
      *(undefined4 *)(iVar1 + 0x58) = uVar3;
      iVar1 = *(int *)(iVar1 + 0x84);
      uVar3 = (**(code **)(*piVar2 + 0x204))();
      FUN_007ace55((float)iVar1,(float)*(int *)(in_ECX + 0x70),uVar3);
    }
    thunk_FUN_004710fa(0);
    FUN_007ad114();
    *(undefined1 *)(DAT_00c1c248 + 300) = 0;
  }
  return;
}


