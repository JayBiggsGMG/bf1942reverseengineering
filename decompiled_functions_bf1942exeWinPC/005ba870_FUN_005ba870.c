// Function: FUN_005ba870
// Address: 005ba870


float10 FUN_005ba870(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [28];
  char local_80 [128];
  
  iVar4 = 0;
  do {
    iVar3 = iVar4;
    iVar4 = iVar3 + 1;
    sprintf(local_80,"brush%d",iVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c,local_80);
    FUN_0040fad0();
    FUN_005b9ed0();
    FUN_0062ebd0();
    cVar2 = FUN_00630030(local_9c);
    if (cVar2 == '\0') {
      bVar1 = false;
    }
    else {
      FUN_0040fad0();
      cVar2 = FUN_005ba4d0();
      if (cVar2 == '\0') {
        bVar1 = false;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &DAT_009abaf8,local_9c);
        DAT_009ab94e = 1;
        bVar1 = true;
      }
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
  } while (bVar1);
  return (float10)iVar3;
}


