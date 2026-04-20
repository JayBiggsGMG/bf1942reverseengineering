/*
 * Program: BF1942_r.exe
 * Function: FUN_005d981f
 * Entry: 005d981f
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d981f(int param_1,undefined4 param_2,char param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [16];
  undefined1 local_14 [12];
  uint local_8;
  
  uVar3 = FUN_00603842();
  uVar7 = 0;
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  local_8 = 0;
  if (*(char *)(in_ECX + 0x1d) != '\0') {
    *(undefined1 *)(in_ECX + 0x1d) = 0;
    param_3 = '\x01';
  }
  if (param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x24) == 0) {
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 1;
  }
  else {
    if (*(int *)(in_ECX + 0x24) == 0x10) {
      *(uint *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1U & 0xf;
      *(undefined4 *)(in_ECX + 0x24) = 0xf;
    }
    uVar2 = *(uint *)(in_ECX + 0x28);
    uVar7 = uVar2 + 1 & 0xf;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    *(uint *)(in_ECX + 0x28) = uVar7;
    if (uVar2 != uVar7) {
      memcpy((void *)(*(int *)(in_ECX + 0x4c) + uVar7 * 0x14),
             (void *)(*(int *)(in_ECX + 0x4c) + uVar2 * 0x14),0x14);
    }
  }
  iVar8 = uVar7 * 0x14;
  *(undefined4 *)(iVar8 + *(int *)(in_ECX + 0x4c)) = param_2;
  FUN_006034c9(&local_8,2);
  if ((local_8 & 1) != 0) {
    puVar4 = (undefined4 *)FUN_00604840(local_14);
    puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 8 + iVar8);
    *puVar1 = *puVar4;
    puVar1[1] = puVar4[1];
    puVar1[2] = puVar4[2];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\WorldObjTemplNetwork\\ObjectiveNetworkable.cpp");
    iVar5 = FUN_006018db(0,local_24,0xbf,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "Reading full vector: ");
    thunk_FUN_0043ce59();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  if ((local_8 & 2) != 0) {
    fVar9 = (float10)FUN_006045fc(5,0x3f800000);
    *(float *)(*(int *)(in_ECX + 0x4c) + 4 + iVar8) = (float)fVar9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\WorldObjTemplNetwork\\ObjectiveNetworkable.cpp");
    iVar5 = FUN_006018db(0,local_40,0xc2,local_24);
    fVar10 = *(float *)(*(int *)(in_ECX + 0x4c) + 4 + iVar8);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                           "Reading completion: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,fVar10);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\WorldObjTemplNetwork\\ObjectiveNetworkable.cpp");
    iVar5 = FUN_006018db(4,local_40,199,local_24);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,"error reading data");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  iVar5 = FUN_00603842();
  _DAT_00c4cad4 = _DAT_00c4cad4 + (iVar5 - *(int *)(in_ECX + 0x30));
  if (local_8 != 0) {
    if ((local_8 & 1) != 0) {
      uVar3 = thunk_FUN_004274dd();
      thunk_FUN_004a0cb6(uVar3);
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 8 + iVar8);
      FUN_005d0bd3(*puVar1,puVar1[1],puVar1[2]);
    }
    if ((local_8 & 2) != 0) {
      *(undefined4 *)(*(int *)(in_ECX + 0x3c) + 0x11c) =
           *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 4 + iVar8);
    }
  }
  return;
}


