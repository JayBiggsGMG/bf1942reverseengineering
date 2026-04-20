/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f2a8
 * Entry: 0068f2a8
 * Naming: address-based
 */


void FUN_0068f2a8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  float local_7c;
  float fStack_78;
  float fStack_74;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int *local_8;
  
  iVar1 = thunk_FUN_00494e6c(0xa8);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0068e849();
  }
  *(undefined4 **)(in_ECX + 0x24) = puVar2;
  iVar1 = FUN_0068ba23();
  if (iVar1 != 0) {
    *puVar2 = 0x4b18967f;
    puVar2[1] = 0x4b18967f;
    puVar2[2] = 0x4b18967f;
    puVar2[3] = 0xcb18967f;
    puVar2[4] = 0xcb18967f;
    puVar2[5] = 0xcb18967f;
    *(undefined1 *)(puVar2 + 8) = 1;
    local_8 = *(int **)(param_1 + 4);
    if (local_8 != *(int **)(param_1 + 8)) {
      do {
        iVar1 = *local_8;
        local_14 = *(float *)(iVar1 + 0x5c);
        local_10 = *(float *)(iVar1 + 0x5c);
        local_7c = *(float *)(iVar1 + 0x50) - local_14;
        fStack_78 = *(float *)(iVar1 + 0x54) - local_10;
        fStack_74 = *(float *)(iVar1 + 0x58) - local_10;
        local_2c = local_7c;
        local_28 = fStack_78;
        local_24 = fStack_74;
        local_c = local_10;
        FUN_005ae7be(&local_7c);
        iVar1 = *local_8;
        local_38 = local_14 + *(float *)(iVar1 + 0x50);
        fStack_34 = local_10 + *(float *)(iVar1 + 0x54);
        fStack_30 = local_c + *(float *)(iVar1 + 0x58);
        local_20 = local_38;
        local_1c = fStack_34;
        local_18 = fStack_30;
        FUN_005ae7be(&local_38);
        local_8 = local_8 + 1;
      } while (local_8 != *(int **)(param_1 + 8));
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_70,"Engine\\ToolRayTracer\\RayTracer.cpp");
    iVar1 = FUN_006018db(0,local_70,0x11d,local_54);
    FUN_0068d5e6(&local_38);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Building quadtree, rootnode boundingbox size: ");
    thunk_FUN_0043ce59();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    FUN_0068ed21(in_ECX + 0x14,*(undefined4 *)(in_ECX + 0x24),0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\ToolRayTracer\\RayTracer.cpp");
    iVar1 = FUN_006018db(0,local_54,0x121,local_70);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Quadtree built");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  }
  return;
}


