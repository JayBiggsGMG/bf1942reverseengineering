/*
 * Program: BF1942_r.exe
 * Function: FUN_007450e8
 * Entry: 007450e8
 * Naming: address-based
 */


uint FUN_007450e8(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint extraout_EAX;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    if ((*(int **)(in_ECX + 0x20) == (int *)0x0) ||
       (iVar2 = (**(code **)(**(int **)(in_ECX + 0x20) + 300))(), iVar2 == 0)) {
LAB_007452a3:
      DAT_00c74f68 = DAT_00c74f68 + 1;
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendDX8\\DX8ShaderManager.cpp");
    iVar2 = FUN_006018db();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Error create NULL vertex shader");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    this = local_24;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffed0,param_1);
    uVar1 = FUN_00744a1f();
    if ((char)uVar1 == '\0') goto LAB_0074529f;
    uVar1 = (**(code **)(*DAT_00c549c4 + 0x138))();
    iVar2 = (**(code **)(*DAT_00c549c4 + 0x16c))();
    if ((iVar2 == 2) &&
       ((uVar1 < 0x1000000 || (uVar1 = (**(code **)(*DAT_00c549c4 + 0x13c))(), uVar1 < 0x60)))) {
      local_8 = 0x10;
    }
    if ((*(int **)(in_ECX + 0x20) == (int *)0x0) ||
       (iVar2 = (**(code **)(**(int **)(in_ECX + 0x20) + 300))(), iVar2 == 0)) goto LAB_007452a3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendDX8\\DX8ShaderManager.cpp");
    iVar2 = FUN_006018db();
    pcVar4 = "\"";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Error loading vertex shader \"");
    pbVar3 = std::operator<<(pbVar3,param_1);
    std::operator<<(pbVar3,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    this = local_40;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  uVar1 = extraout_EAX;
LAB_0074529f:
  return uVar1 & 0xffffff00;
}


