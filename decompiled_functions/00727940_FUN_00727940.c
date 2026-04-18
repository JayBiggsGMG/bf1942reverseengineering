// Function: FUN_00727940
// Address: 00727940


undefined4 FUN_00727940(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 unaff_EBP;
  undefined4 in_stack_00000058;
  uint in_stack_0000005c;
  undefined4 in_stack_0000007c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_stack_00000080;
  undefined4 *puStack_88;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_84;
  undefined4 uStack_80;
  int local_5c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [24];
  undefined4 local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &puStack_88,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  iVar2 = FUN_00726310();
  if (iVar2 == -1) {
    uStack_80 = 0x72798d;
    pcVar3 = (char *)std::operator+((char *)local_20,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Error: Behaviour \'");
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_3c,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_stack_00000080,pbVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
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
    return 0;
  }
  FUN_007230f0();
  puVar5 = (undefined4 *)FUN_0045baf0();
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = puVar5;
  }
  if (puVar5 + 1 != (undefined4 *)0x0) {
    puVar5[1] = puVar5;
  }
  local_5c = 0;
  do {
    if ((in_stack_0000005c & 1 << ((byte)local_5c & 0x1f)) != 0) {
      uVar10 = puVar5[1];
      puVar6 = (undefined4 *)FUN_0045baf0();
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = puVar5;
        puVar6[1] = uVar10;
        *(byte *)(puVar6 + 2) = (byte)local_5c;
      }
      FUN_00726160();
      puVar5[1] = puVar6;
      *(undefined4 **)puVar6[1] = puVar6;
    }
    local_5c = local_5c + 1;
  } while (local_5c < 0x20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000020);
  local_4 = 0;
  piVar7 = (int *)FUN_00720b80();
  iVar1 = *piVar7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  puVar6 = *(undefined4 **)(iVar1 + 0x28);
  if (puVar6 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (in_stack_00000080,"AIConsole::constructBehaviour, internal error");
    FUN_0078ffe0();
    FUN_0045bb60();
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
    return 0;
  }
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xc;
  puStack_88 = (undefined4 *)0x727b91;
  puVar8 = (undefined4 *)FUN_0045baf0();
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = puVar8;
  }
  if (puVar8 + 1 != (undefined4 *)0x0) {
    puVar8[1] = puVar8;
  }
  if (puVar5 == (undefined4 *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *puVar5;
  }
  if (puVar8 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar8;
  }
  pbStack_84 = in_stack_00000080;
  puStack_88 = puVar5;
  FUN_007262a0(uVar9,uVar10);
  pbStack_84 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               in_stack_00000058;
  puStack_88 = (undefined4 *)&stack0x0000003c;
  uVar10 = (**(code **)*puVar6)(iVar2);
  if (puVar5 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar5;
  }
  FUN_0078ffe0(&stack0x00000060,uVar9,puVar5);
  FUN_0045bb60(unaff_EBP);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000000);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000001c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000040);
  return uVar10;
}


