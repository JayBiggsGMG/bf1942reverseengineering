/*
 * Program: BF1942_r.exe
 * Function: FUN_008a274a
 * Entry: 008a274a
 * Naming: address-based
 */


uint FUN_008a274a(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20 [2];
  int local_18;
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  cVar2 = (**(code **)(*in_ECX + 0x10))(param_1);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"isVehicleUsed(vehicleId)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIPathfinding.cpp");
    iVar1 = in_ECX[0xb];
    iVar3 = FUN_006018db(3,local_3c,0x59d,local_58);
    pcVar7 = "> is not used";
    pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (iVar1 + param_1 * 4);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Vehicle <");
    pbVar4 = std::operator<<(pbVar4,pbVar6);
    std::operator<<(pbVar4,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  uVar5 = FUN_0080416c();
  if (((char)uVar5 != '\0') && (uVar5 = FUN_0080416c(), (char)uVar5 != '\0')) {
    FUN_0089fdd6();
    local_8 = FUN_0089fd68();
    uVar5 = (**(code **)(*in_ECX + 0x8c))(param_1,param_2);
    if (((char)uVar5 != '\0') &&
       (uVar5 = (**(code **)(*in_ECX + 0x8c))(param_1,param_3), (char)uVar5 != '\0')) {
      FUN_008d3c6f(local_8,param_2);
      FUN_008d2e2f(local_14,local_20);
      uVar5 = *param_3;
      if (((((int)uVar5 <= local_20[0]) && ((int)param_3[2] <= local_18)) &&
          (local_14[0] <= (int)uVar5)) && (local_c <= (int)param_3[2])) {
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
    }
  }
  return uVar5 & 0xffffff00;
}


