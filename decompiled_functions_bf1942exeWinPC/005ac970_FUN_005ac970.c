// Function: FUN_005ac970
// Address: 005ac970


undefined4 __thiscall FUN_005ac970(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 auStack_7c [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_74 [28];
  int *piStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)*puVar1;
  }
  if (puVar7 != puVar1) {
    piVar2 = (int *)puVar7[2];
    pcVar5 = (char *)(**(code **)(*piVar2 + 0xc))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,pcVar5);
    pcVar5 = (char *)(**(code **)(*piVar2 + 8))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54,pcVar5);
    std::operator+(abStack_1c,abStack_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_74,abStack_1c);
    piStack_58 = piVar2;
    FUN_005ac8b0(auStack_7c,abStack_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
    iVar3 = *(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(iVar3 + 4);
    piVar6 = (int *)FUN_0045baf0(0xc);
    if (piVar6 != (int *)0x0) {
      *piVar6 = iVar3;
      piVar6[1] = iVar4;
      piVar6[2] = (int)piVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00468bd0(1);
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}


