/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ad047
 * Entry: 004066db
 * Naming: address-based
 */


void thunk_FUN_004ad047(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  iVar1 = param_1;
  puVar3 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x140) != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x140);
  }
  for (; puVar3 != *(undefined4 **)(in_ECX + 0x140); puVar3 = (undefined4 *)*puVar3) {
    if (puVar3[2] == param_1) {
      thunk_FUN_00498849(&param_1,puVar3);
      break;
    }
  }
  piVar4 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(iVar1);
  if (piVar4 != (int *)0x0) {
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar4 + 0x18))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c,pbVar5);
    piVar4 = (int *)0x0;
    if (*(undefined4 **)(in_ECX + 0x14c) != (undefined4 *)0x0) {
      piVar4 = (int *)**(undefined4 **)(in_ECX + 0x14c);
    }
    if (piVar4 != *(int **)(in_ECX + 0x14c)) {
      do {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_20,
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (piVar4 + 2));
        bVar2 = std::operator==(abStack_20,abStack_3c);
        if (bVar2) {
          thunk_FUN_0042fe8c(&param_1,piVar4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
          break;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)*(int *)(in_ECX + 0x14c));
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  }
  thunk_FUN_004ab460();
  return;
}


