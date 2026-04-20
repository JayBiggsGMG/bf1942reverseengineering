/*
 * Program: BF1942_r.exe
 * Function: FUN_00801189
 * Entry: 00801189
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00801189(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  int in_ECX;
  char *pcVar6;
  char *pcVar7;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  int local_c;
  char *local_8;
  
  local_c = in_ECX;
  if (DAT_00d34f40 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"IAIPathfinding::getInstance() != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar2 = FUN_006018db(3,local_2c,0x2ce,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No pathfinding is active, cannot check if position is valid.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if ((*(int *)(in_ECX + 0x40) == *(int *)(in_ECX + 0x2c)) || (DAT_00d34f40 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  else {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8,2);
    local_8 = (char *)0x0;
    iVar2 = (**(code **)(*DAT_00d34f40 + 4))();
    if (iVar2 != 0) {
      do {
        piVar1 = DAT_00d34f40;
        local_10 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x40) + 0x28) + 0x10))
                             (local_8,1,&DAT_00af68a0);
        pcVar7 = " ";
        pcVar5 = local_8;
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x18))();
        pcVar6 = " ";
        pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)local_c8,
                            (int)local_8);
        pbVar4 = std::operator<<(pbVar4,pcVar6);
        pbVar4 = std::operator<<(pbVar4,pbVar3);
        std::operator<<(pbVar4,pcVar5);
        pbVar4 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
        std::operator<<(pbVar4,pcVar7);
        local_8 = local_8 + 1;
        pcVar5 = (char *)(**(code **)(*DAT_00d34f40 + 4))();
        in_ECX = local_c;
      } while (local_8 < pcVar5);
    }
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
              (local_c8);
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_(local_c8);
  }
  return param_1;
}


