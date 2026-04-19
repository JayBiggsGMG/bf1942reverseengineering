// Function: FUN_006d4c20
// Address: 006d4c20


void __thiscall FUN_006d4c20(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  puVar4 = *(undefined4 **)(param_2 + 4);
  if (puVar4 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*puVar4;
  }
  local_48 = 0;
  if (puVar5 == puVar4) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  local_44 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x20);
  puVar4 = (undefined4 *)(param_1 + 0x138);
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(puVar5 + 2));
    uVar1 = *(undefined4 *)(param_1 + 4);
    iVar2 = *(int *)*puVar4;
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_38);
    (**(code **)(iVar2 + 0x54))(uVar1,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_44,abStack_1c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
    local_48 = local_48 + 1;
    local_44 = local_44 + 0x1c;
    puVar4 = puVar4 + 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    puVar5 = (undefined4 *)*puVar5;
  } while (puVar5 != *(undefined4 **)(param_2 + 4));
  *(int *)(param_1 + 0x14) = local_48;
  return;
}


