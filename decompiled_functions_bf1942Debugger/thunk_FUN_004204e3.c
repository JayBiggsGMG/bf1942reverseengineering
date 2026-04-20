/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004204e3
 * Entry: 004035cb
 * Naming: address-based
 */


undefined4 thunk_FUN_004204e3(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  
  iVar2 = thunk_FUN_00494ed3(0x580);
  *(int *)(in_ECX + 0x1b0) = iVar2;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x28) * 0x58;
    *(int *)(iVar6 + 0x40 + iVar2) = *(int *)(in_ECX + 0xbc);
    iVar2 = *(int *)(in_ECX + 0xbc);
    if ((iVar2 < 0) || (0x7f < iVar2)) {
      *(undefined4 *)(iVar6 + 0x40 + *(int *)(in_ECX + 0x1b0)) = 0;
    }
    *(undefined1 *)(iVar6 + 0x44 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0x168);
    *(undefined4 *)(iVar6 + 8 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xcc);
    *(undefined4 *)(iVar6 + 0xc + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xd0);
    *(undefined4 *)(iVar6 + 0x10 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xd4);
    *(undefined4 *)(iVar6 + 0x14 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xd8);
    *(undefined4 *)(iVar6 + 0x18 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xdc);
    *(undefined4 *)(iVar6 + 0x1c + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xe0);
    *(undefined4 *)(iVar6 + 0x20 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xe4);
    *(undefined4 *)(iVar6 + 0x24 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xe8);
    *(undefined4 *)(iVar6 + 0x28 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xec);
    *(undefined1 *)(iVar6 + 0x45 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0x180);
    *(undefined1 *)(iVar6 + 0x46 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0x17c);
    *(undefined1 *)(iVar6 + 0x47 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0x17d);
    *(undefined4 *)(iVar6 + 0x2c + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xa4);
    *(undefined2 *)(iVar6 + 0x50 + *(int *)(in_ECX + 0x1b0)) = *(undefined2 *)(in_ECX + 0xc0);
    if (*(float *)(in_ECX + 0xb8) <= 0.0) {
      *(undefined4 *)(iVar6 + 0x4c + *(int *)(in_ECX + 0x1b0)) = 0;
    }
    else {
      uVar3 = FUN_00921ea8();
      *(undefined4 *)(iVar6 + 0x4c + *(int *)(in_ECX + 0x1b0)) = uVar3;
    }
    piVar5 = (int *)(in_ECX + -8);
    iVar2 = (**(code **)(*piVar5 + 0x34))();
    if (iVar2 == 0) {
      *(undefined4 *)(iVar6 + 0x3c + *(int *)(in_ECX + 0x1b0)) = 0;
      *(undefined1 *)(iVar6 + 0x54 + *(int *)(in_ECX + 0x1b0)) = 0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar5 + 0x34))();
      uVar3 = (**(code **)(*piVar4 + 0x14))();
      *(undefined4 *)(iVar6 + 0x3c + *(int *)(in_ECX + 0x1b0)) = uVar3;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x34))();
      uVar1 = (**(code **)(*piVar5 + 0x18))();
      *(undefined1 *)(iVar6 + 0x54 + *(int *)(in_ECX + 0x1b0)) = uVar1;
    }
    thunk_FUN_00420180(*(undefined4 *)(in_ECX + 0x1b8));
    uVar1 = FUN_00921ea8();
    *(undefined1 *)(iVar6 + 0x52 + *(int *)(in_ECX + 0x1b0)) = uVar1;
    *(undefined4 *)(iVar6 + 0x30 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0x114);
    *(undefined4 *)(iVar6 + 0x34 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0x118);
    *(undefined4 *)(iVar6 + 0x38 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0x11c);
    iVar2 = *(int *)(in_ECX + 0x1b0);
    *(undefined1 *)(iVar6 + 0x53 + iVar2) = *(undefined1 *)(in_ECX + 0xa8);
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar3;
}


