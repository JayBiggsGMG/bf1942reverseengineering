// Function: FUN_00642d80
// Address: 00642d80


/* WARNING: Removing unreachable block (ram,0x00642e78) */
/* WARNING: Removing unreachable block (ram,0x00642e80) */
/* WARNING: Removing unreachable block (ram,0x00642ebc) */
/* WARNING: Removing unreachable block (ram,0x00642ec7) */
/* WARNING: Removing unreachable block (ram,0x00642f09) */
/* WARNING: Removing unreachable block (ram,0x00642f41) */
/* WARNING: Removing unreachable block (ram,0x00642f48) */
/* WARNING: Removing unreachable block (ram,0x00642f51) */
/* WARNING: Removing unreachable block (ram,0x00642f6c) */
/* WARNING: Removing unreachable block (ram,0x00642f84) */
/* WARNING: Removing unreachable block (ram,0x00642fc4) */
/* WARNING: Removing unreachable block (ram,0x00642fc7) */
/* WARNING: Removing unreachable block (ram,0x00642fe4) */

void __fastcall FUN_00642d80(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_80 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [4];
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined3 uStack_73;
  int iStack_68;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_4c [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [36];
  
  if (*(char *)((int)param_1 + 0x3a) == '\0') {
    iVar1 = *DAT_009a2380;
    std::operator+(local_7c,(char *)(param_1 + 0x16));
    cVar2 = (**(code **)(iVar1 + 0x10))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_80);
    if (cVar2 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_4c,"tga")
      ;
      iVar1 = *DAT_009a2380;
      uVar7 = 0;
      uVar6 = 2;
      uVar4 = std::operator+(abStack_28,(char *)(param_1 + 0x16));
      piVar5 = (int *)(**(code **)(iVar1 + 0xc))(uVar4,uVar6,uVar7);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      FUN_0061ac00();
      if (iStack_68 == 1) {
        uVar3 = (**(code **)(*param_1 + 0x58))();
        _uStack_74 = CONCAT31(uStack_73,uVar3);
        (**(code **)(*param_1 + 0xa0))(1);
        FUN_0061ac00();
        (**(code **)(*param_1 + 0x54))(uStack_78);
        (**(code **)(*param_1 + 0xa0))(0);
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
    }
  }
  return;
}


