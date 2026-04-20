/*
 * Program: BF1942_r.exe
 * Function: FUN_0064756c
 * Entry: 0064756c
 * Naming: address-based
 */


void FUN_0064756c(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  char local_7c [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  thunk_FUN_0042aa27();
  iVar1 = thunk_FUN_00494e6c(0xa4);
  if (iVar1 == 0) {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  else {
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00646b79();
  }
  *(float *)(this + 0x94) =
       *(float *)(in_ECX + 0x2c) - (float)*(int *)(in_ECX + 0x24) * *(float *)(in_ECX + 0x30);
  sprintf(local_7c,"cloud_%d",*(undefined4 *)(in_ECX + 0x24));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_7c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_006460d4(5);
  FUN_006460e6(6);
  FUN_0064702d();
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(in_ECX + 0x28);
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(in_ECX + 0x28)
       = this;
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(in_ECX + 0x1c)
       = this;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Cloud");
  piVar2 = (int *)(**(code **)(*DAT_00c54450 + 0x14))(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (piVar2 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\FxVisual\\NewSky.cpp");
    iVar1 = FUN_006018db(2,local_20,0xaf,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Couldn\'t find sky geometry template!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x18))();
    FUN_005acd07(uVar3);
  }
  return;
}


