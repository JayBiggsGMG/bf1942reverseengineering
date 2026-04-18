// Function: FUN_00626e20
// Address: 00626e20


void __fastcall FUN_00626e20(undefined4 *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 *puStack_4;
  
  puVar3 = (undefined4 *)param_1[7];
  *param_1 = &PTR_LAB_00916448;
  puStack_4 = param_1;
  if (puVar3 != (undefined4 *)param_1[8]) {
    do {
      (**(code **)(*(int *)*puVar3 + 4))();
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)param_1[8]);
  }
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         param_1[0x18];
  if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             param_1[0x19];
    for (; this != pbVar1; this = this + 0x1c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    }
    FUN_0045bb60(param_1[0x18]);
  }
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x10));
  FUN_006257f0(&puStack_4,*(undefined4 *)param_1[0xe],(undefined4 *)param_1[0xe]);
  FUN_0045bb60(param_1[0xe]);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar3 = (undefined4 *)param_1[0xb];
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar3;
  }
  FUN_00626b90(&puStack_4,uVar2,puVar3);
  FUN_0045bb60(param_1[0xb]);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[7] != 0) {
    FUN_0045bb60(param_1[7]);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  FUN_00626ca0(&puStack_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


