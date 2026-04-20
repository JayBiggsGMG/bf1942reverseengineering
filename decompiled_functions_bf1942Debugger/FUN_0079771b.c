/*
 * Program: BF1942_r.exe
 * Function: FUN_0079771b
 * Entry: 0079771b
 * Naming: address-based
 */


void FUN_0079771b(void)

{
  int in_ECX;
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_25c [20];
  undefined4 uStack_248;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_234 [28];
  undefined1 local_218;
  int local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1f8;
  undefined4 local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d0 [100];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16c [280];
  undefined4 local_54;
  undefined4 local_8;
  
  uStack_248 = 0x79773b;
  thunk_FUN_00487e69();
  uStack_248 = 0x79774b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x28),local_234);
  *(undefined4 *)(in_ECX + 0x58) = local_210;
  *(undefined4 *)(in_ECX + 0x48) = local_208;
  *(undefined1 *)(in_ECX + 0x60) = local_218;
  *(undefined4 *)(in_ECX + 0x5c) = local_20c;
  uVar1 = 2;
  if ((local_214 != 2) && (uVar1 = 1, local_214 != 1)) {
    uVar1 = 3;
    if (local_214 != 3) {
      uVar1 = 4;
      if (local_214 != 4) {
        *(int *)(in_ECX + 0xbc) = local_214;
        goto LAB_0079779f;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0xbc) = uVar1;
LAB_0079779f:
  *(undefined1 *)(in_ECX + 0xc1) = local_1e4;
  *(undefined4 *)(in_ECX + 0x50) = local_204;
  *(undefined4 *)(in_ECX + 0x54) = local_200;
  uStack_248 = 0x7977cd;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 100),local_1d0);
  *(undefined4 *)(in_ECX + 0x84) = local_1f0;
  *(undefined4 *)(in_ECX + 0x88) = local_1e8;
  *(undefined4 *)(in_ECX + 0x8c) = local_8;
  *(undefined4 *)(in_ECX + 0x48) = local_208;
  *(undefined4 *)(in_ECX + 0x90) = local_1f8;
  *(undefined4 *)(in_ECX + 0x94) = local_1e0;
  *(undefined4 *)(in_ECX + 0x98) = local_1dc;
  *(undefined4 *)(in_ECX + 0x9c) = local_1d8;
  *(undefined4 *)(in_ECX + 0xa0) = local_1d4;
  *(undefined4 *)(*(int *)(DAT_00d0a410 + 0x34) + 0x2e8) = local_54;
  iVar3 = 0;
  if (0 < *(int *)(*(int *)(DAT_00d0a410 + 0x34) + 0x2e8)) {
    pbVar2 = local_16c;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_25c,pbVar2);
      FUN_007acad1(iVar3);
      iVar3 = iVar3 + 1;
      pbVar2 = pbVar2 + 0x1c;
    } while (iVar3 < *(int *)(*(int *)(DAT_00d0a410 + 0x34) + 0x2e8));
  }
  thunk_FUN_00426665();
  return;
}


