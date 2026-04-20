/*
 * Program: BF1942_r.exe
 * Function: FUN_0080ebbd
 * Entry: 0080ebbd
 * Naming: address-based
 */


void FUN_0080ebbd(char *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar9;
  undefined *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = DAT_00d34f44;
  piVar1 = DAT_00d34f40;
  if ((DAT_00d34f44 == (int *)0x0) || (DAT_00d34f40 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIConsole.cpp");
    iVar5 = FUN_006018db(2,local_20,0x41a,local_3c);
    pcVar4 = "Error while setSmoothing: No active pathfinding";
LAB_0080ed91:
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pcVar4);
  }
  else {
    pcVar4 = (char *)(**(code **)(*DAT_00d34f40 + 0xc))();
    if (pcVar4 <= param_1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AI\\AIConsole.cpp");
      iVar5 = FUN_006018db(2,local_3c,0x420,local_20);
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                               "Invalid vehicle number: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,(uint)param_1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      this = local_20;
      goto LAB_0080edb4;
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AI\\AIConsole.cpp");
      iVar5 = FUN_006018db(2,local_20,0x426,local_3c);
      pcVar4 = "Vehicle is not used";
      goto LAB_0080ed91;
    }
    pcVar4 = param_1;
    uVar7 = (**(code **)(*piVar1 + 0x40))();
    if ((uVar7 <= param_2) && (uVar7 = (**(code **)(*piVar1 + 0x44))(param_1), param_2 <= uVar7)) {
      (**(code **)(*piVar2 + 0x4c))(param_1,param_2);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIConsole.cpp");
    iVar5 = FUN_006018db(2,local_20,0x42c,local_3c);
    puVar10 = &DAT_00b67038;
    pcVar9 = param_1;
    uVar8 = (**(code **)(*piVar1 + 0x44))();
    uVar7 = (**(code **)(*piVar1 + 0x40))(param_1,&DAT_00af4c58,uVar8);
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "SmoothingLevel out of bounds, [");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar7);
    pbVar6 = std::operator<<(pbVar6,pcVar9);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar6,(uint)puVar10);
    std::operator<<(pbVar6,pcVar4);
  }
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  this = local_3c;
LAB_0080edb4:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


