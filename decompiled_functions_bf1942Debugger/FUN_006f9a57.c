/*
 * Program: BF1942_r.exe
 * Function: FUN_006f9a57
 * Entry: 006f9a57
 * Naming: address-based
 */


undefined1 FUN_006f9a57(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_74,"texture != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendTexture\\TextureManager.cpp");
    FUN_006018db(3,local_3c,0x1a3,local_74);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  }
  FUN_0060207d();
  FUN_00601e9b();
  piVar2 = (int *)FUN_006f8f0f(local_58,local_20,4);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))(0x7a12b);
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(0x7a12c);
    if (piVar3 == (int *)0x0) {
      if ((piVar2 == (int *)0x0) ||
         (piVar3 = (int *)(**(code **)(*DAT_00c4d2a0 + 0xc))(param_1,0,2,0), piVar3 == (int *)0x0))
      {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*piVar2 + 0x1c))(piVar3,param_2);
        (**(code **)(*piVar3 + 4))();
      }
    }
    else {
      uVar1 = (**(code **)(*piVar3 + 0x1c))(param_1,param_2);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  return uVar1;
}


