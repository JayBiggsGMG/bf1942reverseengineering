// Function: FUN_0079af20
// Address: 0079af20


void __fastcall
FUN_0079af20(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort unaff_DI;
  undefined4 auStack_5c [2];
  undefined1 local_54 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (param_1,(uint)local_54,0);
  piVar2 = (int *)(**(code **)(*DAT_00a8bc94 + 4))(local_54);
  pcVar3 = (char *)std::operator+((char *)abStack_20,
                                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)"AIMeshes/");
  std::operator+(abStack_3c,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  FUN_00583840();
  cVar1 = FUN_00583a20(abStack_3c,0,2,0);
  if (cVar1 == '\0') {
    FUN_00583870();
  }
  auStack_5c[0] = (**(code **)(*piVar2 + 0x20))();
  FUN_005838a0(auStack_5c,2);
  uVar6 = 0;
  if (unaff_DI != 0) {
    do {
      iVar4 = (**(code **)(*piVar2 + 0x24))();
      iVar7 = 0;
      do {
        iVar5 = (**(code **)(*piVar2 + 0x1c))();
        FUN_005838a0(iVar5 + (uint)*(ushort *)(iVar4 + uVar6 * 8 + iVar7 * 2) * 0x10,0xc);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 3);
      uVar6 = uVar6 + 1;
    } while (uVar6 < unaff_DI);
  }
  FUN_00583870();
  FUN_00583850();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffa0);
  return;
}


