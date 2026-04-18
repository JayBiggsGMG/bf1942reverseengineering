// Function: FUN_006416f0
// Address: 006416f0


int __thiscall FUN_006416f0(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  int *piVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  FUN_00581060();
  if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)**(undefined4 **)(param_1 + 0x10);
  }
  if (piVar5 != *(int **)(param_1 + 0x10)) {
    do {
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*(int *)piVar5[2] + 0xc))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_38,pbVar3);
      uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              find(abStack_38,local_1c,0);
      if (((uVar4 != *(uint *)npos_exref) &&
          (((param_4 & 2) == 0 || (cVar2 = (**(code **)(*(int *)piVar5[2] + 0x10))(), cVar2 != '\0')
           ))) && (((param_4 & 4) == 0 ||
                   (cVar2 = (**(code **)(*(int *)piVar5[2] + 0x14))(), cVar2 != '\0')))) {
        iVar1 = piVar5[2];
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
        return iVar1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_38);
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(param_1 + 0x10));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return 0;
}


