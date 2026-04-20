/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4211
 * Entry: 006b4211
 * Naming: address-based
 */


void FUN_006b4211(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  uint uVar4;
  undefined4 in_stack_00000020;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_160 [28];
  undefined4 uStack_144;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_13c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [32];
  undefined4 local_c [2];
  
  iVar1 = *(int *)(in_ECX + 0x430);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_64,"Engine\\BoneAnimation\\AnimationStateMachine.cpp");
    local_13c = local_64;
    pbStack_140 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x2;
    uStack_144 = 0x6b4262;
    iVar1 = FUN_006018db();
    local_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x6b4271;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "state, no active state.");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    this = local_48;
  }
  else {
    local_c[0] = 0;
    uVar4 = 0;
    local_c[1] = 0;
    iVar2 = FUN_006ae605();
    if (iVar2 != 0) {
      iVar2 = 0;
      do {
        if (0xc < iVar2) break;
        local_c[uVar4] = *(undefined4 *)(*(int *)(iVar1 + 0x150) + 4 + iVar2);
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0xc;
        uVar3 = FUN_006ae605();
      } while (uVar4 < uVar3);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)&stack0x00000004);
    local_13c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                local_c[0];
    pbStack_140 = local_2c;
    uStack_144 = in_stack_00000020;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_160,local_2c);
    FUN_006b3cb2();
    this = local_2c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


