/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::update
 * Entry: 003bdfd0
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::update() */

void __thiscall dice::bf::ThreadedInput::update(ThreadedInput *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  ThreadedInput *local_60;
  ThreadedInput *local_5c;
  string asStack_58 [16];
  undefined4 local_48;
  uint uStack_44;
  
  if (DAT_00a608a0 == '\0') {
    DAT_00a60890 = 0;
    DAT_00a6088c = 0;
    DAT_00a60898 = 0;
    DAT_00a60894 = 0;
    DAT_00a607b0 = 0.0;
    DAT_00a607b4 = 0.0;
    DAT_00a607b8 = 0.0;
    DAT_00a607bc = 0.0;
    DAT_00a607c0 = 0.0;
    DAT_00a607c4 = 0.0;
    DAT_00a607c8 = 0.0;
    DAT_00a607cc = 0.0;
    DAT_00a607d0 = 0.0;
    DAT_00a607d4 = 0.0;
    DAT_00a607d8 = 0.0;
    DAT_00a607dc = 0.0;
    DAT_00a607e0 = 0.0;
    DAT_00a607e4 = 0.0;
    DAT_00a607e8 = 0.0;
    DAT_00a607ec = 0.0;
    DAT_00a607f0 = 0.0;
    DAT_00a607f4 = 0.0;
    DAT_00a607f8 = 0.0;
    DAT_00a607fc = 0.0;
    DAT_00a60800 = 0.0;
    DAT_00a60804 = 0.0;
    DAT_00a60808 = 0.0;
    DAT_00a6080c = 0.0;
    DAT_00a60810 = 0.0;
    DAT_00a60814 = 0.0;
    DAT_00a60818 = 0.0;
    DAT_00a6081c = 0.0;
    DAT_00a60820 = 0.0;
    DAT_00a60824 = 0.0;
    DAT_00a60828 = 0.0;
    DAT_00a6082c = 0.0;
    DAT_00a60830 = 0.0;
    DAT_00a60834 = 0.0;
    DAT_00a60838 = 0.0;
    DAT_00a6083c = 0.0;
    DAT_00a60840 = 0.0;
    DAT_00a60844 = 0.0;
    DAT_00a60848 = 0.0;
    DAT_00a6084c = 0.0;
    DAT_00a60850 = 0.0;
    DAT_00a60854 = 0.0;
    DAT_00a60858 = 0.0;
    DAT_00a6085c = 0.0;
    DAT_00a60860 = 0.0;
    DAT_00a60864 = 0.0;
    DAT_00a60868 = 0.0;
    DAT_00a6086c = 0.0;
    DAT_00a60870 = 0.0;
    DAT_00a60874 = 0.0;
    DAT_00a60878 = 0.0;
    DAT_00a6087c = 0.0;
    DAT_00a60880 = 0.0;
    DAT_00a60884 = 0.0;
    DAT_00a60888 = 0.0;
    DAT_00a608a0 = '\x01';
  }
  if (DAT_00a607a8 == '\0') {
    DAT_00a60798 = 0;
    DAT_00a60794 = 0;
    DAT_00a607a0 = 0;
    DAT_00a6079c = 0;
    DAT_00a606d8 = 0.0;
    DAT_00a606dc = 0.0;
    DAT_00a606e0 = 0.0;
    DAT_00a606e4 = 0.0;
    DAT_00a606e8 = 0.0;
    DAT_00a606ec = 0.0;
    DAT_00a606f0 = 0.0;
    DAT_00a606f4 = 0.0;
    DAT_00a606f8 = 0.0;
    DAT_00a606fc = 0.0;
    DAT_00a60700 = 0.0;
    DAT_00a60704 = 0.0;
    DAT_00a60708 = 0.0;
    DAT_00a6070c = 0.0;
    DAT_00a60710 = 0.0;
    DAT_00a60714 = 0.0;
    DAT_00a60718 = 0.0;
    DAT_00a6071c = 0.0;
    DAT_00a60720 = 0.0;
    DAT_00a60724 = 0.0;
    DAT_00a60728 = 0.0;
    DAT_00a6072c = 0.0;
    DAT_00a60730 = 0.0;
    DAT_00a60734 = 0.0;
    DAT_00a60738 = 0.0;
    DAT_00a6073c = 0.0;
    DAT_00a60740 = 0.0;
    DAT_00a60744 = 0.0;
    DAT_00a60748 = 0.0;
    DAT_00a6074c = 0.0;
    DAT_00a60750 = 0.0;
    DAT_00a60754 = 0.0;
    DAT_00a60758 = 0.0;
    DAT_00a6075c = 0.0;
    DAT_00a60760 = 0.0;
    DAT_00a60764 = 0.0;
    DAT_00a60768 = 0.0;
    DAT_00a6076c = 0.0;
    DAT_00a60770 = 0.0;
    DAT_00a60774 = 0.0;
    DAT_00a60778 = 0.0;
    DAT_00a6077c = 0.0;
    DAT_00a60780 = 0.0;
    DAT_00a60784 = 0.0;
    DAT_00a60788 = 0.0;
    DAT_00a6078c = 0.0;
    DAT_00a60790 = 0.0;
    DAT_00a607a8 = '\x01';
  }
  if (DAT_00a606d4 == (IControlMap *)0x0) {
    std::string::string(asStack_58,"defaultGameControlMap");
    DAT_00a606d4 = (IControlMap *)
                   (**(code **)(*ref2::io::controlMapManager + 0x14))
                             (ref2::io::controlMapManager,asStack_58);
    std::string::~string(asStack_58);
  }
  dVar6 = 1.0 / (double)*(float *)(this + 0x1c);
  dVar5 = (double)ref2::io::System::getExactTime();
  dVar5 = dVar5 - DAT_00a608b0;
  if (dVar6 <= dVar5) {
    uVar2 = 0;
    for (; 0.0 <= dVar5 - dVar6; dVar5 = dVar5 - dVar6) {
      uVar2 = uVar2 + 1;
    }
    if (0 < (int)uVar2) {
      uStack_44 = uVar2 ^ 0x80000000;
      local_48 = 0x43300000;
      DAT_00a608b8 = DAT_00a608a8;
      DAT_00a608b0 = ((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0) * dVar6 +
                     DAT_00a608b0;
      DAT_00a608a8 = DAT_00a608b0 + dVar6;
    }
    if (10 < (int)uVar2) {
      uVar2 = 1;
      DAT_00a608a8 = (double)ref2::io::System::getExactTime();
      DAT_00a608b0 = DAT_00a608a8;
      DAT_00a608b8 = DAT_00a608a8;
    }
    uStack_44 = uVar2 ^ 0x80000000;
    local_48 = 0x43300000;
    iVar3 = *(int *)(this + 0xc);
    (**(code **)(*ref2::io::inputDeviceManager + 0x20))
              ((double)(float)(dVar6 * ((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0)
                              ));
    (**(code **)(*ref2::io::controlMapManager + 0xc))((double)(float)dVar6);
    iVar4 = 0;
    if (0 < (int)uVar2) {
      for (; iVar4 < (int)uVar2; iVar4 = iVar4 + 1) {
        if (0 < iVar4) {
          (**(code **)(*ref2::io::inputDeviceManager + 0x20))(0);
          (**(code **)(*ref2::io::controlMapManager + 0xc))((double)(float)dVar6);
        }
        local_60 = *(ThreadedInput **)(this + 0x3c);
        local_5c = *(ThreadedInput **)(this + 0x48);
        iVar1 = iVar3 - (iVar3 / *(int *)(this + 0x14)) * *(int *)(this + 0x14);
        while ((local_60 != this + 0x38 && (local_5c != this + 0x44))) {
          ref2::io::getPlayerInput
                    ((PlayerInput *)(*(int *)(local_5c + 0x10) + iVar1 * 0xec),
                     *(IControlMap **)(local_60 + 0x10));
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_60);
          std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                    ((__tree_node_base **)&local_5c);
        }
        if (*(IControlMap **)(this + 0x30) == (IControlMap *)0x0) {
          ref2::io::getGameInput((GameInput *)(*(int *)(this + 0x20) + iVar1 * 0xcc),DAT_00a606d4);
        }
        else {
          ref2::io::getGameInput
                    ((GameInput *)(*(int *)(this + 0x20) + iVar1 * 0xcc),
                     *(IControlMap **)(this + 0x30));
        }
        iVar3 = iVar3 + 1;
      }
    }
    *(int *)(this + 0xc) = iVar3;
  }
  return;
}


