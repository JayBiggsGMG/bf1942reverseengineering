// Function: FUN_006cf580
// Address: 006cf580


void __thiscall FUN_006cf580(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int in_stack_00000024;
  undefined1 in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined1 uStack00000034;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  puVar3 = (undefined4 *)0x0;
  if (*(undefined4 **)(param_1 + 0x344) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)**(undefined4 **)(param_1 + 0x344);
  }
  while( true ) {
    if (puVar3 == *(undefined4 **)(param_1 + 0x344)) {
      piVar4 = (int *)FUN_0045baf0(0x38);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&stack0x00000008);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar4 + 5));
        piVar4[2] = in_stack_00000030;
        *piVar4 = param_2;
        *(undefined1 *)(piVar4 + 1) = uStack00000034;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar4 + 5),local_1c);
        *(undefined1 *)(piVar4 + 4) = in_stack_00000028;
        piVar4[3] = in_stack_00000024;
        piVar4[0xd] = in_stack_0000002c;
        *(undefined1 *)((int)piVar4 + 5) = 1;
        *(undefined1 *)(piVar4 + 0xc) = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      }
      iVar1 = *(int *)(param_1 + 0x344);
      iVar2 = *(int *)(iVar1 + 4);
      piVar5 = (int *)FUN_0045baf0(0xc);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar1;
        piVar5[1] = iVar2;
        piVar5[2] = (int)piVar4;
      }
      FUN_0056e820(1);
      *(int **)(iVar1 + 4) = piVar5;
      *(int **)piVar5[1] = piVar5;
      if (((char)piVar4[1] == '\0') || (*(char *)((int)piVar4 + 5) != '\0')) {
        iVar1 = *(int *)(param_1 + 0x350);
        _uStack00000034 = *(int *)(iVar1 + 4);
        piVar5 = (int *)FUN_0045baf0(0xc);
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar1;
          piVar5[1] = _uStack00000034;
          piVar5[2] = (int)piVar4;
        }
        FUN_0056e820(1);
        *(int **)(iVar1 + 4) = piVar5;
        *(int **)piVar5[1] = piVar5;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000008);
      return;
    }
    if (*(int *)puVar3[2] == param_2) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


