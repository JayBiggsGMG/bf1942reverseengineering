// Function: FUN_00668d60
// Address: 00668d60


undefined4 __thiscall FUN_00668d60(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  if (*(int *)(param_1 + 0xb8) == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    iVar4 = FUN_005821a0(4,local_f8,0,local_114);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"connection ID must be set");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    return 9;
  }
  if (0x5c0 < param_3 + 9) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114,"");
    iVar4 = FUN_005821a0(4,local_114,0,local_f8);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_dc,"Packet to big %d, packet splitting is not supported.",param_3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    return 0x10;
  }
  puVar2 = *(undefined1 **)(param_1 + 0x58);
  uVar6 = *(uint *)(param_1 + 0x5c) & 0x3f;
  *(uint *)(param_1 + 0x4c) = uVar6;
  *(undefined4 *)(param_1 + 0x48) = 7;
  *(undefined4 *)(param_1 + 0x44) = 7;
  piVar1 = (int *)(param_1 + 0x44);
  *(ushort *)(puVar2 + 1) = (ushort)uVar6 | 0xf000;
  *puVar2 = *(undefined1 *)(param_1 + 0xb8);
  *(short *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0x58)) = (short)param_3;
  iVar4 = *(int *)(param_1 + 0x48) + 2;
  *(int *)(param_1 + 0x48) = iVar4;
  puVar7 = (undefined4 *)(*(int *)(param_1 + 0x58) + iVar4);
  for (uVar6 = param_3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar6 = param_3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *(uint *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_3;
  *piVar1 = *piVar1 + param_3 + 2;
  cVar3 = FUN_00692dc0(piVar1);
  *piVar1 = 0;
  if (cVar3 == '\0') {
    return 0xf;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  return 0;
}


