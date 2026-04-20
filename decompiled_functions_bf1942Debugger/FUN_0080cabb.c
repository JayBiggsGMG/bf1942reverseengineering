/*
 * Program: BF1942_r.exe
 * Function: FUN_0080cabb
 * Entry: 0080cabb
 * Naming: address-based
 */


undefined4 FUN_0080cabb(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 in_stack_00000058;
  uint in_stack_0000005c;
  undefined4 in_stack_0000007c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_stack_00000080;
  undefined1 *puStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  int local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &puStack_13c,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  local_1c = FUN_00809801();
  if (local_1c == -1) {
    uStack_134 = 0x80cafe;
    pcVar2 = (char *)std::operator+((char *)local_38,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Error: Behaviour \'");
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_54,pcVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_stack_00000080,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    uVar7 = 0;
  }
  else {
    piVar4 = (int *)FUN_0080911f();
    if (*piVar4 == *(int *)(in_ECX + 0x20)) {
      local_c = 0;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_38,"AI\\BotBehaviourManager.cpp");
      uStack_134 = 0x80cb85;
      iVar5 = FUN_006018db();
      pcVar2 = " is an unknown urgency curve.";
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)&stack0x00000060);
      std::operator<<(pbVar6,pcVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    }
    else {
      local_c = *(undefined4 *)(*piVar4 + 0x28);
    }
    local_14 = FUN_00808e3f();
    local_10 = 0;
    iVar5 = 0;
    do {
      if ((in_stack_0000005c & 1 << ((byte)iVar5 & 0x1f)) != 0) {
        local_5 = (byte)iVar5;
        FUN_00809163();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x20);
    piVar4 = (int *)FUN_00809d55();
    if ((undefined4 *)*piVar4 == (undefined4 *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (in_stack_00000080,"AIConsole::constructBehaviour, internal error");
      uVar7 = 0;
    }
    else {
      puVar1 = *(undefined4 **)*piVar4;
      puStack_138 = local_18;
      puStack_13c = (undefined1 *)0x80cc3a;
      FUN_00809d14();
      puStack_138 = (undefined1 *)in_stack_00000058;
      puStack_13c = &stack0x0000003c;
      uVar7 = (*(code *)*puVar1)(local_1c);
    }
    FUN_00809af6();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000020);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000003c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000060);
  return uVar7;
}


