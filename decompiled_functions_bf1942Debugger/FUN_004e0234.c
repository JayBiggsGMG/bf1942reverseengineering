/*
 * Program: BF1942_r.exe
 * Function: FUN_004e0234
 * Entry: 004e0234
 * Naming: address-based
 */


void FUN_004e0234(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1a0 [12];
  undefined4 uStack_194;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_190;
  char *pcStack_18c;
  int iStack_188;
  undefined1 *puStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  uint uStack_174;
  uint uStack_170;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  int local_16;
  float local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined1 local_6;
  
  iVar3 = FUN_004dd55a();
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_24,"BFMultiPlayer\\GameServer.cpp");
    uStack_170 = 2;
    uStack_174 = 0x4e045b;
    iVar3 = FUN_006018db();
    uStack_170 = 0x4e046d;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Client not found.");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  else {
    piVar1 = (int *)(iVar3 + 0x164);
    *piVar1 = *piVar1 + 1;
    cVar2 = thunk_FUN_00492947();
    if ((cVar2 == '\0') || (1 < *piVar1)) {
      (**(code **)(*in_ECX + 0x84))();
      uStack_170 = (uint)*(ushort *)(in_ECX + 0x3e);
      uStack_174 = (uint)*(ushort *)(in_ECX + 0x3d);
      uStack_178 = (uint)*(byte *)(in_ECX + 0xfe);
      uStack_17c = 0x4e02b3;
      uStack_17c = FUN_00921ea8();
      iStack_180 = 0x4e02bf;
      iStack_180 = FUN_00921ea8();
      puStack_184 = (undefined1 *)(uint)*(byte *)(in_ECX + 0x1d);
      iStack_188 = param_2;
      pbStack_190 = local_40;
      pcStack_18c = "_ClientID_%d";
      uStack_194 = 0x4e02d7;
      FUN_00601cbf();
      std::operator+(abStack_1a0,
                     (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(in_ECX + 0xeb));
      FUN_0051a5aa(in_ECX + 0x8a,in_ECX + 0x91);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      FUN_004dd622();
      FUN_004df8bb();
      iVar3 = 0;
      if (0 < *(int *)(DAT_00c1c248 + 0x6e8)) {
        do {
          puStack_184 = (undefined1 *)&uStack_17c;
          iStack_188 = 0x4e0341;
          iStack_180 = iVar3;
          thunk_FUN_00471e34();
          puStack_184 = (undefined1 *)0x4e034d;
          iStack_180 = iVar3;
          FUN_00508b16();
          FUN_0051ac35();
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(DAT_00c1c248 + 0x6e8));
      }
      local_18 = (undefined1)in_ECX[0x159];
      local_1c = 0;
      local_17 = *(undefined1 *)((int)in_ECX + 0x565);
      local_16 = in_ECX[0xe4];
      local_24[0] = &PTR_LAB_00b34004;
      local_e = (**(code **)(*in_ECX + 0x118))();
      local_a = FUN_00921ea8();
      local_6 = *(undefined1 *)(DAT_00c1c248 + 0x70e);
      iVar3 = (**(code **)(*in_ECX + 0x84))();
      if ((iVar3 == 2) || (iVar3 = (**(code **)(*in_ECX + 0x84))(), iVar3 == 4)) {
        local_12 = (float)in_ECX[0xa3];
      }
      else {
        iVar3 = (**(code **)(*in_ECX + 0x84))();
        if (iVar3 == 5) {
          local_12 = (float)in_ECX[0xa4];
        }
        else {
          local_12 = (float)in_ECX[0x98];
          if (in_ECX[0x98] < 0) {
            local_12 = local_12 + 4.2949673e+09;
          }
        }
      }
      FUN_0051ac35();
    }
  }
  return;
}


