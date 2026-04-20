/*
 * Program: BF1942_r.exe
 * Function: FUN_0051fa24
 * Entry: 0051fa24
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0051fa24(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [4];
  undefined4 *local_c;
  undefined4 local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  if (*(int *)(in_ECX + 0x94) != 0) {
    local_c = (undefined4 *)thunk_FUN_0047b0c1();
    local_8 = 0;
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x94) + 0x60))(local_10,1);
    if (cVar1 != '\0') {
      if (local_c == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)*local_c;
      }
      if (puVar3 != local_c) {
        do {
          uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::find((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(puVar3 + 2),"Key: ",0);
          if (uVar2 == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator+=(local_2c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(puVar3 + 2));
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            operator+=(local_2c,"\n");
          }
          puVar3 = (undefined4 *)*puVar3;
        } while (puVar3 != local_c);
      }
    }
    thunk_FUN_004838e0();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  return param_1;
}


