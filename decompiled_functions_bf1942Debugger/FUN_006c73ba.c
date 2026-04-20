/*
 * Program: BF1942_r.exe
 * Function: FUN_006c73ba
 * Entry: 006c73ba
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_006c73ba(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  char *in_ECX;
  char *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  int local_c;
  uint local_8;
  
  local_8 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,in_ECX);
  bVar1 = std::operator==(local_40,"Texture");
  if (!bVar1) {
    bVar1 = std::operator==(local_40,"VertexBlock");
    if (!bVar1) {
      bVar1 = std::operator==(local_40,"IndexBlock");
      if (!bVar1) {
        bVar1 = std::operator==(local_40,"Animation");
        if (!bVar1) {
          bVar1 = std::operator==(local_40,"Collision");
          if (!bVar1) {
            bVar1 = std::operator==(local_40,"GeometryTemplate");
            if (!bVar1) {
              bVar1 = std::operator==(local_40,"ObjectTemplate");
              if (!bVar1) {
                bVar1 = std::operator==(local_40,"Effect");
                if (!bVar1) {
                  bVar1 = std::operator==(local_40,"ObjectInstance");
                  if (!bVar1) {
                    bVar1 = std::operator==(local_40,"MiscInstances");
                    if (!bVar1) {
                      bVar1 = std::operator==(local_40,"PhysicInstance");
                      if (!bVar1) {
                        bVar1 = std::operator==(local_40,"GeometryInstance");
                        if (!bVar1) {
                          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)&DAT_00b7d494;
                          goto LAB_006c74d7;
                        }
                      }
                    }
                  }
                  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&DAT_00b7d490;
                  goto LAB_006c74d7;
                }
              }
            }
          }
        }
      }
    }
  }
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           &DAT_00b7d48c;
LAB_006c74d7:
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((char *)local_5c,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_40,pbVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  if ((_DAT_00c74ca8 & 1) == 0) {
    _DAT_00c74ca8 = _DAT_00c74ca8 | 1;
    DAT_00c74c9c = param_1._3_1_;
    FUN_006c5cd1();
    _atexit((_func_4879 *)&LAB_00aed472);
  }
  DAT_00c74c98 = &DAT_00c74c9c;
  FUN_006c5c05(&local_c,local_40);
  if (local_c == DAT_00c74ca0) {
    local_8 = 1;
    local_18[0] = param_1._3_1_;
    FUN_006c5d03();
    iVar2 = FUN_006c72a3(local_40);
    FUN_006c6c64(local_18);
  }
  else {
    iVar2 = local_c + 0x28;
  }
  if ((local_8 & 1) != 0) {
    local_8 = local_8 & 0xfffffffe;
    FUN_006c6c14();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,in_EDX);
  FUN_006c5c49(&local_c,local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  if (local_c == *(int *)(iVar2 + 4)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,in_EDX);
    local_8 = local_8 | 6;
    local_24[0] = param_1._3_1_;
    FUN_006c5d35();
    iVar2 = FUN_006c6a8f(local_5c);
    FUN_006c6450(local_24);
  }
  else {
    iVar2 = local_c + 0x28;
  }
  if ((local_8 & 4) != 0) {
    local_8 = local_8 & 0xfffffffb;
    FUN_006c6400();
  }
  if ((local_8 & 2) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  FUN_006c5c8d(&local_c,param_1);
  if (local_c == *(int *)(iVar2 + 4)) {
    puVar3 = (undefined4 *)FUN_006c6291(param_1);
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  else {
    puVar3 = (undefined4 *)(local_c + 0x28);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return puVar3;
}


