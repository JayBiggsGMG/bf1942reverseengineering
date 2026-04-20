/*
 * Program: BF1942_r.exe
 * Function: FUN_006e2ea9
 * Entry: 006e2ea9
 * Naming: address-based
 */


void FUN_006e2ea9(int param_1)

{
  int iVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined8 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [32];
  int local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [20];
  int local_10;
  int *local_8;
  
  FUN_00602105(0x2f);
  if (local_10 != 0) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](local_24,local_10 - 1);
    if (*pcVar2 == '/') {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               substr(local_24,(uint)local_48,0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_24,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
  }
LAB_006e2f04:
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  FUN_006e2d40(&param_1,local_24);
  if (param_1 == *(int *)(in_ECX + 0x14)) {
LAB_006e2f20:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    return;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x2c);
  do {
    if (puVar6 == *(undefined4 **)(param_1 + 0x30)) goto LAB_006e2f20;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_80,(char *)local_24);
    uVar4 = std::operator+(local_48,pbVar3);
    uVar7 = FUN_006e2694(uVar4);
    local_28 = (int)((ulonglong)uVar7 >> 0x20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    if ((puVar6[10] != (int)uVar7) || (puVar6[0xb] != local_28)) {
      uVar4 = puVar6[8];
      puVar6[0xb] = local_28;
      local_8 = (int *)*puVar6;
      puVar6[10] = (int)uVar7;
      iVar1 = *local_8;
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_9c,(char *)local_24);
      uVar5 = std::operator+(local_64,pbVar3);
      (**(code **)(iVar1 + 0xc))(uVar5,uVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      if (*(char *)(in_ECX + 0x2c) != '\0') goto LAB_006e2f04;
    }
    puVar6 = puVar6 + 0xc;
  } while( true );
}


