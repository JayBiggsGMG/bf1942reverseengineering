/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bbfb
 * Entry: 0057bbfb
 * Naming: address-based
 */


void FUN_0057bbfb(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int *in_EDX;
  uint uVar3;
  
  if (in_EDX == (int *)0x0) {
    std::operator<<(in_ECX,"NoObject");
  }
  else {
    iVar1 = (**(code **)(*in_EDX + 0x2c))();
    if (*(int *)(iVar1 + 0x14) == 0) {
      uVar3 = in_EDX[0x12];
      this = std::operator<<(in_ECX,"id");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
    }
    else {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*in_EDX + 0x2c))();
      std::operator<<(in_ECX,pbVar2);
    }
  }
  return;
}


