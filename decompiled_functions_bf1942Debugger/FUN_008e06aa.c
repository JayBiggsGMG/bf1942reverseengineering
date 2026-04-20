/*
 * Program: BF1942_r.exe
 * Function: FUN_008e06aa
 * Entry: 008e06aa
 * Naming: address-based
 */


undefined4 FUN_008e06aa(int *param_1,int param_2,char *param_3,double *param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int in_ECX;
  int *piVar9;
  float10 fVar10;
  char *pcVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_b0 [28];
  double dStack_94;
  int iStack_8c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_34 [28];
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  char cStack_5;
  
  cStack_5 = '\0';
  piStack_18 = DAT_00d35240;
  if (DAT_00d35240 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50,"timer")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_34,"AIPathFinding\\AStar.cpp");
    iVar3 = FUN_006018db(3,abStack_34,0x218,abStack_50);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No timer available");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
  }
  pcVar11 = param_3;
  *param_3 = '\0';
  fVar10 = (float10)(**(code **)(*piStack_18 + 0xc))();
  dStack_94 = (double)(fVar10 + (float10)*param_4);
  if ((char)param_2 == '\0') {
    uVar4 = (**(code **)(*param_1 + 4))();
    *(undefined4 *)(in_ECX + 0x880) = uVar4;
    FUN_008e054a();
    *(undefined1 *)(in_ECX + 0x74) = 1;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    iVar3 = FUN_008e0623();
    *(int *)(in_ECX + 0x68) = iVar3;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    (**(code **)(**(int **)(in_ECX + 0x880) + 0x1c))(*(undefined4 *)(in_ECX + 0x68));
    cVar2 = FUN_0080416c();
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_34,"mGoalNode->mPos.isValid()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_50,"AIPathFinding\\AStar.cpp");
      FUN_006018db(3,abStack_50,0x22a,abStack_34);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x18) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x10) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(in_ECX + 0x68) + 0x2c) = 0;
    iVar3 = FUN_008e0623();
    *(int *)(in_ECX + 100) = iVar3;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    (**(code **)(**(int **)(in_ECX + 0x880) + 0x18))(*(undefined4 *)(in_ECX + 100));
    cVar2 = FUN_0080416c();
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_34,"mStartNode->mPos.isValid()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_50,"AIPathFinding\\AStar.cpp");
      FUN_006018db(3,abStack_50,0x23b,abStack_34);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
    }
    *(undefined4 *)(*(int *)(in_ECX + 100) + 0x18) = 0;
    uVar4 = (**(code **)(**(int **)(in_ECX + 0x880) + 8))(*(undefined4 *)(in_ECX + 100));
    *(undefined4 *)(*(int *)(in_ECX + 100) + 0x10) = uVar4;
    iVar3 = *(int *)(in_ECX + 100);
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x10);
    *(undefined4 *)(*(int *)(in_ECX + 100) + 0x2c) = 0;
    iVar3 = *(int *)(*(int *)(in_ECX + 0x880) + 0x14);
    *(int *)(in_ECX + 0x6c) = iVar3;
    if (*(int *)(in_ECX + 0x5c) < iVar3) {
      *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x5c);
    }
    iVar3 = *(int *)(*(int *)(in_ECX + 0x880) + 0x10);
    *(int *)(in_ECX + 0x70) = iVar3;
    if (0x100 < iVar3) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_34,"mNoDirections <= 256");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_50,"AIPathFinding\\AStar.cpp");
      FUN_006018db(3,abStack_50,0x247,abStack_34);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
    }
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0x70)) {
      puVar5 = (undefined4 *)(in_ECX + 0x80);
      do {
        *puVar5 = 0;
        iVar3 = iVar3 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0x70));
    }
    FUN_008e067d(*(undefined4 *)(in_ECX + 100));
  }
  iStack_10 = *(int *)(in_ECX + 100);
  while( true ) {
    fVar10 = (float10)(**(code **)(*piStack_18 + 0xc))();
    *pcVar11 = fVar10 < (float10)dStack_94;
    if (((fVar10 >= (float10)dStack_94) || (uVar6 = FUN_008df148(), uVar6 < 2)) ||
       (*(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1, *(int *)(in_ECX + 0x6c) < 1)) break;
    iStack_10 = FUN_008dfc37();
    FUN_008e01c2();
    cVar2 = FUN_0080416c();
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_34,"node->mPos.isValid()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_50,"AIPathFinding\\AStar.cpp");
      FUN_006018db(3,abStack_50,0x254,abStack_34);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_34);
    }
    cStack_5 = (**(code **)(**(int **)(in_ECX + 0x880) + 0x10))(iStack_10);
    if (cStack_5 != '\0') break;
    param_4 = (double *)((uint)param_4 & 0xffffff);
    piStack_c = (int *)0x0;
    piVar9 = (int *)(in_ECX + 0x80);
    do {
      if (*(int *)(in_ECX + 0x70) <= (int)piStack_c) break;
      if (*piVar9 == 0) {
        iVar3 = FUN_008e0623();
        *piVar9 = iVar3;
        if (iVar3 == 0) {
          param_4 = (double *)CONCAT13(1,param_4._0_3_);
        }
      }
      piStack_c = (int *)((int)piStack_c + 1);
      piVar9 = piVar9 + 1;
    } while (param_4._3_1_ == '\0');
    pcVar11 = param_3;
    if (param_4._3_1_ != '\0') break;
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x880) + 0xc))(iStack_10,in_ECX + 0x80,in_ECX + 0x480);
    *(int *)(in_ECX + 0x70) = iVar3;
    iStack_14 = 0;
    if (0 < iVar3) {
      piVar9 = (int *)(in_ECX + 0x80);
      do {
        piStack_c = piVar9;
        iStack_8c = FUN_00921ea8();
        cVar2 = FUN_0080416c();
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_b0,"mNewNodes[dir]->mPos.isValid()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_cc,"AIPathFinding\\AStar.cpp");
          FUN_006018db(3,abStack_cc,0x276,abStack_b0);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_cc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_b0);
        }
        iVar3 = FUN_008deedd(*piVar9,(int)&param_1 + 3,(int)&param_2 + 3);
        cVar2 = FUN_0080416c();
        if (cVar2 == '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_6c,"newNode->mPos.isValid()");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_88,"AIPathFinding\\AStar.cpp");
          FUN_006018db(3,abStack_88,0x281,local_6c);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        }
        *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + iStack_8c;
        *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + 1;
        iVar7 = *(int *)(iStack_10 + 0x18) + iStack_8c;
        if (((param_1._3_1_ == '\0') && (param_2._3_1_ == '\0')) ||
           (iVar7 <= *(int *)(iVar3 + 0x18))) {
          *(int *)(iVar3 + 0x2c) = iStack_10;
          *(int *)(iStack_10 + 0x30) = iVar3;
          *(int *)(iVar3 + 0x18) = iVar7;
          iVar1 = *(int *)(*piStack_c + 0x10);
          *(int *)(iVar3 + 0x10) = iVar1;
          *(int *)(iVar3 + 0x1c) = iVar7 + iVar1;
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(*piStack_c + 0xc);
          if (param_1._3_1_ == '\0') {
            if (param_2._3_1_ == '\0') {
              *piStack_c = 0;
              goto LAB_008e0ba9;
            }
LAB_008e0bae:
            FUN_008dec98(iVar3);
          }
          else {
LAB_008e0ba9:
            if (param_2._3_1_ != '\0') goto LAB_008e0bae;
          }
          if (param_1._3_1_ == '\0') {
            FUN_008e067d(iVar3);
          }
          else if (param_2._3_1_ == '\0') {
            FUN_008dfafc(iVar3);
          }
        }
        iStack_14 = iStack_14 + 1;
        piVar9 = piStack_c + 1;
        piStack_c = piVar9;
      } while (iStack_14 < *(int *)(in_ECX + 0x70));
    }
    FUN_008dec5e(iStack_10);
    pcVar11 = param_3;
  }
  *pcVar11 = *pcVar11 == '\0';
  *(int *)(in_ECX + 0x60) = iStack_10;
  if (*pcVar11 == '\0') {
    puVar5 = *(undefined4 **)(in_ECX + 0x880);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
    *(int *)(in_ECX + 0x880) = 0;
    iVar3 = (**(code **)(*DAT_00d34f40 + 0xcc))();
    if (iVar3 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c,"AIPathFinding\\AStar.cpp");
      param_2 = FUN_006018db(0,local_6c,0x2bf,abStack_88);
      pcVar11 = " searchNodes";
      uVar6 = FUN_008df148();
      pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                               (param_2 + 0x40),"Pathfinding: Used ");
      pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar6);
      std::operator<<(pbVar8,pcVar11);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
    }
    if (cStack_5 == '\0') {
      if ((*(int *)(in_ECX + 0x30) == *(int *)(in_ECX + 0x5c)) &&
         (iVar3 = (**(code **)(*DAT_00d34f40 + 0xcc))(), iVar3 != 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_6c,"AIPathFinding\\AStar.cpp");
        iVar7 = FUN_006018db(0,local_6c,0x2c7,abStack_88);
        iVar3 = *(int *)(in_ECX + 0x6c);
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar7 + 0x40),"Nodespool exhausted, Iterations left: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
      }
      if ((*(int *)(in_ECX + 0x6c) == 0) &&
         (iVar3 = (**(code **)(*DAT_00d34f40 + 0xcc))(), iVar3 != 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_6c,"AIPathFinding\\AStar.cpp");
        param_2 = FUN_006018db(0,local_6c,0x2cc,abStack_88);
        iVar3 = FUN_008df148();
        uVar6 = *(int *)(in_ECX + 0x5c) - iVar3;
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (param_2 + 0x40),"Iterations ran out, Nodespool: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
      }
      if ((param_4._3_1_ != '\0') && (iVar3 = (**(code **)(*DAT_00d34f40 + 0xcc))(), iVar3 != 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_6c,"AIPathFinding\\AStar.cpp");
        iVar3 = FUN_006018db(0,local_6c,0x2d1,abStack_88);
        uVar6 = FUN_008df148();
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Allocation failure: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,uVar6);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_88);
      }
      FUN_008e054a();
      return 0;
    }
  }
  return 1;
}


