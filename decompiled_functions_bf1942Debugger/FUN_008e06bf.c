/*
 * Program: BF1942_r.exe
 * Function: FUN_008e06bf
 * Entry: 008e06bf
 * Naming: address-based
 */


undefined4 FUN_008e06bf(void)

{
  double dVar1;
  int iVar2;
  char cVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> bVar4;
  undefined4 in_EAX;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> bVar11;
  undefined4 *unaff_EBX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_EBP;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar12;
  int *piVar13;
  bool in_ZF;
  float10 fVar14;
  char *pcVar15;
  
  bVar11 = SUB41(unaff_EBX,0);
  unaff_EBP[0x67] = bVar11;
  *(undefined4 *)(unaff_EBP + 0x54) = in_EAX;
  if (in_ZF) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (unaff_EBP + 0x1c,"timer");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (unaff_EBP + 0x38,"AIPathFinding\\AStar.cpp");
    iVar5 = FUN_006018db(3,unaff_EBP + 0x38,0x218,unaff_EBP + 0x1c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "No timer available");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_EBP + 0x38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_EBP + 0x1c);
  }
  pbVar12 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
             (unaff_EBP + 0x78);
  piVar13 = *(int **)(unaff_EBP + 0x54);
  *pbVar12 = bVar11;
  fVar14 = (float10)(**(code **)(*piVar13 + 0xc))();
  *(double *)(unaff_EBP + -0x28) = (double)(fVar14 + (float10)**(double **)(unaff_EBP + 0x7c));
  if (unaff_EBP[0x74] == bVar11) {
    uVar6 = (**(code **)(**(int **)(unaff_EBP + 0x70) + 4))();
    *(undefined4 *)(in_ECX + 0x880) = uVar6;
    FUN_008e054a();
    *(undefined1 *)(in_ECX + 0x74) = 1;
    *(undefined4 **)(in_ECX + 0x78) = unaff_EBX;
    *(undefined4 **)(in_ECX + 0x7c) = unaff_EBX;
    iVar5 = FUN_008e0623();
    *(int *)(in_ECX + 0x68) = iVar5;
    *(undefined4 **)(iVar5 + 0xc) = unaff_EBX;
    (**(code **)(**(int **)(in_ECX + 0x880) + 0x1c))(*(undefined4 *)(in_ECX + 0x68));
    cVar3 = FUN_0080416c();
    if (cVar3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x38,"mGoalNode->mPos.isValid()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x1c,"AIPathFinding\\AStar.cpp");
      FUN_006018db(3,unaff_EBP + 0x1c,0x22a,unaff_EBP + 0x38);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x38);
    }
    *(undefined4 **)(*(int *)(in_ECX + 0x68) + 0x18) = unaff_EBX;
    *(undefined4 **)(*(int *)(in_ECX + 0x68) + 0x10) = unaff_EBX;
    *(undefined4 **)(*(int *)(in_ECX + 0x68) + 0x1c) = unaff_EBX;
    *(undefined4 **)(*(int *)(in_ECX + 0x68) + 0x2c) = unaff_EBX;
    iVar5 = FUN_008e0623();
    *(int *)(in_ECX + 100) = iVar5;
    *(undefined4 **)(iVar5 + 0xc) = unaff_EBX;
    (**(code **)(**(int **)(in_ECX + 0x880) + 0x18))(*(undefined4 *)(in_ECX + 100));
    cVar3 = FUN_0080416c();
    if (cVar3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x38,"mStartNode->mPos.isValid()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x1c,"AIPathFinding\\AStar.cpp");
      FUN_006018db(3,unaff_EBP + 0x1c,0x23b,unaff_EBP + 0x38);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x38);
    }
    *(undefined4 **)(*(int *)(in_ECX + 100) + 0x18) = unaff_EBX;
    uVar6 = (**(code **)(**(int **)(in_ECX + 0x880) + 8))(*(undefined4 *)(in_ECX + 100));
    *(undefined4 *)(*(int *)(in_ECX + 100) + 0x10) = uVar6;
    iVar5 = *(int *)(in_ECX + 100);
    *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0x10);
    *(undefined4 **)(*(int *)(in_ECX + 100) + 0x2c) = unaff_EBX;
    iVar5 = *(int *)(*(int *)(in_ECX + 0x880) + 0x14);
    *(int *)(in_ECX + 0x6c) = iVar5;
    if (*(int *)(in_ECX + 0x5c) < iVar5) {
      *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x5c);
    }
    iVar5 = *(int *)(*(int *)(in_ECX + 0x880) + 0x10);
    *(int *)(in_ECX + 0x70) = iVar5;
    if (0x100 < iVar5) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x38,"mNoDirections <= 256");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x1c,"AIPathFinding\\AStar.cpp");
      FUN_006018db(3,unaff_EBP + 0x1c,0x247,unaff_EBP + 0x38);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x38);
    }
    iVar5 = 0;
    if ((int)unaff_EBX < *(int *)(in_ECX + 0x70)) {
      puVar8 = (undefined4 *)(in_ECX + 0x80);
      do {
        *puVar8 = unaff_EBX;
        iVar5 = iVar5 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar5 < *(int *)(in_ECX + 0x70));
    }
    FUN_008e067d(*(undefined4 *)(in_ECX + 100));
  }
  *(undefined4 *)(unaff_EBP + 0x5c) = *(undefined4 *)(in_ECX + 100);
  do {
    fVar14 = (float10)(**(code **)(**(int **)(unaff_EBP + 0x54) + 0xc))();
    dVar1 = *(double *)(unaff_EBP + -0x28);
    *pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
               (fVar14 < (float10)dVar1);
    if ((((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
          (fVar14 < (float10)dVar1) == bVar11) || (uVar7 = FUN_008df148(), uVar7 < 2)) ||
       (*(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1,
       *(int *)(in_ECX + 0x6c) <= (int)unaff_EBX)) goto LAB_008e0bfa;
    uVar6 = FUN_008dfc37();
    *(undefined4 *)(unaff_EBP + 0x5c) = uVar6;
    FUN_008e01c2();
    cVar3 = FUN_0080416c();
    if (cVar3 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x38,"node->mPos.isValid()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x1c,"AIPathFinding\\AStar.cpp");
      FUN_006018db(3,unaff_EBP + 0x1c,0x254,unaff_EBP + 0x38);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x1c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (unaff_EBP + 0x38);
    }
    bVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
            (**(code **)(**(int **)(in_ECX + 0x880) + 0x10))(*(undefined4 *)(unaff_EBP + 0x5c));
    unaff_EBP[0x67] = bVar4;
    if (bVar4 != bVar11) goto LAB_008e0bfa;
    unaff_EBP[0x7f] = bVar11;
    *(undefined4 **)(unaff_EBP + 0x60) = unaff_EBX;
    piVar13 = (int *)(in_ECX + 0x80);
    do {
      if (*(int *)(in_ECX + 0x70) <= *(int *)(unaff_EBP + 0x60)) break;
      if ((undefined4 *)*piVar13 == unaff_EBX) {
        puVar8 = (undefined4 *)FUN_008e0623();
        *piVar13 = (int)puVar8;
        if (puVar8 == unaff_EBX) {
          unaff_EBP[0x7f] =
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x1;
        }
      }
      *(int *)(unaff_EBP + 0x60) = *(int *)(unaff_EBP + 0x60) + 1;
      piVar13 = piVar13 + 1;
    } while (unaff_EBP[0x7f] == bVar11);
    if (unaff_EBP[0x7f] != bVar11) {
      pbVar12 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
                 (unaff_EBP + 0x78);
LAB_008e0bfa:
      *pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
                 (*pbVar12 == bVar11);
      *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(unaff_EBP + 0x5c);
      if (*pbVar12 == bVar11) {
        puVar8 = *(undefined4 **)(in_ECX + 0x880);
        if (puVar8 != unaff_EBX) {
          (**(code **)*puVar8)(1);
        }
        *(undefined4 **)(in_ECX + 0x880) = unaff_EBX;
        iVar5 = (**(code **)(*DAT_00d34f40 + 0xcc))();
        if (iVar5 != 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP + -0x1c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP,"AIPathFinding\\AStar.cpp");
          uVar6 = FUN_006018db(unaff_EBX,unaff_EBP,0x2bf,unaff_EBP + -0x1c);
          pcVar15 = " searchNodes";
          *(undefined4 *)(unaff_EBP + 0x74) = uVar6;
          uVar7 = FUN_008df148();
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (*(int *)(unaff_EBP + 0x74) + 0x40),"Pathfinding: Used ");
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,uVar7);
          std::operator<<(pbVar10,pcVar15);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_EBP);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP + -0x1c);
        }
        if (unaff_EBP[0x67] == bVar11) {
          if ((*(int *)(in_ECX + 0x30) == *(int *)(in_ECX + 0x5c)) &&
             (iVar5 = (**(code **)(*DAT_00d34f40 + 0xcc))(), iVar5 != 0)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP + -0x1c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP,"AIPathFinding\\AStar.cpp");
            iVar9 = FUN_006018db(unaff_EBX,unaff_EBP,0x2c7,unaff_EBP + -0x1c);
            iVar5 = *(int *)(in_ECX + 0x6c);
            pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar9 + 0x40),"Nodespool exhausted, Iterations left: ");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,iVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_EBP)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP + -0x1c);
          }
          if ((*(undefined4 **)(in_ECX + 0x6c) == unaff_EBX) &&
             (iVar5 = (**(code **)(*DAT_00d34f40 + 0xcc))(), iVar5 != 0)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP + -0x1c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP,"AIPathFinding\\AStar.cpp");
            uVar6 = FUN_006018db(unaff_EBX,unaff_EBP,0x2cc,unaff_EBP + -0x1c);
            *(undefined4 *)(unaff_EBP + 0x74) = uVar6;
            iVar5 = FUN_008df148();
            uVar7 = *(int *)(in_ECX + 0x5c) - iVar5;
            pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (*(int *)(unaff_EBP + 0x74) + 0x40),
                                      "Iterations ran out, Nodespool: ");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar7);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_EBP)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP + -0x1c);
          }
          if ((unaff_EBP[0x7f] != bVar11) &&
             (iVar5 = (**(code **)(*DAT_00d34f40 + 0xcc))(), iVar5 != 0)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP + -0x1c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP,"AIPathFinding\\AStar.cpp");
            iVar5 = FUN_006018db(unaff_EBX,unaff_EBP,0x2d1,unaff_EBP + -0x1c);
            uVar7 = FUN_008df148();
            pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar5 + 0x40),"Allocation failure: ");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar7);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_EBP)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (unaff_EBP + -0x1c);
          }
          FUN_008e054a();
          return 0;
        }
      }
      return 1;
    }
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x880) + 0xc))
                      (*(undefined4 *)(unaff_EBP + 0x5c),in_ECX + 0x80,in_ECX + 0x480);
    *(int *)(in_ECX + 0x70) = iVar5;
    *(undefined4 **)(unaff_EBP + 0x58) = unaff_EBX;
    if ((int)unaff_EBX < iVar5) {
      puVar8 = (undefined4 *)(in_ECX + 0x80);
      *(undefined4 **)(unaff_EBP + 0x60) = puVar8;
      do {
        uVar6 = FUN_00921ea8();
        *(undefined4 *)(unaff_EBP + -0x20) = uVar6;
        cVar3 = FUN_0080416c();
        if (cVar3 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP + -0x44,"mNewNodes[dir]->mPos.isValid()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP + -0x60,"AIPathFinding\\AStar.cpp");
          FUN_006018db(3,unaff_EBP + -0x60,0x276,unaff_EBP + -0x44);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP + -0x60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP + -0x44);
        }
        iVar5 = FUN_008deedd(*puVar8,unaff_EBP + 0x73,unaff_EBP + 0x77);
        cVar3 = FUN_0080416c();
        if (cVar3 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP,"newNode->mPos.isValid()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP + -0x1c,"AIPathFinding\\AStar.cpp");
          FUN_006018db(3,unaff_EBP + -0x1c,0x281,unaff_EBP);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (unaff_EBP + -0x1c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_EBP);
        }
        iVar9 = *(int *)(unaff_EBP + -0x20);
        *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + iVar9;
        *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + 1;
        iVar2 = *(int *)(unaff_EBP + 0x5c);
        iVar9 = *(int *)(iVar2 + 0x18) + iVar9;
        if (((unaff_EBP[0x73] == bVar11) && (unaff_EBP[0x77] == bVar11)) ||
           (iVar9 <= *(int *)(iVar5 + 0x18))) {
          piVar13 = *(int **)(unaff_EBP + 0x60);
          *(int *)(iVar5 + 0x2c) = iVar2;
          *(int *)(iVar2 + 0x30) = iVar5;
          *(int *)(iVar5 + 0x18) = iVar9;
          iVar2 = *(int *)(*piVar13 + 0x10);
          bVar4 = unaff_EBP[0x73];
          *(int *)(iVar5 + 0x10) = iVar2;
          *(int *)(iVar5 + 0x1c) = iVar9 + iVar2;
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(*piVar13 + 0xc);
          if (bVar4 == bVar11) {
            if (unaff_EBP[0x77] == bVar11) {
              *piVar13 = (int)unaff_EBX;
              goto LAB_008e0ba9;
            }
LAB_008e0bae:
            FUN_008dec98(iVar5);
          }
          else {
LAB_008e0ba9:
            if (unaff_EBP[0x77] != bVar11) goto LAB_008e0bae;
          }
          if (unaff_EBP[0x73] == bVar11) {
            FUN_008e067d(iVar5);
          }
          else if (unaff_EBP[0x77] == bVar11) {
            FUN_008dfafc(iVar5);
          }
        }
        *(int *)(unaff_EBP + 0x58) = *(int *)(unaff_EBP + 0x58) + 1;
        *(int *)(unaff_EBP + 0x60) = *(int *)(unaff_EBP + 0x60) + 4;
        if (*(int *)(in_ECX + 0x70) <= *(int *)(unaff_EBP + 0x58)) break;
        puVar8 = *(undefined4 **)(unaff_EBP + 0x60);
      } while( true );
    }
    FUN_008dec5e(*(undefined4 *)(unaff_EBP + 0x5c));
    pbVar12 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
               (unaff_EBP + 0x78);
  } while( true );
}


