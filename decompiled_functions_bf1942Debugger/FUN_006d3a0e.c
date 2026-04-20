/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3a0e
 * Entry: 006d3a0e
 * Naming: address-based
 */


void FUN_006d3a0e(void)

{
  void *_Dst;
  undefined4 *in_ECX;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_LAB_00b7db94;
  if (in_ECX[9] != 0) {
    _Dst = (void *)thunk_FUN_00494ed3(in_ECX[6] * in_ECX[7]);
    memcpy(_Dst,(void *)in_ECX[9],in_ECX[6] * in_ECX[7]);
    iVar1 = 3;
    do {
      FUN_006d2f94(in_ECX[6],in_ECX[7]);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    uVar2 = in_ECX[7];
    pvVar3 = _Dst;
    std::operator+(local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             *)&DAT_00c1d5cc);
    FUN_006d31ef(uVar2,pvVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    thunk_FUN_00494f3a(_Dst);
    thunk_FUN_00494f3a(in_ECX[9]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe));
  FUN_006d3726();
  return;
}


