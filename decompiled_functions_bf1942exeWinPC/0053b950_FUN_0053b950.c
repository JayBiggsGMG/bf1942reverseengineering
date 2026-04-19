// Function: FUN_0053b950
// Address: 0053b950


void __fastcall FUN_0053b950(int param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  int unaff_EBP;
  char *pcVar7;
  int local_118 [5];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_104 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fc [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e0 [224];
  
  if (*(int **)(param_1 + 0x1b4) == (int *)0x0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  local_118[0] = param_1;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0xc))();
  if (iVar4 == DAT_008de478) {
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined4 *)(param_1 + 0x210) = 0;
    return;
  }
  piVar2 = *(int **)(param_1 + 0x1b4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  pcVar7 = "";
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar2 + 0x4c))();
  bVar3 = std::operator!=(pbVar5,pcVar7);
  if (!bVar3) {
    return;
  }
  iVar4 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = 1;
  if (piVar1[0xe7] == 2) goto LAB_0053bb05;
  pcVar7 = "ExpPack";
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0x14))();
  bVar3 = std::operator==(pbVar5,pcVar7);
  if (bVar3) {
LAB_0053bafc:
    iVar4 = piVar1[0xe5] << 1;
  }
  else {
    pcVar7 = "Landmine";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    bVar3 = std::operator==(pbVar5,pcVar7);
    if (bVar3) goto LAB_0053bafc;
    if (piVar2[0x98] == 0) {
      iVar4 = FUN_00804af0();
    }
    else if (piVar2[0x98] == 1) {
      iVar4 = FUN_00804af0();
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_118,"");
      iVar6 = FUN_005821a0(4,local_118,0,abStack_fc);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(abStack_e0,"Indefinitive timeToliveParam");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar5);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 local_118);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fc);
    }
    if (piVar1[0xe8] * piVar1[0xe5] < iVar4) {
      iVar4 = piVar1[0xe8] * piVar1[0xe5];
    }
  }
  iVar4 = iVar4 + 1;
LAB_0053bb05:
  (**(code **)(*DAT_0095f8d4 + 0x50))(*(undefined4 *)(param_1 + 0x1b4),iVar4);
  iVar6 = FUN_0075df60();
  if (iVar6 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104,"");
    iVar6 = FUN_005821a0(4,abStack_104,0,&stack0xfffffee0);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(abStack_e8,"Failed to spawn projectile");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar5);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_104);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffee0);
  }
  else {
    iVar6 = 0;
    if (0 < iVar4) {
      do {
        FUN_00541f50();
        FUN_0048c140(&stack0xfffffed8);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
      *(int *)(unaff_EBP + 0x210) = iVar4;
      *(undefined4 *)(unaff_EBP + 0x214) = 0;
      return;
    }
  }
  *(int *)(param_1 + 0x210) = iVar4;
  *(undefined4 *)(param_1 + 0x214) = 0;
  return;
}


