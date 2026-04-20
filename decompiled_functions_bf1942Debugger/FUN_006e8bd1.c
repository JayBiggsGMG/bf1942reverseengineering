/*
 * Program: BF1942_r.exe
 * Function: FUN_006e8bd1
 * Entry: 006e8bd1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006e8bd1(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  if ((((param_2 != 0) && (param_2 != 1)) && (param_3 != 2)) &&
     ((param_3 != 1 && (iVar3 = FUN_006e8943(param_1), iVar3 != 0)))) {
    iVar3 = *(int *)(iVar3 + 0x30);
    param_3 = 0;
    FUN_005a8fc7(0x80619afd);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"memStream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\IoFile\\ZipArchive.cpp");
    FUN_006018db(3,local_24,0x43,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    (*(code *)_DAT_00000000[0xe])(iVar3);
    iVar1 = *in_ECX;
    uVar4 = (*(code *)_DAT_00000000[0xd])(iVar3,&param_3);
    cVar2 = (**(code **)(iVar1 + 0x20))(param_1,uVar4);
    if ((cVar2 != '\0') && (param_3 == iVar3)) {
      (*(code *)*_DAT_00000000)();
    }
    (*(code *)_DAT_00000000[1])();
  }
  return 0;
}


