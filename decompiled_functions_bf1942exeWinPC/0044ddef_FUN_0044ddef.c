// Function: FUN_0044ddef
// Address: 0044ddef


undefined4 FUN_0044ddef(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint unaff_EBP;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000014);
  SetErrorMode(1);
  do {
    if ((param_2 == 0) || ((uint)(param_3 - param_2) <= unaff_EBP)) {
      SetErrorMode(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000014);
      if (param_2 != 0) {
        FUN_0045bb60(param_2);
      }
      return 0;
    }
    sprintf(&stack0x00000070,"%c:\\setup.ini",(int)*(char *)(param_2 + unaff_EBP));
    GetPrivateProfileStringA
              ("Startup","ProductGUID","default",&stack0x00000030,0x40,&stack0x00000070);
    iVar2 = 0x25;
    bVar5 = true;
    pcVar3 = &stack0x00000030;
    pcVar4 = "698D7E61-E4BF-4CA6-8A09-CF6BDBFDEF65";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
LAB_0044de7e:
      SetErrorMode(0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000014);
      FUN_0045bb60(param_2);
      return 1;
    }
    cVar1 = FUN_00459c90();
    if (cVar1 != '\0') goto LAB_0044de7e;
    unaff_EBP = unaff_EBP + 1;
  } while( true );
}


