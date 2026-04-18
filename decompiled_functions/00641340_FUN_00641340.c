// Function: FUN_00641340
// Address: 00641340


void FUN_00641340(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  undefined4 uStack_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4;
  
  uStack_28 = DAT_00903a78;
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x34))();
    uVar2 = (**(code **)(*piVar1 + 0x30))(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(&stack0xffffffe0,"%dx%d",uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffe0);
    (**(code **)(*piVar1 + 0x10))();
    iVar4 = FUN_00623e40();
    iVar5 = (**(code **)(*piVar1 + 0x34))();
    iVar6 = (**(code **)(*piVar1 + 0x30))();
    *param_2 = (uint)(iVar4 * iVar5 * iVar6) >> 3;
    return;
  }
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(DAT_00903a80);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x2c))();
    uVar2 = (**(code **)(*piVar1 + 0x2c))(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(&stack0xffffffdc,"%dx%dx6",uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (unaff_retaddr,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffdc);
    (**(code **)(*piVar1 + 0x10))();
    iVar4 = FUN_00623e40();
    iVar5 = (**(code **)(*piVar1 + 0x2c))();
    iVar6 = (**(code **)(*piVar1 + 0x2c))();
    *(uint *)param_1 = ((uint)(iVar4 * iVar5 * iVar6) >> 3) * 6;
    return;
  }
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(DAT_00903a7c);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x38))();
    uVar2 = (**(code **)(*piVar1 + 0x34))(uVar2);
    uVar2 = (**(code **)(*piVar1 + 0x30))(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(&uStack_28,"%dx%dx%d",uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbStack_4,pbVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_28);
    (**(code **)(*piVar1 + 0x10))();
    iVar4 = FUN_00623e40();
    iVar5 = (**(code **)(*piVar1 + 0x38))();
    iVar6 = (**(code **)(*piVar1 + 0x34))();
    iVar7 = (**(code **)(*piVar1 + 0x30))();
    *(uint *)unaff_retaddr = (uint)(iVar4 * iVar5 * iVar6 * iVar7) >> 3;
  }
  return;
}


