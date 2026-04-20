/*
 * Program: BF1942_r.exe
 * Function: FUN_005218f2
 * Entry: 005218f2
 * Naming: address-based
 */


void FUN_005218f2(void)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int *local_8;
  
  if (in_ECX[0x13] != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"BFMultiPlayer\\PhysicsUpdate.cpp");
    local_8 = (int *)in_ECX[0x13];
    local_c = in_ECX[0x14];
    local_10 = FUN_006018db(0,local_2c,0x155,local_48);
    FUN_0057b6bd();
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0x14))();
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(pbVar1);
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,"Object %s 0x%X, Parent 0x%X RootParent 0x%X",pcVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),pbVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"BFMultiPlayer\\PhysicsUpdate.cpp");
  iVar3 = FUN_006018db(0,local_48,0x156,local_2c);
  (**(code **)(*in_ECX + 0x3c))();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  " Transformation ");
  FUN_005218bd();
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  (**(code **)(*in_ECX + 0x78))();
  while (piVar4 = (int *)thunk_FUN_0042029c(), piVar4 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar4 + 8))(0xc4c5);
    if (iVar3 == 0) {
      FUN_005218f2();
    }
  }
  return;
}


