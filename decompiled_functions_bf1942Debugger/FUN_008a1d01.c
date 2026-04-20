/*
 * Program: BF1942_r.exe
 * Function: FUN_008a1d01
 * Entry: 008a1d01
 * Naming: address-based
 */


void FUN_008a1d01(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  uint uVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar1 = (int *)(in_ECX + -4);
  local_8 = in_ECX;
  cVar3 = (**(code **)(*piVar1 + 0x10))(param_1);
  if (cVar3 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"isVehicleUsed(vehicle)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\AIPathfinding.cpp");
    iVar2 = *(int *)(in_ECX + 0x28);
    iVar4 = FUN_006018db(3,local_24,0x3c5,local_40);
    pcVar8 = "> is not used";
    pbVar7 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (iVar2 + param_1 * 4);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Vehicle <");
    pbVar5 = std::operator<<(pbVar5,pbVar7);
    std::operator<<(pbVar5,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    in_ECX = local_8;
  }
  uVar6 = (**(code **)(*piVar1 + 0x40))(param_1);
  if (param_2 < uVar6) {
    param_2 = (**(code **)(*piVar1 + 0x40))(param_1);
  }
  uVar6 = (**(code **)(*piVar1 + 0x44))(param_1);
  if (uVar6 < param_2) {
    param_2 = (**(code **)(*piVar1 + 0x44))(param_1);
  }
  *(uint *)(*(int *)(*(int *)(in_ECX + 0x28) + param_1 * 4) + 0x20) = param_2;
  return;
}


