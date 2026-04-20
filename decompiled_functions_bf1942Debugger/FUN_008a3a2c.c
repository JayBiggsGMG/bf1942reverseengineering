/*
 * Program: BF1942_r.exe
 * Function: FUN_008a3a2c
 * Entry: 008a3a2c
 * Naming: address-based
 */


void FUN_008a3a2c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar2 = (**(code **)(*in_ECX + 0x10))(param_1);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"isVehicleUsed(vehicleId)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIPathfinding.cpp");
    iVar1 = in_ECX[0xb];
    iVar3 = FUN_006018db(3,local_3c,0x53a,local_20);
    pcVar6 = "> is not used";
    pbVar5 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (iVar1 + param_1 * 4);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Vehicle <");
    pbVar4 = std::operator<<(pbVar4,pbVar5);
    std::operator<<(pbVar4,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  FUN_0089fcea(param_2,param_3);
  return;
}


