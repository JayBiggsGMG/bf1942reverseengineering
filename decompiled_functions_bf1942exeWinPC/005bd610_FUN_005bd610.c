// Function: FUN_005bd610
// Address: 005bd610


void __fastcall
FUN_005bd610(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_10 [2];
  undefined4 *local_8;
  undefined4 local_4;
  
  if (*(undefined4 **)(param_1 + 0x38) == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)**(undefined4 **)(param_1 + 0x38);
  }
  if (piVar5 != *(int **)(param_1 + 0x38)) {
    do {
      iVar1 = piVar5[2];
      closesocket(*(SOCKET *)(iVar1 + 0xc));
      *(undefined1 *)(iVar1 + 4) = 1;
      FUN_005bc510();
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(param_1 + 0x38));
  }
  local_8 = (undefined4 *)FUN_0045baf0(0xc);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = local_8;
  }
  if (local_8 + 1 != (undefined4 *)0x0) {
    local_8[1] = local_8;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  local_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar3;
  }
  if (local_8 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *local_8;
  }
  FUN_00485840(uVar2,uVar4,puVar3,local_10[0]);
  puVar3 = local_8;
  if ((local_8 != (undefined4 *)0x0) && (puVar6 = (undefined4 *)*local_8, puVar6 != local_8)) {
    do {
      if (*(char *)(puVar6[2] + 4) != '\0') {
        FUN_00609da0(puVar6 + 2);
        iVar1 = puVar6[2];
        puVar3 = local_8;
        if (iVar1 != 0) {
          FUN_005bc230();
          FUN_0045bb60(iVar1);
          puVar3 = local_8;
        }
      }
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != puVar3);
  }
  if (*(SOCKET *)(param_1 + 0x24) != 0xffffffff) {
    shutdown(*(SOCKET *)(param_1 + 0x24),2);
    closesocket(*(SOCKET *)(param_1 + 0x24));
    puVar3 = local_8;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar3;
  }
  FUN_0078ffe0(local_10,uVar4,puVar3);
  FUN_0045bb60(local_8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x40);
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar3;
  }
  FUN_0078ffe0(local_10,uVar4,puVar3);
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_005bc450(local_10,**(undefined4 **)(param_1 + 0x2c),*(undefined4 **)(param_1 + 0x2c));
  FUN_0045bb60(*(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  return;
}


