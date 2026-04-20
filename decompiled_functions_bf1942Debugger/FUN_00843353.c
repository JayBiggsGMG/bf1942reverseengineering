/*
 * Program: BF1942_r.exe
 * Function: FUN_00843353
 * Entry: 00843353
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00843353(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((_DAT_00d35200 & 1) == 0) {
    _DAT_00d35200 = _DAT_00d35200 | 1;
    FUN_004db647(0);
    _atexit((_func_4879 *)&LAB_00aefb09);
  }
  piVar2 = (int *)FUN_007f13a4(in_ECX[0x29]);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"info");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBot\\BotMain.cpp");
    iVar3 = FUN_006018db(3,local_3c,0x11c6,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Information not available");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  cVar1 = (**(code **)(*(int *)piVar2[8] + 0xb4))();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*in_ECX + 0xd4))();
    iVar3 = FUN_00833ce2(uVar4);
    if (iVar3 != -1) {
      (**(code **)(*in_ECX + 0x11c))(iVar3);
    }
  }
  (**(code **)(*piVar2 + 0x18))();
  FUN_00842ac5(&DAT_00d351f0);
  FUN_0083fcda(param_1,&DAT_00d351f0,param_2,param_3,param_4);
  return;
}


