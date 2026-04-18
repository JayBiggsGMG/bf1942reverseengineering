// Function: FUN_0057ba40
// Address: 0057ba40


void __thiscall FUN_0057ba40(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [20];
  int iStack_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*param_2 + 0x20))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38,pbVar4);
  do {
    if (iStack_24 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      return;
    }
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (abStack_38,'/',0);
    if (uVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
                (abStack_38,0,1);
      uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(abStack_38,'/',0);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,abStack_38,0,uVar5);
    bVar3 = std::operator==(abStack_1c,"..");
    if (bVar3) {
      iVar1 = *(int *)(param_1 + 8);
      param_2 = (int *)0x0;
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(param_1 + 0x10) - iVar1 >> 2) <=
          (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))) {
LAB_0057bb0d:
        FUN_0056dcd0(*(undefined4 *)(param_1 + 0xc),1,&param_2);
      }
      else {
        puVar2 = *(undefined4 **)(param_1 + 0xc);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
        }
        *(undefined4 **)(param_1 + 0xc) = puVar2 + 1;
      }
    }
    else {
      bVar3 = std::operator==(abStack_1c,"sibling");
      if (bVar3) {
        iVar1 = *(int *)(param_1 + 8);
        param_2 = (int *)0x2;
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(param_1 + 0x10) - iVar1 >> 2) <=
            (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))) goto LAB_0057bb0d;
        puVar2 = *(undefined4 **)(param_1 + 0xc);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 2;
        }
        *(undefined4 **)(param_1 + 0xc) = puVar2 + 1;
      }
      else {
        bVar3 = std::operator==(abStack_1c,"child");
        if (bVar3) {
          param_2 = (int *)0x1;
          FUN_00748870(&param_2);
        }
        else {
          param_2 = (int *)0x3;
          FUN_00748870(&param_2);
          FUN_0040f5d0(abStack_1c);
        }
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
              (abStack_38,0,uVar5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  } while( true );
}


