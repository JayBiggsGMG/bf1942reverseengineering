/*
 * Program: BF1942_r.exe
 * Function: FUN_0053172e
 * Entry: 0053172e
 * Naming: address-based
 */


void FUN_0053172e(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  char *pcVar4;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [136];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = 100000.0;
  local_10 = 100000.0;
  local_c = 100000.0;
  local_20 = -100000.0;
  local_1c = -100000.0;
  local_18 = -100000.0;
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x28))();
  local_8 = **(int **)(iVar1 + 4);
  while (local_8 != *(int *)(iVar1 + 4)) {
    if ((*(byte *)((int)*(int **)(local_8 + 0x10) + 6) & 4) != 0) {
      uVar2 = (**(code **)(**(int **)(local_8 + 0x10) + 0x34))();
      thunk_FUN_00425ab5(uVar2);
      if (local_2c <= local_14) {
        local_14 = local_2c;
      }
      if (local_28 <= local_10) {
        local_10 = local_28;
      }
      if (local_24 <= local_c) {
        local_c = local_24;
      }
      if (local_20 < local_2c) {
        local_20 = local_2c;
      }
      if (local_1c < local_28) {
        local_1c = local_28;
      }
      if (local_18 < local_24) {
        local_18 = local_24;
      }
    }
    thunk_FUN_0042936f();
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4,3);
  pcVar4 = " ";
  pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)thunk_FUN_0043ce59();
  std::operator<<(pbVar3,pcVar4);
  thunk_FUN_0043ce59();
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_b4);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_b4);
  return;
}


