// Function: FUN_0072b180
// Address: 0072b180


int FUN_0072b180(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 local_64 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  int local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  int iStack_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&stack0x00000004);
  local_24 = 0;
  piVar2 = (int *)FUN_00720b80(local_64,local_40);
  iVar4 = *piVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  iVar4 = *(int *)(iVar4 + 0x28);
  if ((iVar4 == 0) &&
     (bVar1 = std::operator==((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)&stack0x00000004,"default"), bVar1)) {
    FUN_0045baf0(4);
    puVar3 = (undefined4 *)FUN_00727470();
    *puVar3 = 0x3f800000;
    FUN_0045baf0(4);
    piVar2 = (int *)FUN_00727470();
    iVar4 = (**(code **)(*DAT_00a89778 + 8))();
    FUN_0045baf0(iVar4 << 2);
    iVar4 = FUN_00727470();
    *piVar2 = iVar4;
    iVar4 = (**(code **)(*DAT_00a89778 + 8))();
    if (0 < iVar4) {
      iVar4 = 0;
      do {
        *(undefined4 *)(*piVar2 + iVar4 * 4) = 0x3f800000;
        iVar4 = iVar4 + 1;
        iVar5 = (**(code **)(*DAT_00a89778 + 8))();
      } while (iVar4 < iVar5);
    }
    FUN_0045baf0(1);
    puVar6 = (undefined1 *)FUN_00727470();
    *puVar6 = 1;
    FUN_0045baf0(4);
    puVar7 = (undefined4 *)FUN_00727470();
    iVar4 = FUN_0045baf0(0x10);
    if (iVar4 != 0) {
      FUN_00782310(1,puVar3,piVar2,puVar6);
    }
    uVar8 = FUN_00727470();
    *puVar7 = uVar8;
    FUN_0045baf0(8);
    puVar3 = (undefined4 *)FUN_00727470();
    *puVar3 = 0;
    puVar3[1] = 0x3f800000;
    iVar4 = FUN_0045baf0(0xc);
    if (iVar4 != 0) {
      FUN_00781210(1,puVar7,puVar3);
    }
    iVar4 = FUN_00727470();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_5c,
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,abStack_5c);
    local_24 = iVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,local_40);
    iStack_4 = local_24;
    FUN_00720b80(local_64,abStack_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return iVar4;
}


