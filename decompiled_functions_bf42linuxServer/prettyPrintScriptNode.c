// Original: prettyPrintScriptNode
// Cleaned: prettyPrintScriptNode
// Address: 0x08561CB0


/* WARNING: Type propagation algorithm not settling */
/* dice::bf::ai::PrettyPrinter::prettyPrintScriptNode(dice::bf::ai::PrettyPrinter::Node*) */

void __thiscall
dice::bf::ai::PrettyPrinter::prettyPrintScriptNode(PrettyPrinter *this,Node *param_1)

{
  int *piVar1;
  int iVar2;
  BAPCombinerParallel *this_00;
  allocator *paVar3;
  BAPFlowCIf *this_01;
  BAPFlowCWhile *this_02;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  Node *pNVar11;
  ostream *poVar12;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *paVar13;
  allocator *extraout_ECX_01;
  allocator *extraout_ECX_02;
  allocator *extraout_ECX_03;
  allocator *extraout_ECX_04;
  allocator *extraout_ECX_05;
  uint *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  allocator *paVar18;
  undefined4 uStackY_2a8;
  char *pcVar19;
  Node *local_250;
  Node *local_24c;
  Node *local_248;
  uint local_244;
  uint local_240;
  undefined4 local_23c [2];
  undefined4 local_234;
  undefined4 local_230 [20];
  int local_1e0;
  undefined4 local_1dc;
  ios_base local_1d8 [140];
  int *local_14c [4];
  int *local_13c [4];
  int *local_12c [4];
  int local_11c [4];
  undefined4 local_10c [2];
  int local_104 [5];
  undefined1 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  char *local_e0;
  char *local_dc;
  int local_d8;
  uint local_d4;
  locale local_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  if (param_1 == (Node *)0x0) {
    return;
  }
  if (*(int *)param_1 == 0) {
    return;
  }
  std::ios_base::ios_base(local_a8);
  local_10c[0] = std::stringstream::VTT._8_4_;
  local_ac = 0x8712490;
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
       std::stringstream::VTT._12_4_;
  std::ios::init((EVP_PKEY_CTX *)((int)local_10c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)));
  local_104[0] = std::stringstream::VTT._16_4_;
  local_10c[1] = 0;
  *(undefined4 *)((int)local_104 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
       std::stringstream::VTT._20_4_;
  puVar15 = &stack0xfffffd64;
  std::ios::init((EVP_PKEY_CTX *)((int)local_104 + *(int *)(local_104[0] + -0xc)));
  *(undefined4 *)((int)local_10c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
       std::stringstream::VTT._24_4_;
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104[0] = 0x87126b8;
  local_104[1] = 0x8712540;
  local_104[2] = 0;
  local_104[3] = 0;
  local_104[4] = 0x2000;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = (char *)0x0;
  local_dc = (char *)0x0;
  local_d8 = 0;
  local_d4 = 0;
  std::locale::locale(local_d0);
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_104[1] = 0x8712610;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_104[3] = std::string::_S_empty_rep_storage;
  local_b0 = &DAT_0871273c;
  local_104[4] = 0x200;
  local_d4 = 0x18;
  (*(code *)std::stringbuf::vtable._64_4_)();
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  (**(code **)(**(int **)param_1 + 0x10))();
  ai::operator<<();
  uVar5 = (**(code **)(**(int **)param_1 + 0x10))();
  switch(uVar5) {
  case 0:
    this_00 = *(BAPCombinerParallel **)param_1;
    std::stringbuf::str();
    std::string::assign((string *)(param_1 + 4));
    LOCK();
    piVar17 = local_12c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -3));
    }
    puVar6 = (undefined4 *)BAPCombinerParallel::getIsFinished(this_00);
    iVar2 = *(int *)*puVar6;
    piVar17 = (int *)**(int **)(this_00 + 0x14);
    paVar13 = extraout_ECX_00;
    puVar6 = (undefined4 *)&stack0xfffffd70;
    if (piVar17 != *(int **)(this_00 + 0x14)) {
      do {
        pNVar11 = operator_new(0x18);
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        *(undefined1 **)(pNVar11 + 4) = &DAT_0871273c;
        std::
        _List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
        ::_List_base((allocator *)(pNVar11 + 0x10));
        std::_List_base<std::string,std::allocator<std::string>>::_List_base
                  ((allocator *)(pNVar11 + 0x14));
        *(int *)pNVar11 = piVar17[2];
        *(int *)(pNVar11 + 8) = *(int *)(param_1 + 8) + 1;
        if ((*(int *)(param_1 + 0xc) == 1) && (*(char *)(iVar2 + 8) == '\0')) {
          *(undefined4 *)(pNVar11 + 0xc) = 1;
        }
        else {
          *(undefined4 *)(pNVar11 + 0xc) = 0;
        }
        prettyPrintScriptNode(this,pNVar11);
        local_11c[0] = *(int *)(param_1 + 0x10);
        local_12c[0] = (int *)std::
                              __simple_alloc<std::_List_node<dice::bf::ai::PrettyPrinter::Node*>,std::__default_alloc_template<true,0>>
                              ::allocate(1);
        if (local_12c[0] != (int *)0xfffffff8) {
          local_12c[0][2] = (int)pNVar11;
        }
        *local_12c[0] = local_11c[0];
        local_12c[0][1] = *(int *)(local_11c[0] + 4);
        **(int **)(local_11c[0] + 4) = (int)local_12c[0];
        *(int **)(local_11c[0] + 4) = local_12c[0];
        std::string::string((string *)local_12c,"---",(allocator *)local_11c);
        local_14c[0] = *(int **)(param_1 + 0x14);
        piVar7 = (int *)std::
                        __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
        if ((string *)(piVar7 + 2) != (string *)0x0) {
          std::string::string((string *)(piVar7 + 2),(string *)local_12c);
        }
        *piVar7 = (int)local_14c[0];
        piVar7[1] = local_14c[0][1];
        *(int **)local_14c[0][1] = piVar7;
        local_14c[0][1] = (int)piVar7;
        paVar13 = (allocator *)(local_12c[0] + -3);
        LOCK();
        piVar1 = local_12c[0] + -1;
        iVar8 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        local_13c[0] = piVar7;
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy(paVar13);
          paVar13 = extraout_ECX_01;
        }
        piVar17 = (int *)*piVar17;
        puVar6 = (undefined4 *)&stack0xfffffd70;
      } while (piVar17 != (int *)*(int *)(this_00 + 0x14));
    }
    goto LAB_08561fa4;
  case 1:
    iVar8 = *(int *)param_1;
    std::stringbuf::str();
    std::string::assign((string *)(param_1 + 4));
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
    paVar3 = *(allocator **)(iVar8 + 0x18);
    paVar18 = *(allocator **)*(allocator **)(iVar8 + 0x14);
    paVar13 = paVar3;
    puVar6 = (undefined4 *)&stack0xfffffd70;
    if (paVar18 != *(allocator **)(iVar8 + 0x14)) {
      do {
        pNVar11 = operator_new(0x18);
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        *(undefined1 **)(pNVar11 + 4) = &DAT_0871273c;
        std::
        _List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
        ::_List_base((allocator *)(pNVar11 + 0x10));
        std::_List_base<std::string,std::allocator<std::string>>::_List_base
                  ((allocator *)(pNVar11 + 0x14));
        *(undefined4 *)pNVar11 = *(undefined4 *)(paVar18 + 8);
        *(int *)(pNVar11 + 8) = *(int *)(param_1 + 8) + 1;
        if ((paVar18 == paVar3) && (*(int *)(param_1 + 0xc) == 1)) {
          *(undefined4 *)(pNVar11 + 0xc) = 1;
        }
        else {
          *(undefined4 *)(pNVar11 + 0xc) = 0;
        }
        local_248 = pNVar11;
        prettyPrintScriptNode(this,pNVar11);
        local_13c[0] = *(int **)(param_1 + 0x10);
        local_14c[0] = (int *)std::
                              list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                              ::_M_create_node((list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                                                *)(param_1 + 0x10),&local_248);
        *local_14c[0] = (int)local_13c[0];
        local_14c[0][1] = local_13c[0][1];
        *(int **)local_13c[0][1] = local_14c[0];
        local_13c[0][1] = (int)local_14c[0];
        std::string::string((string *)local_14c,"---",(allocator *)local_13c);
        local_11c[0] = *(int *)(param_1 + 0x14);
        local_12c[0] = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                                        ((list<std::string,std::allocator<std::string>> *)
                                         (param_1 + 0x14),(string *)local_14c);
        *local_12c[0] = local_11c[0];
        local_12c[0][1] = *(int *)(local_11c[0] + 4);
        **(int **)(local_11c[0] + 4) = (int)local_12c[0];
        *(int **)(local_11c[0] + 4) = local_12c[0];
        paVar13 = (allocator *)(local_14c[0] + -3);
        LOCK();
        piVar17 = local_14c[0] + -1;
        iVar2 = *piVar17;
        *piVar17 = *piVar17 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy(paVar13);
          paVar13 = extraout_ECX_02;
        }
        paVar18 = *(allocator **)paVar18;
        puVar6 = (undefined4 *)&stack0xfffffd70;
      } while (paVar18 != *(allocator **)(iVar8 + 0x14));
    }
    goto LAB_08561fa4;
  default:
    std::stringbuf::str();
    std::string::assign((string *)(param_1 + 4));
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    paVar13 = (allocator *)(local_14c[0] + -3);
    puVar6 = (undefined4 *)&stack0xfffffd70;
    if (0 < iVar2) goto LAB_08561fa4;
    puVar15 = &stack0xfffffd60;
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    paVar13 = extraout_ECX_05;
    break;
  case 3:
    this_01 = *(BAPFlowCIf **)param_1;
    std::stringbuf::str();
    std::string::string((string *)local_14c,(string *)local_13c);
    strlen("(If)");
    std::string::append((char *)local_14c,0x86b6560);
    std::string::assign((string *)(param_1 + 4));
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
    LOCK();
    piVar17 = local_13c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -3));
    }
    iVar8 = BAPFlowCIf::getTrueStatement(this_01);
    iVar9 = BAPFlowCIf::getFalseStatement(this_01);
    iVar10 = BAPFlowCIf::getActiveStatement(this_01);
    pNVar11 = operator_new(0x18);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    *(undefined1 **)(pNVar11 + 4) = &DAT_0871273c;
    std::
    _List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
    ::_List_base((allocator *)(pNVar11 + 0x10));
    std::_List_base<std::string,std::allocator<std::string>>::_List_base
              ((allocator *)(pNVar11 + 0x14));
    *(int *)(pNVar11 + 8) = *(int *)(param_1 + 8) + 1;
    *(int *)pNVar11 = iVar8;
    *(int *)(pNVar11 + 0xc) = 0;
    local_24c = pNVar11;
    pNVar11 = operator_new(0x18);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    *(undefined1 **)(pNVar11 + 4) = &DAT_0871273c;
    std::
    _List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
    ::_List_base((allocator *)(pNVar11 + 0x10));
    std::_List_base<std::string,std::allocator<std::string>>::_List_base
              ((allocator *)(pNVar11 + 0x14));
    *(int *)pNVar11 = iVar9;
    iVar2 = *(int *)(param_1 + 8);
    *(undefined4 *)(pNVar11 + 0xc) = 0;
    *(int *)(pNVar11 + 8) = iVar2 + 1;
    if (*(int *)(param_1 + 0xc) == 1) {
      if (iVar8 == iVar10) {
        *(undefined4 *)(local_24c + 0xc) = 1;
      }
      else if (iVar9 == iVar10) {
        *(undefined4 *)(pNVar11 + 0xc) = 1;
      }
    }
    prettyPrintScriptNode(this,local_24c);
    prettyPrintScriptNode(this,pNVar11);
    local_13c[0] = *(int **)(param_1 + 0x10);
    local_14c[0] = (int *)std::
                          list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                          ::_M_create_node((list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                                            *)(param_1 + 0x10),&local_24c);
    *local_14c[0] = (int)local_13c[0];
    local_14c[0][1] = *(int *)((int)local_13c[0] + 4);
    **(int **)((int)local_13c[0] + 4) = (int)local_14c[0];
    *(int **)((int)local_13c[0] + 4) = local_14c[0];
    pNVar11 = operator_new(0x18);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    *(undefined1 **)(pNVar11 + 4) = &DAT_0871273c;
    std::
    _List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
    ::_List_base((allocator *)(pNVar11 + 0x10));
    std::_List_base<std::string,std::allocator<std::string>>::_List_base
              ((allocator *)(pNVar11 + 0x14));
    local_250 = pNVar11;
    std::stringbuf::str();
    std::string::string((string *)local_14c,(string *)local_13c);
    strlen("(Else)");
    std::string::append((char *)local_14c,0x86b6565);
    std::string::assign((string *)(pNVar11 + 4));
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
    LOCK();
    piVar17 = (int *)((int)local_13c[0] + -4);
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_13c[0] + -0xc));
    }
    *(undefined4 *)(local_250 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(local_250 + 0xc) = 0;
    local_13c[0] = *(int **)(param_1 + 0x10);
    local_14c[0] = (int *)std::
                          list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                          ::_M_create_node((list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                                            *)(param_1 + 0x10),&local_250);
    *local_14c[0] = (int)local_13c[0];
    local_14c[0][1] = *(int *)((int)local_13c[0] + 4);
    **(int **)((int)local_13c[0] + 4) = (int)local_14c[0];
    *(int **)((int)local_13c[0] + 4) = local_14c[0];
    local_13c[0] = *(int **)(param_1 + 0x10);
    puVar16 = (undefined4 *)&stack0xfffffd5c;
    goto LAB_085627c6;
  case 5:
    this_02 = *(BAPFlowCWhile **)param_1;
    std::stringbuf::str();
    std::string::assign((string *)(param_1 + 4));
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
    puVar16 = (undefined4 *)&stack0xfffffd60;
    uVar5 = BAPFlowCWhile::getLoopStatement(this_02);
    pNVar11 = operator_new(0x18);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    *(undefined1 **)(pNVar11 + 4) = &DAT_0871273c;
    std::
    _List_base<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
    ::_List_base((allocator *)(pNVar11 + 0x10));
    std::_List_base<std::string,std::allocator<std::string>>::_List_base
              ((allocator *)(pNVar11 + 0x14));
    *(int *)(pNVar11 + 8) = *(int *)(param_1 + 8) + 1;
    *(undefined4 *)pNVar11 = uVar5;
    *(undefined4 *)(pNVar11 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    prettyPrintScriptNode(this,pNVar11);
    local_13c[0] = *(int **)(param_1 + 0x10);
LAB_085627c6:
    puVar16[-1] = 0x85627cb;
    local_14c[0] = (int *)std::
                          list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                          ::_M_create_node((list<dice::bf::ai::PrettyPrinter::Node*,std::allocator<dice::bf::ai::PrettyPrinter::Node*>>
                                            *)*puVar16,(Node **)puVar16[1]);
    *local_14c[0] = (int)local_13c[0];
    local_14c[0][1] = local_13c[0][1];
    *(int **)local_13c[0][1] = local_14c[0];
    local_13c[0][1] = (int)local_14c[0];
    paVar13 = extraout_ECX_03;
    puVar6 = puVar16 + 4;
    goto LAB_08561fa4;
  case 10:
    iVar8 = *(int *)param_1;
    std::ios_base::ios_base(local_1d8);
    local_1dc = 0x8712490;
    std::iostream::iostream((iostream *)local_23c,(streambuf *)(std::stringstream::VTT + 4));
    local_23c[0] = 0x87126a4;
    local_1dc = 0x87126cc;
    local_234 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_1dc);
    std::stringbuf::str();
    poVar12 = std::operator<<((ostream *)&local_234,(string *)local_14c);
    std::operator<<(poVar12," ");
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
    if (*(char *)(iVar8 + 0x20) == '\0') {
      pcVar19 = "NoTr ";
    }
    else {
      pcVar19 = "Trig ";
    }
    std::operator<<((ostream *)&local_234,pcVar19);
    cVar4 = (**(code **)**(undefined4 **)(iVar8 + 0x18))();
    if (cVar4 == '\0') {
      pcVar19 = "StrtF ";
    }
    else {
      pcVar19 = "StrtT ";
    }
    std::operator<<((ostream *)&local_234,pcVar19);
    std::stringbuf::str();
    std::string::assign((string *)(param_1 + 4));
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
    goto LAB_08562b06;
  case 0xb:
    iVar8 = *(int *)param_1;
    std::ios_base::ios_base(local_1d8);
    local_1dc = 0x8712490;
    std::iostream::iostream((iostream *)local_23c,(streambuf *)(std::stringstream::VTT + 4));
    local_23c[0] = 0x87126a4;
    local_1dc = 0x87126cc;
    local_234 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_1dc);
    std::stringbuf::str();
    poVar12 = std::operator<<((ostream *)&local_234,(string *)local_14c);
    std::operator<<(poVar12," ");
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
    if (*(char *)(iVar8 + 0x24) == '\0') {
      pcVar19 = "NoTr ";
    }
    else {
      pcVar19 = "Trig ";
    }
    std::operator<<((ostream *)&local_234,pcVar19);
    cVar4 = (**(code **)**(undefined4 **)(iVar8 + 0x18))();
    if (cVar4 == '\0') {
      pcVar19 = "StrtF ";
    }
    else {
      pcVar19 = "StrtT ";
    }
    std::operator<<((ostream *)&local_234,pcVar19);
    std::stringbuf::str();
    std::string::assign((string *)(param_1 + 4));
    LOCK();
    piVar17 = local_14c[0] + -1;
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -3));
    }
LAB_08562b06:
    local_1dc = 0x87126cc;
    local_230[0] = 0x8712610;
    local_234 = 0x87126b8;
    local_23c[0] = 0x87126a4;
    puVar15 = &stack0xfffffd5c;
    std::string::_Rep::_M_dispose((allocator *)(local_1e0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_230);
    std::iostream::~iostream((iostream *)local_23c);
    std::ios::~ios((ios *)&local_1dc);
    paVar13 = extraout_ECX_04;
    break;
  case 0xe:
    uVar5 = *(undefined4 *)(*(int *)param_1 + 0x14);
    if ((local_d4 & 0x10) == 0) {
      std::string::string((string *)local_11c,(string *)&local_b0);
    }
    else {
      local_244 = *(uint *)(local_b0 + -0xc);
      if (local_e0 < local_dc) {
        puVar14 = &local_244;
        local_240 = local_d8 - (int)local_e0;
        if (*(uint *)(local_b0 + -0xc) <= (uint)(local_d8 - (int)local_e0)) {
          puVar14 = &local_240;
        }
        local_244 = *puVar14;
      }
      std::string::string<char*>
                ((string *)local_11c,local_e0,local_e0 + local_244,(allocator *)local_12c);
    }
    std::string::assign((string *)(param_1 + 4));
    LOCK();
    piVar17 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
    *(undefined4 *)param_1 = uVar5;
    prettyPrintScriptNode(this,param_1);
    paVar13 = extraout_ECX;
  }
  puVar6 = (undefined4 *)(puVar15 + 0x10);
LAB_08561fa4:
  *(allocator **)((int)puVar6 + -4) = paVar13;
  *(allocator **)((int)puVar6 + -8) = paVar13;
  *(int ***)((int)puVar6 + -0xc) = local_14c;
  *(undefined1 **)((int)puVar6 + -0x10) = local_b0 + -0xc;
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104[0] = 0x87126b8;
  local_104[1] = 0x8712610;
  *(undefined4 *)((int)puVar6 + -0x14) = 0x8561fe4;
  std::string::_Rep::_M_dispose(*(allocator **)((int)puVar6 + -0x10));
  *(int **)((int)puVar6 + -0x10) = local_104 + 1;
  *(undefined4 *)((int)puVar6 + -0x14) = 0x8561ff2;
  std::streambuf::~streambuf(*(streambuf **)((int)puVar6 + -0x10));
  *(undefined4 *)((int)puVar6 + -0xc) = 0x87126fc;
  *(undefined4 **)((int)puVar6 + -0x10) = local_10c;
  *(undefined4 *)((int)puVar6 + -0x14) = 0x8562005;
  std::iostream::~iostream(*(iostream **)((int)puVar6 + -0x10));
  *(undefined4 **)((int)puVar6 + -0x10) = &local_ac;
  *(undefined4 *)((int)puVar6 + -0x14) = 0x8562013;
  std::ios::~ios(*(ios **)((int)puVar6 + -0x10));
  return;
}

