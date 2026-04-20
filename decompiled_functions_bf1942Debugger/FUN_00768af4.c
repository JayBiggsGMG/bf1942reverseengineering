/*
 * Program: BF1942_r.exe
 * Function: FUN_00768af4
 * Entry: 00768af4
 * Naming: address-based
 */


undefined1 FUN_00768af4(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(in_ECX + 0x44) == 0) || (*(int *)(*(int *)(in_ECX + 0x44) + 0x20) == 0)) ||
     ((*(byte *)(in_ECX + 0x24) & 2) == 0)) {
    if (*(int *)(in_ECX + 0xc) == 0) {
      cVar2 = FUN_0073ad3d(in_ECX + -0x10);
      goto LAB_00768b34;
    }
  }
  else {
    cVar2 = FUN_0073ab59(in_ECX + -0x10);
LAB_00768b34:
    if (cVar2 == '\0') {
      return 0;
    }
  }
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 == (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x24))
                      (*(int **)(in_ECX + 0xc),&local_c,param_1,0);
    if (-1 < iVar3) goto LAB_00768c86;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\RendPCDX8\\PCDX8TextureDepth2D.cpp");
    iVar3 = FUN_006018db(0,local_28,0xf2,local_44);
    uVar4 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x24))
                      (*(int **)(in_ECX + 0xc),&local_c,param_1,0);
    uVar4 = FUN_004b299a(uVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar5 = local_44;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x40))(piVar1,0);
    if (-1 < iVar3) goto LAB_00768c86;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendPCDX8\\PCDX8TextureDepth2D.cpp");
    iVar3 = FUN_006018db(0,local_44,0xee,local_28);
    uVar4 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x40))
                      (*(int **)(in_ECX + 0x10),0,&local_c,param_1,0);
    uVar4 = FUN_004b299a(uVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbVar5 = local_28;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
LAB_00768c86:
  if (*(int *)(in_ECX + 0x44) == 0) {
    FUN_007687c0();
  }
  *param_2 = local_8;
  param_2[1] = local_c;
  return 1;
}


