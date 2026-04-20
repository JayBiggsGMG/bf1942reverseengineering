/*
 * Program: BF1942_r.exe
 * Function: FUN_008a03d3
 * Entry: 008a03d3
 * Naming: address-based
 */


void FUN_008a03d3(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  int iVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  uint local_10;
  uint local_c;
  
  strlen(".sm");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (in_ECX,(uint)local_80,0);
  piVar2 = (int *)(**(code **)(*DAT_00d36f34 + 4))(local_80);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"AI\\AIPathfinding.cpp");
    iVar3 = FUN_006018db(2,local_48,0x926,local_2c);
    p_Var10 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Couldn\'t load ai mesh: ");
    pbVar4 = std::operator<<(pbVar4,in_ECX);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  pcVar5 = (char *)std::operator+((char *)local_2c,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"AIMeshes/");
  std::operator+(local_64,pcVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  FUN_00604db6();
  cVar1 = FUN_00605358(local_64,0,2,0);
  if (cVar1 == '\0') {
    thunk_FUN_00604d7c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AI\\AIPathfinding.cpp");
    iVar3 = FUN_006018db(2,local_2c,0x930,local_48);
    pbVar9 = local_64;
    p_Var10 = endl_exref;
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Couldn\'t open file for writing: ");
    pbVar4 = std::operator<<(pbVar4,pbVar9);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,p_Var10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  local_10 = (**(code **)(*piVar2 + 0x20))();
  FUN_00604e47(&local_10,2);
  local_c = 0;
  if ((short)local_10 != 0) {
    do {
      iVar6 = (**(code **)(*piVar2 + 0x24))();
      iVar3 = local_c * 8;
      iVar8 = 0;
      do {
        iVar7 = (**(code **)(*piVar2 + 0x1c))();
        FUN_00604e47(iVar7 + (uint)*(ushort *)(iVar6 + iVar3 + iVar8 * 2) * 0x10,0xc);
        iVar8 = iVar8 + 1;
      } while (iVar8 < 3);
      local_c = local_c + 1;
    } while (local_c < (local_10 & 0xffff));
  }
  thunk_FUN_00604d7c();
  FUN_00604dbc();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
  return;
}


