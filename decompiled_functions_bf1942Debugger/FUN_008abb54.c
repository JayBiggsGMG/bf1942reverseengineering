/*
 * Program: BF1942_r.exe
 * Function: FUN_008abb54
 * Entry: 008abb54
 * Naming: address-based
 */


char FUN_008abb54(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  if (*(int *)(in_ECX + 0x28) != 0) {
    iVar5 = 0;
    if (*(int **)(in_ECX + 0x24) != (int *)0x0) {
      iVar5 = **(int **)(in_ECX + 0x24);
    }
    *param_1 = *(undefined4 *)(iVar5 + 8);
    param_1[1] = *(undefined4 *)(iVar5 + 0xc);
    param_1[2] = *(undefined4 *)(iVar5 + 0x10);
    return '\x01';
  }
  if (*(char *)(in_ECX + 0xc) == '\0') {
    cVar1 = FUN_00831c84(*(undefined4 *)(in_ECX + 8),&local_c,0x41200000);
    if (cVar1 != '\0') goto LAB_008abcc7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"AIBot\\WPMoveToBeachLanding.cpp");
    iVar2 = FUN_006018db(3,local_44,0xb2,local_28);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (*(int *)(in_ECX + 0x1c) + 0x14);
    pcVar6 = " in landing zone ";
    iVar5 = *(int *)(in_ECX + 8);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "No approach position found for vehicle ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    pbVar3 = std::operator<<(pbVar3,pcVar6);
    std::operator<<(pbVar3,pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbVar4 = local_28;
  }
  else {
    cVar1 = FUN_00831c69(*(undefined4 *)(in_ECX + 8),&local_c);
    if (cVar1 != '\0') goto LAB_008abcc7;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIBot\\WPMoveToBeachLanding.cpp");
    iVar2 = FUN_006018db(3,local_28,0xab,local_44);
    iVar5 = *(int *)(in_ECX + 8);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "No beaching position found for vehicle ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar4 = local_44;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
LAB_008abcc7:
  FUN_0084702f();
  return cVar1;
}


