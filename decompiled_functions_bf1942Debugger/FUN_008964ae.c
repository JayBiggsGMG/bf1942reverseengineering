/*
 * Program: BF1942_r.exe
 * Function: FUN_008964ae
 * Entry: 008964ae
 * Naming: address-based
 */


void FUN_008964ae(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  code *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_130 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_114 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int *local_c;
  undefined4 *local_8;
  
  FUN_00824494();
  local_c = (int *)in_ECX[0x1e];
  pcVar11 = operator<<_exref;
  if (local_c != (int *)in_ECX[0x1f]) {
    do {
      piVar9 = (int *)*local_c;
      if (piVar9 != (int *)0x0) {
        iVar4 = thunk_FUN_00494e6c(0x18);
        if (iVar4 != 0) {
          FUN_0088eb47(piVar9);
        }
        local_8 = (undefined4 *)FUN_0088f17f();
        iVar4 = (**(code **)(*piVar9 + 0xdc))();
        *(undefined4 **)(in_ECX[0x17] + iVar4 * 4) = local_8;
        cVar3 = (**(code **)(*piVar9 + 0xb8))();
        if (cVar3 == '\0') {
          iVar4 = *in_ECX;
          uVar10 = (**(code **)(*piVar9 + 0xdc))();
          (**(code **)(iVar4 + 0x14))(uVar10);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_88,"AIStrategic\\SAI.cpp");
          iVar4 = FUN_006018db(0,local_88,0xa71,local_f8);
          pcVar11 = operator<<_exref;
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "Alive.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88);
          this = local_f8;
        }
        else {
          local_18 = (**(code **)(*piVar9 + 0xdc))();
          local_14 = 0xffffffff;
          FUN_00755114(in_ECX[0x1b],&local_18);
          (**(code **)(*piVar9 + 0x158))(1);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_130,"AIStrategic\\SAI.cpp");
          iVar4 = FUN_006018db(0,local_130,0xa6c,local_dc);
          (*pcVar11)(iVar4 + 0x40,"Dead.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_130);
          this = local_dc;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c0,"AIStrategic\\SAI.cpp");
        local_8 = (undefined4 *)FUN_006018db(0,local_c0,0xa74,local_34);
        uVar5 = (**(code **)(*piVar9 + 0xdc))();
        pcVar13 = " Bot added, id = ";
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10),
                            in_ECX[0x85]);
        pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar11)(pbVar6,pcVar13);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        local_8 = (undefined4 *)(**(code **)(*piVar9 + 0xdc))();
        piVar7 = (int *)FUN_00619910(local_10,&local_8);
        if (*piVar7 != in_ECX[0x3f]) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_50,"assignedIter == m_assignedBots.end()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_114,"AIStrategic\\SAI.cpp");
          local_8 = (undefined4 *)FUN_006018db(3,local_114,0xa78,local_50);
          uVar5 = (**(code **)(*piVar9 + 0xdc))(" already assiged.");
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                             ((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x10)
                              ,uVar5);
          (*pcVar11)(pbVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_114);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        }
        iVar4 = (**(code **)(*piVar9 + 0xd4))();
        if (iVar4 != in_ECX[0x85]) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_a4,"bot->getSide() == m_side");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_6c,"AIStrategic\\SAI.cpp");
          local_8 = (undefined4 *)FUN_006018db(3,local_6c,0xa7a,local_a4);
          iVar4 = in_ECX[0x85];
          iVar8 = (**(code **)(*piVar9 + 0xd4))(" used by side ");
          uVar5 = (**(code **)(*piVar9 + 0xdc))(" on side ");
          pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
                   (*pcVar11)(local_8 + 0x10,"Illegal bot ");
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5)
          ;
          pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar11)(pbVar6);
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar8)
          ;
          pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar11)(pbVar6);
          std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a4);
        }
      }
      local_c = local_c + 1;
    } while (local_c != (int *)in_ECX[0x1f]);
  }
  FUN_008932c4();
  FUN_00824494();
  FUN_008902c3();
  if ((undefined4 *)in_ECX[0x48] == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0x0;
  }
  else {
    puVar12 = *(undefined4 **)in_ECX[0x48];
  }
  for (; puVar12 != (undefined4 *)in_ECX[0x48]; puVar12 = (undefined4 *)*puVar12) {
    FUN_00895c54(puVar12[2]);
  }
  FUN_004d7329();
  FUN_00824494();
  piVar9 = (int *)0x0;
  if ((undefined4 *)in_ECX[0x42] != (undefined4 *)0x0) {
    piVar9 = *(int **)in_ECX[0x42];
  }
  if (piVar9 != (int *)in_ECX[0x42]) {
    do {
      FUN_00895b93(piVar9[2]);
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)in_ECX[0x42]);
  }
  FUN_004d7329();
  FUN_00824494();
  piVar9 = in_ECX + 0x7d;
  iVar4 = 6;
  do {
    piVar9[-6] = 0;
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  for (piVar9 = (int *)in_ECX[0x17]; piVar9 != (int *)in_ECX[0x18]; piVar9 = piVar9 + 1) {
    if (((undefined4 *)*piVar9 != (undefined4 *)0x0) &&
       (cVar3 = (**(code **)(**(int **)*piVar9 + 0xb8))(), cVar3 == '\0')) {
      uVar10 = (**(code **)(**(int **)*piVar9 + 0xcc))();
      iVar4 = FUN_007f13a4(uVar10);
      if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0x10) >> 3 & 1) != 0)) {
        local_8 = (undefined4 *)(iVar4 + 0x24);
        if (local_8 == (undefined4 *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar4 + 0x30);
        }
        iVar8 = 0;
        piVar7 = in_ECX + 0x77;
        do {
          piVar1 = (int *)(*(int *)(iVar4 + 8) + iVar8);
          iVar8 = iVar8 + 4;
          *piVar7 = *piVar1;
          piVar7 = piVar7 + 1;
        } while (iVar8 < 0x18);
        if (local_8 == (undefined4 *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)*local_8;
        }
        iVar4 = (**(code **)(*piVar7 + 0x3c))();
        in_ECX[iVar4 + 0x7d] = (int)((float)in_ECX[iVar4 + 0x7d] + 1.0);
      }
    }
  }
  FUN_00824494();
  puVar12 = (undefined4 *)0x0;
  if ((undefined4 *)in_ECX[0x1b] != (undefined4 *)0x0) {
    puVar12 = *(undefined4 **)in_ECX[0x1b];
  }
  if (puVar12 != (undefined4 *)in_ECX[0x1b]) {
    do {
      puVar2 = *(undefined4 **)(in_ECX[0x17] + puVar12[2] * 4);
      if (puVar2 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)FUN_00754e47(local_10,puVar12);
        puVar12 = (undefined4 *)*puVar12;
      }
      else {
        uVar10 = *puVar2;
        cVar3 = (**(code **)(*DAT_00d349e0 + 0x44))();
        if (cVar3 != '\0') {
          FUN_007f7efe(in_ECX + 0x77,in_ECX + 0x7d,puVar12[3],uVar10);
        }
        puVar12 = (undefined4 *)*puVar12;
      }
    } while (puVar12 != (undefined4 *)in_ECX[0x1b]);
  }
  FUN_00824494();
  for (puVar12 = (undefined4 *)in_ECX[0x22]; puVar12 != (undefined4 *)in_ECX[0x23];
      puVar12 = puVar12 + 1) {
    iVar4 = (**(code **)(*(int *)*puVar12 + 0xdc))();
    if (*(int *)(in_ECX[0x17] + iVar4 * 4) != 0) {
      (**(code **)(*(int *)*puVar12 + 0xdc))();
      FUN_008953f8(in_ECX);
      iVar4 = (**(code **)(*(int *)*puVar12 + 0xdc))();
      iVar4 = *(int *)(in_ECX[0x17] + iVar4 * 4);
      if (iVar4 != 0) {
        thunk_FUN_00494f3a(iVar4);
      }
      iVar4 = (**(code **)(*(int *)*puVar12 + 0xdc))();
      *(undefined4 *)(in_ECX[0x17] + iVar4 * 4) = 0;
    }
  }
  FUN_008932c4();
  return;
}


