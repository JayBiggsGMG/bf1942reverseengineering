/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2fa8
 * Entry: 008e2fa8
 * Naming: address-based
 */


void FUN_008e2fa8(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  int local_30 [3];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18 [3];
  int local_c;
  int local_8;
  
  local_c = 0x100000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_4c,"AIPathFinding\\SearchTasks.cpp");
  iVar2 = FUN_006018db(0,local_4c,0xf9,local_68);
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_84,"TaskGetStrategicCellInfoNo::execute() %d %d",
                        *(undefined4 *)(in_ECX + 0x1e4),*(int *)(in_ECX + 0x1f0));
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  iVar2 = *(int *)(in_ECX + 0x1e4);
  if ((iVar2 < 0) || (*(int *)(in_ECX + 0x1f0) < 0)) {
    *(undefined4 *)(in_ECX + 0x1e4) = 0xffffffff;
    local_8 = 0;
    do {
      iVar2 = local_8;
      FUN_0089f3f7(in_ECX + 0x38);
      cVar1 = FUN_0089f136(iVar2);
      if ((cVar1 != '\0') && ((*(uint *)(in_ECX + 0x1e8) & 1 << ((byte)local_8 & 0x1f)) == 0)) {
        puVar4 = (undefined4 *)FUN_008a0d55(local_18,in_ECX + 0x38,local_8);
        local_24 = *puVar4;
        uStack_20 = puVar4[1];
        uStack_1c = puVar4[2];
        iVar2 = local_8;
        FUN_0089f3f7(in_ECX + 0x38);
        uVar5 = FUN_008dc149(iVar2);
        FUN_008d40ce(uVar5);
        iVar2 = FUN_008e2c67(in_ECX + 0x38);
        if (iVar2 < local_c) {
          local_c = FUN_008e2c67(in_ECX + 0x38);
          *(int *)(in_ECX + 0x1e4) = local_8;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < 4);
    iVar2 = *(int *)(in_ECX + 0x1e4);
    if (-1 < iVar2) {
      *(uint *)(in_ECX + 0x1e8) = *(uint *)(in_ECX + 0x1e8) | 1 << ((byte)iVar2 & 0x1f);
      FUN_0089f3f7((uint *)(in_ECX + 0x38));
      uVar5 = FUN_008dc149(iVar2);
      FUN_008d40ce(uVar5);
      local_18[1] = 0;
      local_18[0] = *(uint *)(in_ECX + 0x38) & 0xffffffc0;
      local_18[2] = *(uint *)(in_ECX + 0x40) & 0xffffffc0;
      local_30[1] = 0;
      local_30[0] = local_18[0] + 0x40;
      local_30[2] = local_18[2] + 0x40;
      FUN_008e294c(*(undefined4 *)(in_ECX + 0x44),in_ECX + 0x38,&local_24,in_ECX + 0x38,0,
                   in_ECX + 0x1f0,local_18,local_30,*(undefined4 *)(in_ECX + 0x1ec));
      FUN_008e27a2(in_ECX + 0x48,0,0,0);
      FUN_008e27be(0,0);
      return;
    }
  }
  **(int **)(in_ECX + 0x1e0) = iVar2;
  return;
}


