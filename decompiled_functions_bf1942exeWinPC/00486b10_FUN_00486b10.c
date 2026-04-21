// Function: FUN_00486b10
// Address: 00486b10


undefined4 __thiscall
FUN_00486b10(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_8c [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [4];
  undefined1 auStack_4c [24];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  piVar3 = (int *)(**(code **)(*DAT_0097d76c + 0x18))();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar3 + 0x18))();
  bVar2 = std::operator==(param_2,pbVar4);
  if (bVar2) {
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58," = ");
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar3 + 0x18))();
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0xffffff70,pbVar4);
  std::operator+(abStack_20,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  (**(code **)(*(int *)(param_1 + 0x144) + 0x178))(0xffffffff,abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (param_2,(uint)auStack_4c,0);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar3 + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_84,pbVar4);
  (**(code **)(*piVar3 + 0x14))(auStack_4c);
  pbVar4 = abStack_88;
  iVar7 = 0;
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar3 + 0x18))();
  bVar2 = std::operator==(pbVar5,pbVar4);
  if (bVar2) {
    do {
      iVar1 = *piVar3;
      FUN_00580eb0(&stack0xffffff5c,&DAT_008c3914,iVar7);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(abStack_6c,abStack_50);
      (**(code **)(iVar1 + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff58);
      iVar7 = iVar7 + 1;
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar3 + 0x18))(auStack_8c);
      bVar2 = std::operator==(pbVar5,pbVar4);
    } while (bVar2);
  }
  if (*(int *)(DAT_00971eac + 0xa1c) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff5c,"changePlayerName");
    FUN_0040a700(&stack0xffffff5c,piVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff5c,"name");
    uVar6 = (**(code **)(*piVar3 + 0x18))();
    FUN_00409e50(&stack0xffffff5c,uVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff5c);
    FUN_00409dd0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
  return 1;
}


