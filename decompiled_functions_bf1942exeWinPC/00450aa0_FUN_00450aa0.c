// Function: FUN_00450aa0
// Address: 00450aa0


void FUN_00450aa0(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined1 local_70 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  uVar2 = param_2;
  iVar1 = *DAT_009a2380;
  uStack_8c = 0x450ac7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,"/%d/campaign.con",param_2);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_38,"save/");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_54,pbVar3);
  std::operator+(abStack_9c,pbVar3);
  FUN_00445ad0(local_70);
  (**(code **)(iVar1 + 0x14))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  uStack_8c = in_stack_0000002c;
  uStack_90 = in_stack_00000028;
  uStack_94 = in_stack_00000024;
  uStack_98 = 2;
  FUN_0044e7b0();
  uStack_8c = 0x450b7d;
  piVar4 = (int *)(**(code **)(*DAT_0095f8d4 + 8))();
  if (piVar4 != (int *)0x0) {
    uStack_8c = uVar2;
    uStack_90 = 0x450b8e;
    (**(code **)(*piVar4 + 0x1c0))();
    uStack_90 = 2;
    uStack_94 = 0x450b9a;
    (**(code **)(*piVar4 + 0x1b8))();
    uStack_94 = 1;
    uStack_98 = 0x450ba6;
    (**(code **)(*piVar4 + 0x294))();
  }
  uStack_8c = 0x450bb3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &param_1);
  return;
}


