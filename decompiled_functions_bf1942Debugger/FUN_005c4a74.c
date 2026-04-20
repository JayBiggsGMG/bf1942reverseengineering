/*
 * Program: BF1942_r.exe
 * Function: FUN_005c4a74
 * Entry: 005c4a74
 * Naming: address-based
 */


void FUN_005c4a74(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  int *piStack_24;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar1 = param_1[0x13];
  if (*(char *)(in_ECX + 0x1e0) != '\0') {
    local_8 = 0;
    piStack_24 = (int *)0x5c4aa1;
    iVar2 = thunk_FUN_004284dc();
    if (iVar2 != 0) {
      local_10 = 0;
      local_c = 0;
      do {
        puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x134) + local_c);
        piStack_24 = *(int **)(*(int *)(in_ECX + 0x144) + local_8 * 4);
        uStack_30 = *puVar5;
        fStack_2c = (float)puVar5[1];
        fStack_28 = (float)puVar5[2];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_4c,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (*(int *)(in_ECX + 0x124) + local_10));
        FUN_005c4909();
        local_8 = local_8 + 1;
        local_c = local_c + 0xc;
        local_10 = local_10 + 0x1c;
        piStack_24 = (int *)0x5c4afc;
        uVar3 = thunk_FUN_004284dc();
      } while (local_8 < uVar3);
    }
    *(undefined1 *)(in_ECX + 0x1e0) = 0;
  }
  piStack_24 = (int *)0x5c4b15;
  iVar2 = FUN_004f81dc();
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piStack_24 = (int *)(in_ECX + 0x1d4);
    fStack_28 = 8.475825e-39;
    piVar4 = (int *)FUN_00529e3c();
  }
  piStack_24 = param_1;
  fStack_28 = 8.475848e-39;
  (**(code **)(*piVar4 + 0xc))();
  fStack_28 = (float)*(int *)(iVar1 + 0x10c);
  if (*(int *)(iVar1 + 0x10c) < 0) {
    fStack_28 = fStack_28 + 4.2949673e+09;
  }
  fStack_2c = 8.475894e-39;
  (**(code **)(*piVar4 + 0x10))();
  fStack_2c = (float)*(int *)(iVar1 + 0x108);
  if (*(int *)(iVar1 + 0x108) < 0) {
    fStack_2c = fStack_2c + 4.2949673e+09;
  }
  uStack_30 = 0x5c4b79;
  (**(code **)(*piVar4 + 0x18))();
  uStack_30 = *(undefined4 *)(in_ECX + 0x114);
  uStack_34 = 0x5c4b8a;
  (**(code **)(*piVar4 + 0x38))();
  uStack_34 = (uint)*(byte *)(in_ECX + 0x150);
  uStack_38 = 0x5c4b9a;
  (**(code **)(*piVar4 + 0x50))();
  uStack_38 = *(undefined4 *)(in_ECX + 0x11c);
  uStack_3c = 0x5c4bab;
  (**(code **)(*piVar4 + 0x48))();
  uStack_3c = *(undefined4 *)(in_ECX + 0x168);
  uStack_40 = 0x5c4bbc;
  (**(code **)(*piVar4 + 0x28))();
  uStack_40 = *(undefined4 *)(in_ECX + 0x118);
  uStack_44 = 0x5c4bcd;
  (**(code **)(*piVar4 + 0x40))();
  uStack_44 = *(undefined4 *)(in_ECX + 0x170);
  uStack_48 = 0x5c4be1;
  (**(code **)(*piVar4 + 0x98))();
  uStack_48 = *(undefined4 *)(in_ECX + 0x178);
  uStack_4c = 0x5c4bf1;
  (**(code **)(*piVar4 + 0xa0))();
  uStack_4c = *(undefined4 *)(in_ECX + 0x174);
  (**(code **)(*piVar4 + 0x13c))();
  (**(code **)(*piVar4 + 0xa8))(*(undefined4 *)(in_ECX + 0x17c));
  (**(code **)(*piVar4 + 0xb0))(*(undefined4 *)(in_ECX + 0x180));
  (**(code **)(*piVar4 + 0xb8))(*(undefined4 *)(in_ECX + 0x184));
  (**(code **)(*piVar4 + 0xd0))(*(undefined4 *)(in_ECX + 0x1a4));
  (**(code **)(*piVar4 + 0xd8))(*(undefined4 *)(in_ECX + 0x1a8));
  (**(code **)(*piVar4 + 0xe0))(*(undefined4 *)(in_ECX + 0x1ac));
  (**(code **)(*piVar4 + 0xec))(*(undefined1 *)(in_ECX + 0x1b2));
  (**(code **)(*piVar4 + 0x58))(*(undefined4 *)(in_ECX + 0x154));
  (**(code **)(*piVar4 + 0x108))(*(undefined4 *)(in_ECX + 0x1c4));
  (**(code **)(*piVar4 + 0x110))(*(undefined1 *)(in_ECX + 0x1c8));
  (**(code **)(*piVar4 + 0x100))(*(undefined4 *)(in_ECX + 0x1cc));
  (**(code **)(*piVar4 + 0x118))(*(undefined4 *)(in_ECX + 0x1d0));
  (**(code **)(*param_1 + 0x20))(0xc4a4,piVar4);
  (**(code **)(*piVar4 + 4))();
  return;
}


