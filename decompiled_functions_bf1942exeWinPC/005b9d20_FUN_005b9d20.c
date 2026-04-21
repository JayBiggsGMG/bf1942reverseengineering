// Function: FUN_005b9d20
// Address: 005b9d20


void __thiscall FUN_005b9d20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  local_38 = 0;
  local_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  FUN_005b9a90(param_2,0,0);
  local_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             0x5b9d61;
  puVar1 = (undefined4 *)FUN_0045baf0();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_LAB_00905d1c;
    puVar1[1] = 1;
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 4))();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 != *(int **)(param_1 + 8)) {
    do {
      (**(code **)(*DAT_009a99d4 + 0x30))();
      local_34 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x5b9dba;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,"");
      local_34 = abStack_1c;
      local_38 = 8;
      iVar2 = (**(code **)(*DAT_009a99d4 + 0xb4))(0x80,0x80,1,2);
      if ((int *)piVar4[1] != (int *)0x0) {
        (**(code **)(*(int *)piVar4[1] + 4))();
        piVar4[1] = 0;
      }
      piVar4[1] = iVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &local_38);
      piVar4[2] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *(undefined1 *)(piVar4 + 10) = 0;
      *(undefined1 *)((int)piVar4 + 0x29) = 0;
      *(undefined1 *)((int)piVar4 + 0x2a) = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      piVar4[9] = 0;
      piVar3 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(DAT_00903b54,DAT_00903ad8,0);
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))();
        *piVar4 = 0;
      }
      *piVar4 = (int)piVar3;
      (**(code **)(*piVar3 + 0x40))(1);
      piVar4 = piVar4 + 0x13;
    } while (piVar4 != *(int **)(param_1 + 8));
  }
  return;
}


