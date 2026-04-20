/*
 * Program: BF1942_r.exe
 * Function: FUN_00571550
 * Entry: 00571550
 * Naming: address-based
 */


void FUN_00571550(int param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int in_ECX;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = param_1;
  if ((-1 < param_1) && (param_1 < 7)) {
    iVar1 = FUN_006ae1e5();
    if (iVar1 == 0) {
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"HandSign_Freeze");
    iVar1 = FUN_006b0827(local_20,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"WorldObjTemplBF\\BFSoldier.cpp");
      iVar2 = FUN_006018db(4,local_20,0x3ad,local_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "handsign not found");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      return;
    }
    FUN_006afe01(iVar1 + iVar2);
  }
  uVar5 = 0;
  uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  if (uVar3 != 0) {
    do {
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_2,uVar5);
      param_1 = (int)*pcVar4;
      thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5a8),&param_1);
      uVar5 = uVar5 + 1;
      uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              size(param_2);
    } while (uVar5 < uVar3);
  }
  return;
}


