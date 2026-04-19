// Function: FUN_006429d0
// Address: 006429d0


int __thiscall
FUN_006429d0(int param_1,char *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_38,(char *)&PTR_LAB_00917d34);
  bVar3 = std::operator==(param_3,pbVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  if ((!bVar3) || (iVar6 = FUN_00642340(param_2,param_3,0), iVar6 == 0)) {
    piVar1 = (int *)**(int **)(param_1 + 0x28);
    if (piVar1 != *(int **)(param_1 + 0x28)) {
      while( true ) {
        iVar6 = *DAT_009a2380;
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 std::operator+(local_1c,param_2);
        uVar7 = std::operator+(local_38,pbVar5);
        cVar4 = (**(code **)(iVar6 + 0x10))(uVar7);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        if ((cVar4 != '\0') && (iVar6 = FUN_00642340(param_2,piVar1 + 3,param_4), iVar6 != 0))
        break;
        FUN_005fc480();
        if (piVar1 == (int *)*(int *)(param_1 + 0x28)) {
          return 0;
        }
      }
      iVar2 = *DAT_009a2384;
      uVar8 = 0;
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_38,param_2);
      uVar7 = std::operator+(local_1c,pbVar5);
      (**(code **)(iVar2 + 0xc))(param_1 + 4,uVar7,uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffffbc);
      return iVar6;
    }
    iVar6 = 0;
  }
  return iVar6;
}


