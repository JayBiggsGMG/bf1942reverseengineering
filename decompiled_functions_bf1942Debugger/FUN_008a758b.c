/*
 * Program: BF1942_r.exe
 * Function: FUN_008a758b
 * Entry: 008a758b
 * Naming: address-based
 */


undefined4 FUN_008a758b(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  char *pcVar7;
  char *pcVar8;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_f8 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  char local_5;
  
  cVar1 = (**(code **)(*(int *)(in_ECX + -4) + 0x10))(param_2);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_78,"isVehicleUsed(vehicleId)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AI\\AIPathfinding.cpp");
    iVar4 = *(int *)(in_ECX + 0x28);
    iVar2 = FUN_006018db(3,local_40,0x3f6,local_78);
    pcVar7 = "> is not used";
    pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (iVar4 + param_2 * 4);
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Vehicle <");
    pbVar3 = std::operator<<(pbVar3,pbVar6);
    std::operator<<(pbVar3,pcVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  }
  local_5 = '\x01';
  local_c = DAT_00d36f34;
  if (DAT_00d36f34 == (undefined4 *)0x0) {
    local_5 = '\0';
    iVar4 = thunk_FUN_00494e6c(0x10);
    if (iVar4 == 0) {
      local_c = (undefined4 *)0x0;
    }
    else {
      local_c = (undefined4 *)FUN_00846a05();
    }
  }
  pcVar7 = (char *)(**(code **)(*DAT_00c06104 + 0x7c))("Pathfinding/");
  std::operator+(local_5c,pcVar7);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_008a1544(local_5c,&local_24,&local_18,*(undefined4 *)(in_ECX + 0x60));
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100,3);
  pbVar6 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (param_2 * 4 + *(int *)(in_ECX + 0x28));
  pcVar8 = " created";
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0089f883();
  pcVar7 = ":";
  pbVar3 = std::operator<<(local_f8,"Local search map for ");
  pbVar3 = std::operator<<(pbVar3,pbVar6);
  pbVar3 = std::operator<<(pbVar3,pcVar7);
  pbVar3 = std::operator<<(pbVar3,pbVar5);
  std::operator<<(pbVar3,pcVar8);
  if ((local_5 == '\0') && (local_c != (undefined4 *)0x0)) {
    (**(code **)*local_c)(1);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_100);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  return param_1;
}


