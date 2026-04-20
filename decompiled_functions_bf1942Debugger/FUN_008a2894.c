/*
 * Program: BF1942_r.exe
 * Function: FUN_008a2894
 * Entry: 008a2894
 * Naming: address-based
 */


void FUN_008a2894(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  cVar2 = (**(code **)(*in_ECX + 0x10))(param_1);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"isVehicleUsed(vehicleId)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\AIPathfinding.cpp");
    iVar1 = in_ECX[0xb];
    iVar3 = FUN_006018db(3,local_24,0x5f4,local_40);
    pcVar6 = "> is not used";
    pbVar5 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (iVar1 + param_1 * 4);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Vehicle <");
    pbVar4 = std::operator<<(pbVar4,pbVar5);
    std::operator<<(pbVar4,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  cVar2 = FUN_0080416c();
  if (cVar2 != '\0') {
    FUN_0089fdd6();
    local_8 = FUN_0089fd68();
    cVar2 = (**(code **)(*in_ECX + 0x8c))(param_1,param_2);
    if (cVar2 == '\0') {
      *param_4 = *param_2;
      param_4[1] = param_2[1];
      param_4[2] = param_2[2];
      *param_3 = *param_4;
      param_3[1] = param_4[1];
      param_3[2] = param_4[2];
    }
    else {
      FUN_008d3aa0(local_8,param_2,param_2);
      FUN_008d2e2f(param_4,param_3);
    }
  }
  return;
}


