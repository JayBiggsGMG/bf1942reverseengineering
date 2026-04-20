/*
 * Program: BF1942_r.exe
 * Function: FUN_006d34e2
 * Entry: 006d34e2
 * Naming: address-based
 */


undefined4 FUN_006d34e2(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"block == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\GeomBase\\StandardMeshLightSampling.cpp");
    FUN_006018db(3,local_2c,0x6b,local_48);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  uVar5 = *(uint *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 **)(in_ECX + 0x34) = param_3;
  *(uint *)(in_ECX + 0x2c) = uVar5;
  uVar4 = FUN_006d308c();
  if (uVar5 < uVar4) {
    param_1 = param_3;
    do {
      if (param_2 == 0) break;
      iVar2 = *(int *)(in_ECX + 0x28);
      local_10 = 0;
      local_c = 0;
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 0x18);
      local_8 = 0;
      cVar3 = thunk_FUN_0046e1a8(&local_10);
      if (cVar3 == '\0') {
        *param_1 = *puVar1;
        param_1[1] = puVar1[1];
        param_1[2] = puVar1[2];
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc + *(int *)(in_ECX + 0x28) * 0x18);
        param_1[3] = *puVar1;
        param_1[4] = puVar1[1];
        param_1[5] = puVar1[2];
        param_1[8] = 0;
        *(undefined1 *)(param_1 + 9) = 0;
        param_1[7] = 0;
        param_2 = param_2 + -1;
        param_1[6] = 0;
        *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
        *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
        param_1 = param_1 + 10;
      }
      else {
        *(int *)(in_ECX + 0x28) = iVar2 + 1;
      }
      uVar5 = FUN_006d308c();
    } while (*(uint *)(in_ECX + 0x28) < uVar5);
  }
  return *(undefined4 *)(in_ECX + 0x30);
}


