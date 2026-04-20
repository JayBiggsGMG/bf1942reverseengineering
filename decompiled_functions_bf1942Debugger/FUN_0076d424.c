/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d424
 * Entry: 0076d424
 * Naming: address-based
 */


void FUN_0076d424(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  *in_ECX = param_1;
  local_8 = 0;
  in_ECX[1] = param_2;
  if (in_ECX[5] != 0) {
    thunk_FUN_0049d087();
    thunk_FUN_0049d0a6(0);
  }
  if (param_3 != (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,param_3);
    piVar1 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"defaultTexture");
    piVar2 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    if (piVar2 == piVar1) {
      piVar1 = (int *)0x0;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*DAT_00c549c4 + 0xc4))(piVar1);
      uVar3 = (**(code **)(*piVar1 + 8))(0x7a125);
      thunk_FUN_0049d0a6(uVar3);
      if (in_ECX[5] == 0) {
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           (local_5c,param_3);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\GeomPatchTerrain\\Patch.cpp");
        iVar5 = FUN_006018db(0,local_24,0xb9,local_40);
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar5 + 0x40),"Failed to load terrain patch texture = ");
        std::operator<<(pbVar6,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
      }
    }
  }
  return;
}


