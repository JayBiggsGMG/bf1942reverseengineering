/*
 * Program: BF1942_r.exe
 * Function: FUN_00712c20
 * Entry: 00712c20
 * Naming: address-based
 */


void FUN_00712c20(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_LAB_00b83938;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\GeomPatchTerrain\\PatchTerrainShader.cpp");
  uVar3 = in_ECX[7];
  iVar1 = FUN_006018db(0,local_3c,0x10e,local_20);
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "PatchShaderBuilder destructor m_shaderMap.sz:");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  piVar2 = *(int **)in_ECX[6];
  if (piVar2 != (int *)in_ECX[6]) {
    do {
      iVar1 = *(int *)((int)piVar2 + 0x28);
      if (iVar1 != 0) {
        FUN_00712504();
        thunk_FUN_00494f3a(iVar1);
      }
      piVar2 = *(int **)in_ECX[6];
    } while (piVar2 != (int *)in_ECX[6]);
  }
  if ((int *)in_ECX[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x8c] + 4))();
  }
  if ((int *)in_ECX[0x8b] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x8b] + 4))();
  }
  if ((int *)in_ECX[0x8a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x8a] + 4))();
  }
  if ((int *)in_ECX[0x89] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x89] + 4))();
  }
  if ((int *)in_ECX[0x88] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x88] + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x80));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x79));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x72));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xf));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  FUN_007125c6();
  FUN_007127e5();
  return;
}


