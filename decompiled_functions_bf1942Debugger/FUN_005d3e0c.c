/*
 * Program: BF1942_r.exe
 * Function: FUN_005d3e0c
 * Entry: 005d3e0c
 * Naming: address-based
 */


uint FUN_005d3e0c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint extraout_EAX;
  int in_ECX;
  ushort uVar5;
  char *pcVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  puVar1 = (undefined4 *)(param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2);
  if (*(ushort *)(param_1 + 0x400) + 0x48 < 0x201) {
    iVar3 = *(int *)(in_ECX + 0x28) * 0x88;
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x3c + iVar3);
    puVar1[0xc] = *puVar2;
    puVar1[0xd] = puVar2[1];
    puVar1[0xe] = puVar2[2];
    puVar1[0xf] = puVar2[3];
    puVar1[0x10] = *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x68 + iVar3);
    puVar1[0x11] = *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x6c + iVar3);
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 8 + iVar3);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x20 + iVar3);
    puVar1[6] = *puVar2;
    puVar1[7] = puVar2[1];
    puVar1[8] = puVar2[2];
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x14 + iVar3);
    puVar1[3] = *puVar2;
    puVar1[4] = puVar2[1];
    puVar1[5] = puVar2[2];
    puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x2c + iVar3);
    puVar1[9] = *puVar2;
    puVar1[10] = puVar2[1];
    puVar1[0xb] = puVar2[2];
    *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 0x48;
    uVar7 = CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplNetwork\\BFSoldierNetworkable.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x9c,local_20);
    uVar5 = *(ushort *)(param_1 + 0x400);
    uVar7 = 0x48;
    pcVar6 = " baseLinedatasize ";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "baseLine offset out of bounds ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar7 = extraout_EAX & 0xffffff00;
  }
  return uVar7;
}


