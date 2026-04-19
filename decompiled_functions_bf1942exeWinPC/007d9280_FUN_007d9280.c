// Function: FUN_007d9280
// Address: 007d9280


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* __thiscall
FUN_007d9280(int param_1,
            basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *param_2,int param_3)

{
  char cVar1;
  wchar_t *_Dest;
  char *_Source;
  int *piVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  _Dest = (wchar_t *)FUN_0045baf0(*(int *)(param_3 + 0x14) * 2 + 2);
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    _Source = (char *)(param_3 + 4);
  }
  else {
    _Source = *(char **)(param_3 + 4);
  }
  mbstowcs(_Dest,_Source,*(int *)(param_3 + 0x14) + 1);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c,(ushort *)_Dest);
  FUN_0045bb60(_Dest);
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  }
  if (piVar2 != *(int **)(param_1 + 0x10)) {
    do {
      cVar1 = FUN_007d9190(param_3,local_1c);
      if (cVar1 != '\0') break;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x10));
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_2,local_1c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c);
  return param_2;
}


