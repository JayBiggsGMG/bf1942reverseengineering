/*
 * Program: BF1942_r.exe
 * Function: FUN_004efe20
 * Entry: 004efe20
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004efe20(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  int in_ECX;
  char *pcVar10;
  undefined1 local_78 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  undefined4 local_50;
  int local_4c;
  uint local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined8 local_c;
  
  local_48 = FUN_00603914(0xc);
  local_4c = FUN_00603842();
  local_50 = FUN_00603b1a(0x20);
  uVar1 = FUN_00603ada();
  *(undefined1 *)(in_ECX + 0x118) = uVar1;
  FUN_006043e2();
  FUN_00604ab7();
  FUN_0060339e(local_78);
  uVar3 = FUN_00603914(0x10);
  if (*(char *)(param_1 + 0x20) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"BFMultiPlayer\\GhostManager.cpp");
    iVar4 = FUN_006018db();
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf();
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbVar5 = local_28;
    goto LAB_004eff0e;
  }
  local_c._0_5_ = CONCAT14(1,(uint)local_c);
  if ((((DAT_00c3b260 == '\0') && (iVar4 = *(int *)(in_ECX + 0xe4), iVar4 != 0)) &&
      (*(char *)(iVar4 + 0xa9) == '\0')) &&
     ((*(int *)(iVar4 + 0xa4) != 0 &&
      (*(short *)(*(int *)(*(int *)(iVar4 + 0xa4) + 0x68) + 4) == (short)uVar3)))) {
    local_c = (double)CONCAT35(local_c._5_3_,(uint5)(uint)local_c);
  }
  iVar4 = (**(code **)(*DAT_00c54380 + 0x24))(uVar3);
  if (iVar4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"BFMultiPlayer\\GhostManager.cpp");
    uVar7 = FUN_006018db();
    local_c = (double)CONCAT44(uVar7,(uint)local_c);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_6c,"Control object not found!!! id %d",uVar3 & 0xffff);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c._4_4_ + 0x40),
                    pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    goto LAB_004f0236;
  }
  cVar2 = FUN_00603ada();
  if (cVar2 == '\0') {
    uVar6 = FUN_00603914(3);
    if (*(char *)(param_1 + 0x20) == '\0') {
      if (7 < uVar6) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"BFMultiPlayer\\GhostManager.cpp");
        iVar4 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Invalid server baseLineIndex");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      (**(code **)(*DAT_00c54380 + 0x34))
                (param_1,uVar3,(float)((float10)*(double *)(in_ECX + 0x78) * (float10)1000.0),
                 (int)((ulonglong)local_c >> 0x20),1);
      cVar2 = (**(code **)(*DAT_00c54380 + 0x40))(uVar6 * 0x402 + *(int *)(in_ECX + 0xd8));
      if (cVar2 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"BFMultiPlayer\\GhostManager.cpp");
        iVar4 = FUN_006018db();
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Failed to get baseLine");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        return 0;
      }
      goto LAB_004effdd;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"BFMultiPlayer\\GhostManager.cpp");
  }
  else {
    FUN_00603914(3);
    if (*(char *)(param_1 + 0x20) == '\0') {
      (**(code **)(*DAT_00c54380 + 0x4c))();
LAB_004effdd:
      if (*(char *)(param_1 + 0x20) == '\0') {
LAB_004f0236:
        piVar8 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c2);
        local_c = _DAT_00c4d080;
        if ((piVar8 != (int *)0x0) && (cVar2 = (**(code **)(*piVar8 + 0xa0))(), cVar2 == '\0')) {
          return 0;
        }
        if (local_c != _DAT_00c4d080) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"BFMultiPlayer\\GhostManager.cpp");
          iVar4 = FUN_006018db(2,local_28,0x493,local_44);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_6c,"Corrected time differs %f %f delta %f",local_c,
                                _DAT_00c4d080,_DAT_00c4d080 - local_c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
        iVar4 = FUN_00603842();
        uVar3 = iVar4 - local_4c;
        if (uVar3 != local_48) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"BFMultiPlayer\\GhostManager.cpp");
          iVar4 = FUN_006018db(4,local_28,0x4a1,local_44);
          pcVar10 = " indicated size ";
          uVar6 = local_48;
          pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar4 + 0x40),"Size differs bits read ");
          pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar3)
          ;
          pbVar9 = std::operator<<(pbVar9,pcVar10);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
        return 1;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BFMultiPlayer\\GhostManager.cpp");
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BFMultiPlayer\\GhostManager.cpp");
    }
  }
  iVar4 = FUN_006018db();
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  pbVar5 = local_44;
LAB_004eff0e:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar5);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return 0;
}


