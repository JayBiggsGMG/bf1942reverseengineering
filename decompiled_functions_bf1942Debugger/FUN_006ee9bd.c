/*
 * Program: BF1942_r.exe
 * Function: FUN_006ee9bd
 * Entry: 006ee9bd
 * Naming: address-based
 */


bool FUN_006ee9bd(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)(*(int *)(in_ECX + 0xc) + param_1 * 0x18);
  if ((char)piVar1[5] == '\0') {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x30))(piVar1[1],piVar1[2],piVar1[3]);
    FUN_006ee54c(uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\AsyncMultiStreamer.cpp");
    iVar3 = FUN_006018db(0,local_3c,0xb8,local_20);
    pcVar8 = ")";
    uVar7 = piVar1[3];
    pcVar6 = ", size ";
    uVar5 = piVar1[2];
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Starting async write (offset ");
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar5);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
    std::operator<<(pbVar4,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x28))(piVar1[1],piVar1[2],piVar1[3]);
    FUN_006ee54c(uVar2);
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    *(int *)(in_ECX + 0x20) = param_1;
    FUN_006ee8c7();
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  }
  return iVar3 != 0;
}


