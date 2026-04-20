/*
 * Program: BF1942_r.exe
 * Function: FUN_00803851
 * Entry: 00803851
 * Naming: address-based
 */


undefined1 FUN_00803851(void)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  undefined1 uVar6;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_008013d1(local_8,&stack0x00000004);
  iVar4 = *piVar1;
  if (iVar4 != *(int *)(in_ECX + 0x2c)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"areaIter == m_strategicAreaMap.end()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar2 = FUN_006018db(3,local_24,0x1c0,local_40);
    pcVar8 = " already exists.";
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Strategic area with name ");
    pbVar3 = std::operator<<(pbVar3,pbVar7);
    std::operator<<(pbVar3,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  if (iVar4 == iVar2) {
    iVar4 = thunk_FUN_00494e6c(0x1c8);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00830862(&stack0x00000004,in_stack_00000020,in_stack_00000024,in_stack_00000028,
                           in_stack_0000002c,in_stack_00000030);
    }
    in_stack_00000030 = iVar4;
    if (iVar4 != 0) {
      iVar2 = thunk_FUN_004284dc();
      if (iVar2 < 1) {
        *(undefined4 *)(iVar4 + 0xf8) = 0;
      }
      else {
        uVar5 = FUN_00802043(in_stack_00000034);
        *(undefined4 *)(iVar4 + 0xf8) = uVar5;
      }
      FUN_008037c0(iVar4);
      piVar1 = (int *)FUN_00802c52(&stack0x00000004);
      *piVar1 = iVar4;
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000004;
      this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00802c8d(&stack0x00000030);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,pbVar7);
      piVar1 = (int *)FUN_008013d1(&stack0x00000030,&stack0x00000004);
      iVar2 = *piVar1;
      uVar6 = 1;
      goto LAB_00803a16;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"newArea != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
    iVar4 = FUN_006018db(3,local_40,0x1ca,local_24);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Failed to create strategic area ");
    std::operator<<(pbVar3,pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    iVar2 = *(int *)(in_ECX + 0x2c);
  }
  uVar6 = 0;
LAB_00803a16:
  *(int *)(in_ECX + 0x40) = iVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar6;
}


