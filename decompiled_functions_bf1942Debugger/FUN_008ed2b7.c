/*
 * Program: BF1942_r.exe
 * Function: FUN_008ed2b7
 * Entry: 008ed2b7
 * Naming: address-based
 */


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_008ed2b7(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_1,int param_2)

{
  char cVar1;
  wchar_t *_Dest;
  int *piVar2;
  int in_ECX;
  char *_Source;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [28];
  
  _Dest = (wchar_t *)thunk_FUN_00494ed3(*(int *)(param_2 + 0x14) * 2 + 2);
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    _Source = (char *)(param_2 + 4);
  }
  else {
    _Source = *(char **)(param_2 + 4);
  }
  mbstowcs(_Dest,_Source,*(int *)(param_2 + 0x14) + 1);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20,(ushort *)_Dest);
  thunk_FUN_00494f9e(_Dest);
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(in_ECX + 0x10);
  }
  if (piVar2 != *(int **)(in_ECX + 0x10)) {
    do {
      cVar1 = FUN_008ecf6b(param_2,local_20);
      if (cVar1 != '\0') break;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x10));
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_1,local_20);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return param_1;
}


