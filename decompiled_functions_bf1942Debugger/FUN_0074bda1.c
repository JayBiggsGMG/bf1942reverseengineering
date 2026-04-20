/*
 * Program: BF1942_r.exe
 * Function: FUN_0074bda1
 * Entry: 0074bda1
 * Naming: address-based
 */


undefined4 FUN_0074bda1(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int *piVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    if ((*(int *)(in_ECX + 0x2c) == 0) && (cVar1 = FUN_0073af1d(in_ECX), cVar1 == '\0')) {
      return 0;
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x20) + 0x10) + 0x20))();
    if ((iVar2 == 0) && (cVar1 = FUN_0073b3bf(*(undefined4 *)(in_ECX + 0x20)), cVar1 == '\0')) {
      return 0;
    }
    uVar3 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x20) + 0x10) + 0x20))();
    *(undefined4 *)(in_ECX + 0x24) = uVar3;
  }
  if ((((*(byte *)(in_ECX + 0x40) & 2) != 0) && (*(int *)(in_ECX + 0x30) == 0)) &&
     (cVar1 = FUN_0073ab59(in_ECX), cVar1 == '\0')) {
    return 0;
  }
  piVar5 = *(int **)(in_ECX + 0x30);
  if (piVar5 == (int *)0x0) {
    if ((*(int *)(in_ECX + 0x20) == 0) || (piVar5 = *(int **)(in_ECX + 0x24), piVar5 == (int *)0x0))
    {
      piVar5 = *(int **)(in_ECX + 0x2c);
      if (param_4 != 1) {
        iVar2 = (**(code **)(*piVar5 + 0x40))(piVar5,param_1,&local_c,param_2,0);
        if (-1 < iVar2) goto LAB_0074c101;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
        iVar2 = FUN_006018db(0,local_28,0x1aa,local_44);
        piVar5 = *(int **)(in_ECX + 0x2c);
        goto LAB_0074c0ad;
      }
      iVar2 = (**(code **)(*piVar5 + 0x40))(piVar5,param_1,&local_c,param_2,0x10);
      if (-1 < iVar2) goto LAB_0074c101;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
      iVar2 = FUN_006018db(0,local_28,0x1a6,local_44);
      piVar5 = *(int **)(in_ECX + 0x2c);
      uVar3 = 0x10;
      goto LAB_0074c0ae;
    }
    if (param_4 == 1) {
      iVar2 = (**(code **)(*piVar5 + 0x40))
                        (piVar5,*(undefined4 *)(in_ECX + 0x28),param_1,&local_c,param_2,0x10);
      if (-1 < iVar2) goto LAB_0074c101;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
      iVar2 = FUN_006018db(0,local_28,0x19b,local_44);
      uVar3 = 0x10;
    }
    else {
      iVar2 = (**(code **)(*piVar5 + 0x40))
                        (piVar5,*(undefined4 *)(in_ECX + 0x28),param_1,&local_c,param_2,0);
      if (-1 < iVar2) goto LAB_0074c101;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
      iVar2 = FUN_006018db(0,local_28,0x19f,local_44);
      uVar3 = 0;
    }
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x40))
                      (*(int **)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),param_1,&local_c,
                       param_2,uVar3);
LAB_0074c0be:
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar4 = local_44;
  }
  else {
    if (param_4 != 1) {
      iVar2 = (**(code **)(*piVar5 + 0x40))(piVar5,param_1,&local_c,param_2,0);
      if (-1 < iVar2) goto LAB_0074c101;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
      iVar2 = FUN_006018db(0,local_28,0x194,local_44);
      piVar5 = *(int **)(in_ECX + 0x30);
LAB_0074c0ad:
      uVar3 = 0;
LAB_0074c0ae:
      uVar3 = (**(code **)(*piVar5 + 0x40))(piVar5,param_1,&local_c,param_2,uVar3);
      goto LAB_0074c0be;
    }
    iVar2 = (**(code **)(*piVar5 + 0x40))(piVar5,param_1,&local_c,param_2,0x10);
    if (-1 < iVar2) goto LAB_0074c101;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    iVar2 = FUN_006018db(0,local_44,400,local_28);
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x30) + 0x40))
                      (*(int **)(in_ECX + 0x30),param_1,&local_c,param_2,0x10);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbVar4 = local_28;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
LAB_0074c101:
  if (*(int *)(in_ECX + 0xac) == 0) {
    FUN_0074b6eb();
  }
  *param_3 = local_8;
  param_3[1] = local_c;
  return 1;
}


