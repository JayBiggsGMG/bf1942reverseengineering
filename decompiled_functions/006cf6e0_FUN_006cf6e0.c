// Function: FUN_006cf6e0
// Address: 006cf6e0


void __thiscall FUN_006cf6e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  puVar3 = (undefined4 *)0x0;
  if (*(undefined4 **)(param_1 + 0x35c) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)**(undefined4 **)(param_1 + 0x35c);
  }
  while( true ) {
    if (puVar3 == *(undefined4 **)(param_1 + 0x35c)) {
      piVar4 = (int *)FUN_0045baf0(0x24);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_1c,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                             *)&stack0x0000000c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                    *)(piVar4 + 2));
        *piVar4 = param_2;
        piVar4[1] = param_3;
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *)(piVar4 + 2),local_1c);
        std::
        basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
        ::
        ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  (local_1c);
      }
      iVar1 = *(int *)(param_1 + 0x35c);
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
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::
      ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                  *)&stack0x0000000c);
      return;
    }
    piVar4 = (int *)puVar3[2];
    if ((*piVar4 == param_2) && (piVar4[1] == param_3)) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)(piVar4 + 2),
              (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *)&stack0x0000000c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            ((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
              *)&stack0x0000000c);
  return;
}


