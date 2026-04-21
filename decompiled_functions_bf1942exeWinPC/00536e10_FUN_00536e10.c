// Function: FUN_00536e10
// Address: 00536e10


void __thiscall FUN_00536e10(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [20];
  undefined4 uStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  if (DAT_009a1449 == '\0') {
    if (*(undefined4 **)(param_1 + 0x110) != (undefined4 *)0x0) {
      uStack_4c = 0x536e35;
      (**(code **)**(undefined4 **)(param_1 + 0x110))();
    }
    if (*(int *)(DAT_00971eac + 0x128) != 0) {
      iVar2 = (**(code **)(*param_2 + 0xc))();
      if (iVar2 == DAT_008dcd10) {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*param_2 + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_60,pbVar3);
        FUN_0045d080(abStack_1c);
        uStack_4c = 0x536e91;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_38,"Language");
        FUN_007fa1a0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
      }
    }
    if (DAT_009a1448 != '\0') {
      FUN_0054d990();
    }
    iVar2 = FUN_00406a20();
    if (*(int *)(iVar2 + 8) != 0) {
      iVar4 = FUN_0057b940();
      *(int *)(param_1 + 0x110) = iVar4;
      if (iVar4 != 0) {
        puVar1 = *(undefined4 **)(iVar2 + 4);
        if (puVar1 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)*puVar1;
        }
        if (puVar5 != puVar1) {
          do {
            uStack_4c = 0x536f03;
            (**(code **)(**(int **)(param_1 + 0x110) + 4))();
            puVar5 = (undefined4 *)*puVar5;
          } while (puVar5 != *(undefined4 **)(iVar2 + 4));
        }
        uStack_4c = 0x536f16;
        (**(code **)(**(int **)(param_1 + 0x110) + 0x20))();
        uStack_4c = 0x536f21;
        (**(code **)(**(int **)(param_1 + 0x110) + 0x10))();
      }
    }
  }
  return;
}


