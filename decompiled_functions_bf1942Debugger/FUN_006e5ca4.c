/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5ca4
 * Entry: 006e5ca4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_006e5ca4(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_ECX;
  int iVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = thunk_FUN_00494e6c(0x44);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_006e5474(in_ECX);
  }
  iVar2 = param_2;
  iVar5 = param_3;
  uVar6 = param_4;
  uVar4 = FUN_006e48db(local_20,param_1);
  cVar1 = FUN_006e5abb(uVar4,iVar2,iVar5,uVar6);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (cVar1 == '\0') {
    if (piVar3 != (int *)0x0) {
      FUN_006e4d92();
      thunk_FUN_00494f3a(piVar3);
    }
    piVar3 = (int *)0x0;
  }
  else if (((param_2 == 2) && (param_3 == 0)) && ((param_4 & 3) == 0)) {
    FUN_006aebfb(0xffb8f1fa);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"bufferedStream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\IoFile\\Win32FileSystem.cpp");
    FUN_006018db(3,local_3c,0x232,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar4 = (**(code **)(*piVar3 + 8))(0x6317c8fe);
    (*(code *)_DAT_00000000[10])(uVar4);
    (*(code *)*_DAT_00000000)();
    (**(code **)(*piVar3 + 4))();
    piVar3 = (int *)(*(code *)_DAT_00000000[2])(0x7ea9fdfd);
    (*(code *)_DAT_00000000[1])();
  }
  return piVar3;
}


