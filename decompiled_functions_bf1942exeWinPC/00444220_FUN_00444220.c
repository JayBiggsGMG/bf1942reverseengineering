// Function: FUN_00444220
// Address: 00444220


void __fastcall FUN_00444220(int param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [4];
  undefined4 **local_88 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_78 [4];
  undefined4 **local_74 [5];
  uint uStack_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [4];
  undefined4 **ppuStack_58;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [16];
  uint uStack_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  undefined4 uStack_4;
  
  FUN_00583840();
  FUN_006a6ca0(local_8c);
  if (local_74[0] < (undefined4 ***)0x10) {
    local_88[0] = local_88;
  }
  FUN_00580eb0(local_38,"mods/%s/contentCrc32.con",local_88[0]);
  cVar1 = FUN_00583a20(local_38,3,2,0);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
    FUN_00583850();
    return;
  }
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0040c920();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,pbVar2);
  FUN_005838b0(2,0);
  if (uStack_44 < 0x10) {
    ppuStack_58 = &ppuStack_58;
  }
  if (*(uint *)(param_1 + 0x4a4) < 0x10) {
    iVar4 = param_1 + 0x490;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x490);
  }
  FUN_006a6ca0(abStack_78);
  if (uStack_60 < 0x10) {
    local_74[0] = local_74;
  }
  uVar3 = FUN_00580eb0(abStack_24,"game.addContentCrc32 %s %s %s %u\n",local_74[0],iVar4,ppuStack_58
                       ,uStack_4);
  FUN_005839f0(uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_78);
  FUN_00583870();
  *(undefined1 *)(param_1 + 0x14d) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff6c);
  FUN_00583850();
  return;
}


