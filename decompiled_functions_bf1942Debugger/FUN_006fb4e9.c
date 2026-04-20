/*
 * Program: BF1942_r.exe
 * Function: FUN_006fb4e9
 * Entry: 006fb4e9
 * Naming: address-based
 */


int FUN_006fb4e9(char *param_1,
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  undefined4 uVar8;
  int in_ECX;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_20,"rcm");
  bVar4 = std::operator==(param_2,pbVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if ((!bVar4) || (iVar7 = FUN_006fabf5(param_1,param_2,0), iVar7 == 0)) {
    piVar1 = *(int **)(in_ECX + 0x28);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      iVar7 = *DAT_00c4d2a0;
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_3c,param_1);
      uVar8 = std::operator+(local_20,pbVar6);
      cVar5 = (**(code **)(iVar7 + 0x10))(uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      if ((cVar5 != '\0') && (iVar7 = FUN_006fabf5(param_1,piVar2 + 3,param_3), iVar7 != 0)) {
        iVar3 = *DAT_00c4d2a4;
        uVar9 = 0;
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_20,param_1);
        uVar8 = std::operator+(local_3c,pbVar6);
        (**(code **)(iVar3 + 0xc))(in_ECX + 4,uVar8,uVar9);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        return iVar7;
      }
      thunk_FUN_0041bb6b();
      piVar1 = *(int **)(in_ECX + 0x28);
    }
    iVar7 = 0;
  }
  return iVar7;
}


