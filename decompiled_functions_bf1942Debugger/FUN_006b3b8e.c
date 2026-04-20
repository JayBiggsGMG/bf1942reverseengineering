/*
 * Program: BF1942_r.exe
 * Function: FUN_006b3b8e
 * Entry: 006b3b8e
 * Naming: address-based
 */


void FUN_006b3b8e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [12];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_006b0827();
  if (iVar1 != -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    uStack_128 = 4;
    uStack_12c = 0x6b3bde;
    iVar1 = FUN_006018db();
    uStack_128 = 0x6b3bf0;
    pbVar3 = param_1;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "createState. State already exists:");
    std::operator<<(pbVar2,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  FUN_005d3dd0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138,param_1);
  FUN_004bde01(local_44);
  FUN_006aebcd();
  thunk_FUN_0042c416();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  iVar1 = thunk_FUN_00494e6c();
  if (iVar1 == 0) {
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  else {
    FUN_005d3dd0();
    uStack_128 = 0x6b3c8e;
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_006b3693();
  }
  FUN_006b2318();
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(in_ECX + 0x430)
       = param_1;
  return;
}


