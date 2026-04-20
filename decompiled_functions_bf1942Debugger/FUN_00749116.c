/*
 * Program: BF1942_r.exe
 * Function: FUN_00749116
 * Entry: 00749116
 * Naming: address-based
 */


uint FUN_00749116(int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint extraout_EAX;
  int *in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"streamer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8VertexBlock.cpp");
    FUN_006018db(3,local_3c,0x100,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  param_1 = (int *)0x0;
  cVar3 = (**(code **)(*in_ECX + 0x68))(&param_1,0,0);
  piVar2 = param_2;
  if (cVar3 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendPCDX8\\PCDX8VertexBlock.cpp");
    iVar4 = FUN_006018db(4,local_20,0x108,local_3c);
    pcVar5 = "doCaching1";
  }
  else {
    if (param_1 != (int *)0x0) {
      if (param_3 == '\0') {
        (**(code **)(*piVar1 + 0x1c))(param_1,*param_2,in_ECX[7]);
      }
      else {
        (**(code **)(*piVar1 + 0x18))();
      }
      iVar4 = in_ECX[7];
      *piVar2 = *piVar2 + iVar4;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendPCDX8\\PCDX8VertexBlock.cpp");
    iVar4 = FUN_006018db(4,local_20,0x10e,local_3c);
    pcVar5 = "doCaching2";
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pcVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return extraout_EAX & 0xffffff00;
}


