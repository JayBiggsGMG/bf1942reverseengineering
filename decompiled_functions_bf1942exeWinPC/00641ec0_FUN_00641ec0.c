// Function: FUN_00641ec0
// Address: 00641ec0


undefined4 __thiscall
FUN_00641ec0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 unaff_EBX;
  undefined4 uVar8;
  undefined4 unaff_retaddr;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_3c;
  undefined4 uStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  piVar7 = param_3;
  iVar2 = (**(code **)(*param_3 + 0x14))();
  if (iVar2 == 1) {
    uStack_24 = 0;
  }
  else {
    uStack_24 = (**(code **)(*piVar7 + 0x14))();
  }
  if (*(char *)(param_1 + 0x39) == '\0') {
    uStack_24 = 1;
  }
  pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x641f0c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,param_2);
  param_3 = (int *)(**(code **)(*piVar7 + 0x10))();
  pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &param_2;
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x641f29;
  FUN_0063c8a0();
  if (param_2 !=
      *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
       (param_1 + 0x78)) {
    param_3 = *(int **)(param_2 + 0x10);
  }
  pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x641f47;
  piVar3 = (int *)(**(code **)(*piVar7 + 8))();
  if (piVar3 != (int *)0x0) {
    pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x641f58;
    uVar4 = (**(code **)(*piVar3 + 0x18))();
    pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x641f65;
    uVar5 = (**(code **)(*piVar3 + 0x1c))();
    uVar8 = 1;
    pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x641f77;
    uStack_24 = uVar5;
    cVar1 = FUN_006412a0();
    if (cVar1 != '\0') {
      pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x641f82;
      cVar1 = FUN_006412a0();
      if (cVar1 != '\0') goto LAB_00641fc0;
    }
    if (*(int *)(param_1 + 0x44) == 5) {
      uVar8 = 0x21;
      unaff_EBX = 1;
    }
    else {
      if (*(int *)(param_1 + 0x44) != 4) goto LAB_006420dd;
      pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x641faf;
      FUN_00641270();
      pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x641fb8;
      FUN_00641270();
      uVar5 = uStack_24;
    }
LAB_00641fc0:
    pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
    ;
    if (param_3 != (int *)0x0) {
      pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   DAT_00903a78;
      pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x641fd5;
      pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*param_3 + 8))();
    }
    pbStack_40 = abStack_20;
    uVar5 = (**(code **)(*DAT_009a99d4 + 0xb4))(uVar4,uVar5,unaff_EBX,param_2,uVar8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_3c);
    return uVar5;
  }
  pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               DAT_00903aa0;
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x64201b;
  piVar3 = (int *)(**(code **)(*piVar7 + 8))();
  if (piVar3 != (int *)0x0) {
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x642028;
    uVar5 = (**(code **)(*piVar3 + 0x18))();
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x642031;
    uVar4 = (**(code **)(*piVar3 + 0x1c))();
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x64203a;
    uVar8 = (**(code **)(*piVar3 + 0x20))();
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_24;
    iVar2 = *DAT_009a99d4;
    uVar6 = (**(code **)(*piVar7 + 0x14))(unaff_retaddr,1);
    uVar5 = (**(code **)(iVar2 + 0xb8))(uVar5,uVar4,uVar8,uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_40);
    return uVar5;
  }
  pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               DAT_00903aa4;
  piVar7 = (int *)(**(code **)(*piVar7 + 8))();
  if (piVar7 != (int *)0x0) {
    iVar2 = *DAT_009a99d4;
    pbStack_3c = abStack_20;
    pbStack_40 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1
    ;
    uVar5 = (**(code **)(*piVar7 + 0x18))(unaff_EBX,param_2);
    uVar5 = (**(code **)(iVar2 + 0xbc))(uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffcc);
    return uVar5;
  }
LAB_006420dd:
  pbStack_3c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x6420e7;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return 0;
}


