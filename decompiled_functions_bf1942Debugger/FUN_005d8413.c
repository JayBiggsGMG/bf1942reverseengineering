/*
 * Program: BF1942_r.exe
 * Function: FUN_005d8413
 * Entry: 005d8413
 * Naming: address-based
 */


uint FUN_005d8413(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint extraout_EAX;
  int in_ECX;
  int *piVar4;
  ushort uVar5;
  char *pcVar6;
  uint uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  puVar1 = (undefined4 *)(param_1 + (uint)*(ushort *)(param_1 + 0x400) * 2);
  if (*(ushort *)(param_1 + 0x400) + 0x10 < 0x201) {
    piVar4 = (int *)(in_ECX + 0x54);
    iVar2 = *(int *)(in_ECX + 0x28) * 0x28;
    *puVar1 = *(undefined4 *)(*piVar4 + 0x14 + iVar2);
    puVar1[1] = *(undefined4 *)(*piVar4 + 0x18 + iVar2);
    puVar1[2] = *(undefined4 *)(*piVar4 + 0x20 + iVar2);
    uVar7 = CONCAT31((int3)((uint)iVar2 >> 8),1);
    puVar1[3] = *(undefined4 *)(*piVar4 + 0x24 + iVar2);
    *(short *)(param_1 + 0x400) = *(short *)(param_1 + 0x400) + 0x10;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObjTemplNetwork\\EngineNetworkable.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x57,local_20);
    uVar5 = *(ushort *)(param_1 + 0x400);
    uVar7 = 0x10;
    pcVar6 = " baseLinedatasize ";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "baseLine offset out of bounds ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar5);
    pbVar3 = std::operator<<(pbVar3,pcVar6);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar7 = extraout_EAX & 0xffffff00;
  }
  return uVar7;
}


