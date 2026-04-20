/*
 * Program: BF1942_r.exe
 * Function: FUN_004f6d10
 * Entry: 004f6d10
 * Naming: address-based
 */


undefined4 FUN_004f6d10(char *param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int *piVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  uint uVar10;
  int iVar11;
  int in_ECX;
  float *pfVar12;
  int *piVar13;
  uint uVar14;
  float10 fVar15;
  char *pcVar16;
  double dVar17;
  char *pcVar18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  int local_60 [7];
  int local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  float local_8;
  
  if (*(int *)(in_ECX + 0x44) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\ClientConnection.cpp");
    uVar2 = *(undefined4 *)(in_ECX + 0x88);
    iVar6 = FUN_006018db();
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_7c,"Conn %d: PacketStatusQueue empty",uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    return 0;
  }
  local_44 = in_ECX + 0x34;
  piVar8 = (int *)FUN_004f674f();
  cVar5 = *(char *)(in_ECX + 0x147);
  piVar13 = local_60;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar13 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar13 = piVar13 + 1;
  }
  *(char *)piVar13 = (char)*piVar8;
  if (cVar5 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"BFMultiPlayer\\ClientConnection.cpp");
    uVar14 = *(uint *)(in_ECX + 0x44);
    iVar6 = FUN_006018db(0,local_40,0x1c1,local_24);
    cVar5 = *param_1;
    pcVar18 = " pqSz ";
    pcVar16 = " status ";
    pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "rcvd not for ");
    pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,local_60[0])
    ;
    pbVar9 = std::operator<<(pbVar9,pcVar16);
    pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,(bool)cVar5)
    ;
    pbVar9 = std::operator<<(pbVar9,pcVar18);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar14);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  uVar14 = 0;
  iVar6 = FUN_004f5db8();
  if (iVar6 != 0) {
    do {
      bVar4 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x4c) + uVar14 * 4) + 0xc))();
      if ((1 << (bVar4 & 0x1f) & (uint)local_60[3] >> 0x19 & 0x3f) != 0) {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x4c) + uVar14 * 4) + 0x18))();
      }
      uVar14 = uVar14 + 1;
      uVar10 = FUN_004f5db8();
    } while (uVar14 < uVar10);
  }
  if (*param_1 != '\0') {
    iVar6 = 0x20;
    *(float *)(in_ECX + 0x90 + *(int *)(in_ECX + 0x110) * 4) =
         (float)*(int *)(in_ECX + 0x148) * 0.001;
    *(int *)(in_ECX + 0x110) = *(int *)(in_ECX + 0x110) + 1;
    if (0x1f < *(int *)(in_ECX + 0x110)) {
      param_1 = (char *)0x0;
      fVar3 = 0.0;
      pfVar12 = (float *)(in_ECX + 0x90);
      local_8 = 0.0;
      fVar1 = 1.5;
      do {
        if (*pfVar12 < 1.5) {
          param_1 = (char *)((int)param_1 + 1);
          fVar3 = *pfVar12 + fVar3;
          if (local_8 < *pfVar12) {
            local_8 = *pfVar12;
          }
          if (*pfVar12 < fVar1) {
            fVar1 = *pfVar12;
          }
        }
        pfVar12 = pfVar12 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (0 < (int)param_1) {
        *(double *)(in_ECX + 0x118) =
             (double)((fVar3 / (float)(int)param_1 + (float)*(double *)(in_ECX + 0x118)) * 0.5);
      }
      iVar6 = _finite(*(double *)(in_ECX + 0x118));
      if (iVar6 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"BFMultiPlayer\\ClientConnection.cpp");
        iVar6 = FUN_006018db(2,local_40,0x1f0,local_24);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                        "infinite averageRoundtripTime");
LAB_004f6fc4:
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        return 0;
      }
      *(int *)(in_ECX + 0x114) = *(int *)(in_ECX + 0x114) + 1;
      *(undefined4 *)(in_ECX + 0x110) = 0;
      if ((*(int **)(in_ECX + 4) != (int *)0x0) &&
         (cVar5 = (**(code **)(**(int **)(in_ECX + 4) + 0x50))(), cVar5 == '\0')) {
        iVar6 = *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x180) + 8);
        fVar1 = (float)iVar6;
        if (iVar6 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        *(int *)(in_ECX + 0x170) = *(int *)(in_ECX + 0x170) + 1;
        *(float *)(in_ECX + 0x16c) = fVar1 + *(float *)(in_ECX + 0x16c);
      }
      if (7 < *(int *)(in_ECX + 0x114)) {
        if (((*(int **)(in_ECX + 4) != (int *)0x0) &&
            (cVar5 = (**(code **)(**(int **)(in_ECX + 4) + 0x50))(), cVar5 == '\0')) &&
           (DAT_00bfc708 != '\0')) {
          fVar15 = (float10)FUN_00602944();
          *(double *)(in_ECX + 0x150) = (double)fVar15;
          iVar6 = FUN_00921ea8();
          *(undefined4 *)(in_ECX + 0x158) = 0;
          *(float *)(in_ECX + 0x16c) = *(float *)(in_ECX + 0x16c) / (float)*(int *)(in_ECX + 0x170);
          iVar11 = FUN_00921ea8();
          uVar14 = iVar6 + iVar11;
          *(undefined4 *)(in_ECX + 0x16c) = 0;
          *(undefined4 *)(in_ECX + 0x170) = 0;
          if (*(double *)(in_ECX + 0x118) < 0.0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_24,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_40,"BFMultiPlayer\\ClientConnection.cpp");
            iVar6 = FUN_006018db(2,local_40,0x21d,local_24);
            dVar17 = *(double *)(in_ECX + 0x118);
            pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar6 + 0x40),"invalid m_averageRoundTripTime ");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,dVar17);
            goto LAB_004f6fc4;
          }
          *(uint *)(DAT_00c54380 + 0x44) = uVar14;
          *(undefined4 *)(DAT_00c54380 + 0x48) = *(undefined4 *)(DAT_00c54380 + 0x44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_40,"BFMultiPlayer\\ClientConnection.cpp");
          uVar10 = *(uint *)(DAT_00c54380 + 0x44);
          iVar6 = FUN_006018db(5,local_40,0x224,local_24);
          dVar17 = *(double *)(in_ECX + 0x118);
          pcVar18 = " ratepart ";
          pcVar16 = " mavgrttime ";
          pbVar9 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar6 + 0x40),"adjusted interpolation values to ");
          pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar9,uVar10);
          pbVar9 = std::operator<<(pbVar9,pcVar16);
          pbVar9 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             (pbVar9,dVar17);
          pbVar9 = std::operator<<(pbVar9,pcVar18);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar9,uVar14);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        }
        *(undefined4 *)(in_ECX + 0x114) = 0;
      }
      if ((*(int **)(in_ECX + 4) != (int *)0x0) &&
         (cVar5 = (**(code **)(**(int **)(in_ECX + 4) + 0x50))(), cVar5 != '\0')) {
        FUN_00921ea8();
        FUN_004f60b8();
      }
    }
  }
  FUN_004f6314();
  return 1;
}


