/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5e81
 * Entry: 006e5e81
 * Naming: address-based
 */


undefined1 FUN_006e5e81(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_ECX;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006e5474(in_ECX);
  uVar4 = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar5 = 2;
  uVar2 = FUN_006e48db(local_20,param_1);
  cVar1 = FUN_006e5abb(uVar2,uVar5,uVar6,uVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (cVar1 == '\0') {
    *param_4 = 0;
  }
  else {
    uVar3 = FUN_006e4578();
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    uVar2 = FUN_006e43ae(param_2,uVar3);
    *param_4 = uVar2;
    uVar4 = 1;
  }
  FUN_006e4d92();
  return uVar4;
}


