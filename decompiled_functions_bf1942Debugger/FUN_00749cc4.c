/*
 * Program: BF1942_r.exe
 * Function: FUN_00749cc4
 * Entry: 00749cc4
 * Naming: address-based
 */


undefined4 FUN_00749cc4(undefined4 param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  uint local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((*(int *)(in_ECX + 0x2c) == 0) &&
     ((**(code **)(**(int **)(in_ECX + 0x30) + 0x18))(), *(int *)(in_ECX + 0x2c) == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_pDX8IndexBuffer!=0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8IndexBlock.cpp");
    FUN_006018db(3,local_3c,0x73,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (param_3 == 0) {
    param_3 = *(uint *)(in_ECX + 0x18);
  }
  if ((*(uint *)(in_ECX + 0x24) & 5) == 0) {
    if ((*(uint *)(in_ECX + 0x24) & 2) == 0) {
      return 1;
    }
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x30) + 0x38))();
    param_2 = uVar2 + param_3;
    local_40 = (**(code **)(**(int **)(in_ECX + 0x30) + 0x3c))();
    *(uint *)(in_ECX + 0x14) = param_3 / *(uint *)(in_ECX + 0x1c);
    if (local_40 < param_3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8IndexBlock.cpp");
      iVar3 = FUN_006018db(0,local_20,0x8a,local_3c);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_5c,
                            "Index block: specified lock size %d bytes exceeded size of buffer = %d bytes"
                            ,param_3,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
      goto LAB_00749ec3;
    }
    piVar1 = *(int **)(in_ECX + 0x2c);
    *(uint *)(in_ECX + 0x18) = param_3;
    if (local_40 < param_2) {
      iVar3 = (**(code **)(*piVar1 + 0x2c))(piVar1,0,param_3,param_1,0x2000);
      if (-1 < iVar3) {
        *(undefined4 *)(in_ECX + 4) = 0;
        uVar2 = *(uint *)(in_ECX + 0x14);
        param_2 = param_3;
LAB_00749f01:
        *(uint *)(in_ECX + 8) = uVar2 - 1;
        (**(code **)(**(int **)(in_ECX + 0x30) + 0x40))(param_2);
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8IndexBlock.cpp");
      iVar3 = FUN_006018db(0,local_20,0x95,local_3c);
      uVar5 = 0x2000;
      uVar2 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x2c))(piVar1,uVar2,param_3,param_1,0x1000);
      if (-1 < iVar3) {
        *(uint *)(in_ECX + 4) = uVar2 / *(uint *)(in_ECX + 0x1c);
        uVar2 = param_2 / *(uint *)(in_ECX + 0x1c);
        goto LAB_00749f01;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8IndexBlock.cpp");
      iVar3 = FUN_006018db(0,local_20,0x9c,local_3c);
      uVar5 = 0x1000;
    }
    uVar5 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))
                      (*(int **)(in_ECX + 0x2c),uVar2,param_3,param_1,uVar5);
  }
  else {
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))
                      (*(int **)(in_ECX + 0x2c),
                       *(int *)(in_ECX + 4) * *(int *)(in_ECX + 0x1c) + param_2,param_3,param_1,0);
    if (-1 < iVar3) {
      return 1;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendPCDX8\\PCDX8IndexBlock.cpp");
    iVar3 = FUN_006018db(0,local_20,0x7c,local_3c);
    uVar5 = (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))
                      (*(int **)(in_ECX + 0x2c),
                       *(int *)(in_ECX + 4) * *(int *)(in_ECX + 0x1c) + param_2,param_3,param_1,0);
  }
  uVar5 = FUN_004b299a(uVar5);
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_5c,uVar5);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
LAB_00749ec3:
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return 0;
}


