/*
 * Program: BF1942_r.exe
 * Function: FUN_0072debe
 * Entry: 0072debe
 * Naming: address-based
 */


void FUN_0072debe(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar3 = param_2;
  in_ECX[0xc] = (int)param_1;
  in_ECX[0xb] = (int)param_2;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)in_ECX[2];
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 8))(0x10c908);
    if (piVar1 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"dx8tex != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      FUN_006018db(3,local_3c,0x61,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0x28))(0);
  }
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 8))(0x10c980);
    if (piVar2 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"dx8depth != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
      FUN_006018db(3,local_20,0x6c,local_3c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    param_2 = (int *)(**(code **)(*piVar2 + 0x20))();
  }
  in_ECX[0xc] = (int)param_1;
  in_ECX[0xb] = (int)piVar3;
  piVar3 = (int *)(**(code **)(*in_ECX + 0x1c4))();
  iVar4 = (**(code **)(*piVar3 + 0x7c))(piVar3,piVar1,param_2);
  if (iVar4 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendPCDX8\\PCDX8RendererDraw.cpp");
    piVar3 = (int *)(**(code **)(*in_ECX + 0x1c4))();
    iVar4 = FUN_006018db(0,local_20,0x76,local_3c);
    uVar5 = (**(code **)(*piVar3 + 0x7c))(piVar3,piVar1,param_2);
    uVar5 = FUN_004b299a(uVar5);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,uVar5);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


