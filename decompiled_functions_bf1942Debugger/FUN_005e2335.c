/*
 * Program: BF1942_r.exe
 * Function: FUN_005e2335
 * Entry: 005e2335
 * Naming: address-based
 */


void FUN_005e2335(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *puVar5;
  int *in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_84 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int *local_c;
  int *local_8;
  
  local_c = (int *)param_1[0x18];
  uVar6 = -(uint)(in_ECX != (int *)0x4) & (uint)in_ECX;
  local_8 = *(int **)(uVar6 + 0x60);
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\WorldObjTemplLod\\LodObject.cpp");
    iVar2 = FUN_006018db(4,local_28,0x6f,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No physicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
  if (local_c == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\WorldObjTemplLod\\LodObject.cpp");
    iVar2 = FUN_006018db(4,local_44,0x77,local_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No physicsNodeComp!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  else {
    (**(code **)(*local_c + 0x14))(local_8);
  }
  local_8 = *(int **)(uVar6 + 100);
  if (local_8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\WorldObjTemplLod\\LodObject.cpp");
    local_8 = (int *)in_ECX[0x13];
    local_c = (int *)FUN_006018db(4,local_44,0x7e,local_28);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*local_8 + 0x14))();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x10),
                             "No parent responseComp for:");
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  else {
    (**(code **)(*local_8 + 0x54))();
    (**(code **)(*local_8 + 0x3c))();
  }
  piVar1 = param_1;
  local_8 = (int *)param_1[0x19];
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 0x54))();
    (**(code **)(*local_8 + 0x3c))();
  }
  (**(code **)(*DAT_00c285cc + 0x10))(piVar1);
  (**(code **)(*piVar1 + 0x8c))(uVar6);
  *(byte *)((int)in_ECX + 7) = *(byte *)((int)in_ECX + 7) | 1;
  FUN_005e22d1(&param_1);
  piVar1 = param_1;
  if ((*(byte *)(in_ECX + 1) & 8) != 0) {
    (**(code **)(*param_1 + 0x28))(0x10,0);
  }
  if ((*(byte *)((int)piVar1 + 5) & 8) != 0) {
    (**(code **)(*DAT_00c3b37c + 0x104))(piVar1);
  }
  (**(code **)(*piVar1 + 0x28))(0,0x10000);
  puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
  puVar7 = local_84;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  (**(code **)(*param_1 + 0x74))(local_84);
  (**(code **)(*in_ECX + 0x28))(0x280020,0);
  return;
}


