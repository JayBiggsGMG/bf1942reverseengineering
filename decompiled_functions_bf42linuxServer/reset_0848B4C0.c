// Original: reset
// Cleaned: reset
// Address: 0x0848B4C0


/* dice::bf::ai::AISettings::reset() */

undefined4 __thiscall dice::bf::ai::AISettings::reset(AISettings *this)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined1 local_40 [20];
  undefined1 *local_2c [7];
  
  if (AIRadio::m_instance != (AIRadio *)0x0) {
    AIRadio::reset(AIRadio::m_instance);
  }
  pvVar4 = *(void **)(this + 0x38);
  if (pvVar4 != (void *)0x0) {
    iVar6 = 0;
    iVar3 = *(int *)(this + 0xc);
    if (0 < iVar3) {
      do {
        if (*(int *)((int)pvVar4 + iVar6 * 4) != 0) {
          iVar5 = 0;
          iVar3 = *(int *)(this + 0x10);
          if (0 < iVar3) {
            do {
              piVar1 = *(int **)(*(int *)((int)pvVar4 + iVar6 * 4) + iVar5 * 4);
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))(piVar1);
                pvVar4 = *(void **)(this + 0x38);
                iVar3 = *(int *)(this + 0x10);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar3);
          }
          pvVar2 = *(void **)((int)pvVar4 + iVar6 * 4);
          if (pvVar2 == (void *)0x0) {
            iVar3 = *(int *)(this + 0xc);
          }
          else {
            operator_delete__(pvVar2);
            pvVar4 = *(void **)(this + 0x38);
            iVar3 = *(int *)(this + 0xc);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
  }
  pvVar4 = *(void **)(this + 0x40);
  if (pvVar4 != (void *)0x0) {
    iVar6 = 0;
    iVar3 = *(int *)(this + 0xc);
    if (0 < iVar3) {
      do {
        if (*(int *)((int)pvVar4 + iVar6 * 4) != 0) {
          iVar5 = 0;
          iVar3 = *(int *)(this + 0x10);
          if (0 < iVar3) {
            do {
              pvVar2 = *(void **)(*(int *)((int)pvVar4 + iVar6 * 4) + iVar5 * 4);
              if (pvVar2 != (void *)0x0) {
                operator_delete(pvVar2);
                iVar3 = *(int *)(this + 0x10);
                pvVar4 = *(void **)(this + 0x40);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar3);
          }
          pvVar2 = *(void **)((int)pvVar4 + iVar6 * 4);
          if (pvVar2 == (void *)0x0) {
            iVar3 = *(int *)(this + 0xc);
          }
          else {
            operator_delete__(pvVar2);
            iVar3 = *(int *)(this + 0xc);
            pvVar4 = *(void **)(this + 0x40);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
  }
  pvVar4 = *(void **)(this + 0x44);
  if (pvVar4 != (void *)0x0) {
    iVar6 = 0;
    iVar3 = *(int *)(this + 0xc);
    if (0 < iVar3) {
      do {
        piVar1 = *(int **)((int)pvVar4 + iVar6 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
          iVar3 = *(int *)(this + 0xc);
          pvVar4 = *(void **)(this + 0x44);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
  }
  if (*(int *)(this + 0x80) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x7c));
    *(int *)(*(int *)(this + 0x7c) + 8) = *(int *)(this + 0x7c);
    *(undefined4 *)(*(int *)(this + 0x7c) + 4) = 0;
    *(int *)(*(int *)(this + 0x7c) + 0xc) = *(int *)(this + 0x7c);
    *(undefined4 *)(this + 0x80) = 0;
  }
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  if (*(int *)(this + 0x8c) - *(int *)(this + 0x88) >> 2 == 0) {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x88),
               *(undefined4 *)(this + 0x8c),0,(string *)local_2c);
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_40,(vector<std::string,std::allocator<std::string>> *)(this + 0x88),
               *(int *)(this + 0x88),*(undefined4 *)(this + 0x8c));
  }
  std::string::~string((string *)local_2c);
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x1c) = 0x44160000;
  *(undefined4 *)(this + 0x20) = 0x44000000;
  *(undefined4 *)(this + 0x2c) = 0x20;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x24) = 0x3f400000;
  *(undefined4 *)(this + 0x28) = 0x40000000;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  return 1;
}

