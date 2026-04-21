// Function: FUN_004fec90
// Address: 004fec90


void __thiscall
FUN_004fec90(int param_1,int param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined4 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  int local_100;
  int local_fc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e8 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  iVar2 = FUN_00612460();
  if (iVar2 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_f8,"HandSign_Freeze");
    iVar2 = FUN_00613870(local_f8,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      iVar2 = FUN_005821a0(4,local_f8,0,local_dc);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "handsign not found");
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      return;
    }
    if (param_2 < 0) {
      param_2 = 0;
    }
    else if (6 < param_2) {
      param_2 = 6;
    }
    FUN_00613480(iVar2 + param_2);
    puVar1 = *(undefined4 **)(param_1 + 0x5a8);
    if (puVar1 == (undefined4 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *puVar1;
    }
    FUN_0078ffe0(&local_100,uVar7,puVar1);
    *(undefined4 *)(param_1 + 0x5a0) = 0;
    uVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (param_3);
    if (uVar3 != 0) {
      pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               operator[](param_3,0);
      local_100 = (int)*pcVar4;
      iVar2 = *(int *)(param_1 + 0x5a8);
      local_fc = *(int *)(iVar2 + 4);
      piVar5 = (int *)FUN_0045baf0(0xc);
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar2;
        piVar5[1] = local_fc;
        piVar5[2] = local_100;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00468bd0(1);
    }
    piVar5 = (int *)FUN_007fd390();
    if (piVar5 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
      iVar2 = FUN_005821a0(4,local_dc,0,local_f8);
      pbVar8 = param_4;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "couldn\'t create tone in speak for:");
      std::operator<<(pbVar6,pbVar8);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    }
    (**(code **)(*piVar5 + 0x60))(param_4,0,0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffefc,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8,"");
    iVar2 = FUN_005821a0(4,abStack_e8,0,&stack0xfffffefc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "TL: BFSoldier Speak??");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e8);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xfffffefc);
  }
  return;
}


