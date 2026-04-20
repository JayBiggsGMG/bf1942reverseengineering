/*
 * Program: BF1942_r.exe
 * Function: FUN_005ef906
 * Entry: 005ef906
 * Naming: address-based
 */


void FUN_005ef906(void)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int *local_8;
  
  DAT_00c6b1d0 = 0;
  DAT_00c7459c = in_ECX;
  if (in_ECX == (int *)0x0) {
    if (DAT_00c6b250 != '\0') {
      iVar7 = (**(code **)(*DAT_00c549c4 + 0x138))();
      if (iVar7 != 0) {
        uVar4 = (**(code **)(*DAT_00c549c4 + 0x13c))();
        if (0x5f < uVar4) goto LAB_005efae4;
      }
      piVar2 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
      (**(code **)(*piVar2 + 0x1f0))(0);
      DAT_00c6b250 = '\0';
      DAT_00c6b270 = 0;
    }
    goto LAB_005efae4;
  }
  local_8 = in_ECX;
  piVar2 = (int *)(**(code **)(*in_ECX + 8))(0x10c926);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))();
  iVar7 = *piVar2;
  if (DAT_00c6b270 == iVar7) goto LAB_005efae4;
  DAT_00c6b270 = iVar7;
  if (DAT_00c7459c == (int *)0x0) {
LAB_005ef9c0:
    if (DAT_00c6b250 != '\0') {
      piVar2 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
      (**(code **)(*piVar2 + 0x1f0))(0);
      DAT_00c6b250 = '\0';
    }
  }
  else {
    (**(code **)(*DAT_00c7459c + 0x10))();
    iVar3 = FUN_0050cb7f();
    if (iVar3 == 0) goto LAB_005ef9c0;
    if (DAT_00c6b250 == '\0') {
      iVar3 = (**(code **)(*DAT_00c549c4 + 0x138))();
      if (iVar3 != 0) {
        uVar4 = (**(code **)(*DAT_00c549c4 + 0x13c))();
        if (0x5f < uVar4) goto LAB_005ef9ea;
      }
      piVar2 = (int *)(**(code **)(*DAT_00c549c4 + 8))(1100000);
      (**(code **)(*piVar2 + 0x1f0))(1);
      DAT_00c6b250 = '\x01';
    }
  }
LAB_005ef9ea:
  iVar3 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar7);
  if (iVar3 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar3 = FUN_006018db(0,local_40,0x52a,local_24);
    uVar5 = (**(code **)(*DAT_00c6b264 + 0x130))(DAT_00c6b264,iVar7);
    uVar5 = FUN_004b299a(uVar5);
    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,uVar5);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    in_ECX = local_8;
  }
LAB_005efae4:
  if (*DAT_00c6b25c == '\0') {
    pcVar1 = DAT_00c6b25c + *(int *)(DAT_00c6b25c + 0x280) * 4 + 0x80;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *DAT_00c6b25c = '\x01';
  }
  *(int **)(DAT_00c6b25c + 0x914) = in_ECX;
  return;
}


