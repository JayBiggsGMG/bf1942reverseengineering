/*
 * Program: BF1942_r.exe
 * Function: FUN_0076ba78
 * Entry: 0076ba78
 * Naming: address-based
 */


void FUN_0076ba78(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  uint uVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  local_8 = 0;
  iVar2 = FUN_0050cb7f();
  if (iVar2 != 0) {
    do {
      iVar2 = FUN_0076b420(*(undefined4 *)(*(int *)(in_ECX + 0x1c) + local_8 * 4));
      puVar1 = *(undefined4 **)(iVar2 + 4);
      if (puVar1 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)*puVar1;
      }
      if (puVar5 != puVar1) {
        do {
          local_c = (**(code **)(*(int *)puVar5[2] + 4))();
          if (local_c != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_44,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_28,"Engine\\RendDX8\\DX8BlockCluster.cpp");
            iVar3 = FUN_006018db(4,local_28,0x4a,local_44);
            iVar6 = local_c;
            this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"vertexBlockMapper release error:");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar6);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          }
          puVar5 = (undefined4 *)*puVar5;
        } while (puVar5 != *(undefined4 **)(iVar2 + 4));
      }
      local_8 = local_8 + 1;
      uVar4 = FUN_0050cb7f();
    } while (local_8 < uVar4);
  }
  return;
}


