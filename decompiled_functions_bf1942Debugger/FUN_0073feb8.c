/*
 * Program: BF1942_r.exe
 * Function: FUN_0073feb8
 * Entry: 0073feb8
 * Naming: address-based
 */


int * FUN_0073feb8(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                  undefined4 param_5)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar5 = (int)param_1;
  cVar1 = FUN_0073a9e4(param_1,param_1);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x139,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Invalid cube texture dimension: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = thunk_FUN_00494e6c(0x9c);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_007686a3(in_ECX,iVar5,param_2,param_3,param_4,param_5);
    }
    iVar5 = 0;
    param_1 = piVar3;
    do {
      iVar2 = thunk_FUN_00494e6c(0xb0);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0074c77a(in_ECX,piVar3,iVar5);
      }
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\RendPCDX8\\PCDX8TextureManager.cpp");
        iVar5 = FUN_006018db(0,local_20,0x14a,local_3c);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_58,"TexMan: Failed to create cube face.");
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar4)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        if (piVar3 != (int *)0x0) {
          FUN_00768578();
          thunk_FUN_00494f3a(piVar3);
        }
        return (int *)0x0;
      }
      (**(code **)(*piVar3 + 0x30))(iVar5,iVar2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 6);
    if ((param_4 & 0x18) != 0) {
      FUN_0073b3bf(piVar3);
    }
    FUN_0073f7b2(&param_1);
    piVar3 = param_1;
    iVar5 = (**(code **)(param_1[4] + 0x10))();
    DAT_00d061e0 = DAT_00d061e0 + iVar5;
    DAT_00d061e4 = DAT_00d061e4 + 1;
  }
  return piVar3;
}


