// Function: FUN_00697720
// Address: 00697720


void __thiscall
FUN_00697720(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_3c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [32];
  
  *param_1 = param_2;
  piVar1 = (int *)param_1[5];
  local_3c = 0;
  param_1[1] = param_3;
  if (piVar1 != (int *)0x0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
      param_1[5] = 0;
    }
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 4))();
      param_1[5] = 0;
    }
    param_1[5] = 0;
  }
  if (param_4 != (char *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,param_4);
    piVar1 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_20,"defaultTexture");
    piVar2 = (int *)(**(code **)(*DAT_009a99d8 + 0x10))(abStack_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    if ((piVar2 != piVar1) && (piVar1 != (int *)0x0)) {
      (**(code **)(*DAT_009a99d4 + 0xc4))(piVar1);
      uVar3 = (**(code **)(*piVar1 + 8))(DAT_00903a78);
      if ((int *)param_1[5] != (int *)0x0) {
        (**(code **)(*(int *)param_1[5] + 4))();
        param_1[5] = 0;
      }
      param_1[5] = uVar3;
    }
  }
  return;
}


