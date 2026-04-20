/*
 * Program: BF1942_r.exe
 * Function: FUN_007038ef
 * Entry: 007038ef
 * Naming: address-based
 */


int FUN_007038ef(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [60];
  undefined1 local_24 [32];
  
  iVar3 = *(int *)(in_ECX + 0x18);
  iVar4 = 0;
  while( true ) {
    if (iVar3 == *(int *)(in_ECX + 0x1c)) {
      FUN_00701efe();
      uVar2 = FUN_00701c2d(param_1,local_24);
      FUN_0070383c(uVar2);
      FUN_0070143a();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      iVar3 = FUN_00700ea6();
      FUN_0070143a();
      return iVar3 + -1;
    }
    cVar1 = FUN_00601d45();
    if (cVar1 != '\0') break;
    iVar3 = iVar3 + 0x3c;
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}


