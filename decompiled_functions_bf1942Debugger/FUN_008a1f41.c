/*
 * Program: BF1942_r.exe
 * Function: FUN_008a1f41
 * Entry: 008a1f41
 * Naming: address-based
 */


undefined4 FUN_008a1f41(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_f0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar2 = (**(code **)(*(int *)(in_ECX + -4) + 0x10))(param_2);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_70,"isVehicleUsed(vehicleId)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"AI\\AIPathfinding.cpp");
    iVar1 = *(int *)(in_ECX + 0x28);
    iVar3 = FUN_006018db(3,local_54,0x438,local_70);
    pcVar7 = "> is not used";
    pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (iVar1 + param_2 * 4);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Vehicle <");
    pbVar4 = std::operator<<(pbVar4,pbVar6);
    std::operator<<(pbVar4,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  }
  pcVar7 = (char *)(**(code **)(*DAT_00c06104 + 0x7c))("Pathfinding/");
  std::operator+(local_38,pcVar7);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,3);
  cVar2 = FUN_0089fec0(local_38);
  if (cVar2 == '\0') {
    pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (*(int *)(in_ECX + 0x28) + param_2 * 4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0089f883();
    pcVar7 = ":";
    pbVar4 = std::operator<<(local_f0,"Unable to load local map ");
    pbVar4 = std::operator<<(pbVar4,pbVar6);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    std::operator<<(pbVar4,pbVar5);
  }
  else {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0089ff41(local_38,&local_10,&local_1c);
    pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (*(int *)(in_ECX + 0x28) + param_2 * 4);
    p_Var8 = endl_exref;
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_0089f8f4();
    pcVar7 = ":";
    pbVar4 = std::operator<<(local_f0,"Strategic search map created for ");
    pbVar4 = std::operator<<(pbVar4,pbVar6);
    pbVar4 = std::operator<<(pbVar4,pcVar7);
    pbVar4 = std::operator<<(pbVar4,pbVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var8);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_f8);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_f8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return param_1;
}


