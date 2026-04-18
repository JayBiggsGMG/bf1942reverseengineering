// Function: FUN_00453060
// Address: 00453060


int FUN_00453060(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_3c [8];
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [32];
  undefined4 *local_8;
  undefined4 local_4;
  
  puVar2 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar2;
  }
  if (puVar2 + 1 != (undefined4 *)0x0) {
    puVar2[1] = puVar2;
  }
  local_2c = 0;
  local_30 = puVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,param_1);
  FUN_006a6650(local_34);
  piVar3 = (int *)FUN_00452900(local_3c,local_28);
  iVar1 = *piVar3;
  if (local_8 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *local_8;
  }
  FUN_0078ffe0(&param_1,uVar4,local_8);
  FUN_0045bb60(local_8);
  local_8 = (undefined4 *)0x0;
  local_4 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar2;
  }
  FUN_0078ffe0(&param_1,uVar4,puVar2);
  FUN_0045bb60(local_30);
  return iVar1 + 0x28;
}


