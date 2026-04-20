/*
 * Program: BF1942_r.exe
 * Function: FUN_0076fe14
 * Entry: 0076fe14
 * Naming: address-based
 */


void FUN_0076fe14(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *_Dst;
  char *pcVar4;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  *in_ECX = param_1;
  uVar2 = FUN_0076dc27();
  in_ECX[4] = uVar2;
  uVar2 = FUN_0076fd57(in_ECX + 1);
  in_ECX[2] = uVar2;
  FUN_00966eec();
  FUN_00967309(&local_8,(int)&param_1 + 2);
  if (param_1._2_2_ != 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"numGroups == 1");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"Engine\\GeomPatchTerrain\\PatchCellGeometry.cpp");
    iVar3 = FUN_006018db(3,local_5c,0x2f7,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "More than one group..");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  in_ECX[4] = *(undefined4 *)(local_8 + 4);
  thunk_FUN_00494f9e(in_ECX[3]);
  _Dst = (void *)thunk_FUN_00494ed3(in_ECX[4] << 1);
  in_ECX[3] = _Dst;
  memcpy(_Dst,*(void **)(local_8 + 8),in_ECX[4] << 1);
  if (local_8 != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  iVar3 = in_ECX[4];
  iVar1 = in_ECX[2];
  FUN_00601cbf(local_40,"Code: %i  Vertices: %i  Indices: %i",*in_ECX,iVar1,iVar3);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,pcVar4);
  FUN_006c7650(local_24,(iVar1 + iVar3) * 2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return;
}


