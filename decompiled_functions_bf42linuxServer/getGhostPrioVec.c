// Original: getGhostPrioVec
// Cleaned: getGhostPrioVec
// Address: 0x08145A10


/* dice::bf::GhostManager::getGhostPrioVec() */

vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>> * __thiscall
dice::bf::GhostManager::getGhostPrioVec(GhostManager *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>> *pvVar6;
  int iVar7;
  size_t __n;
  string *psVar8;
  string *unaff_ESI;
  string *psVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  int iVar12;
  string local_5c [4];
  undefined4 local_58;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined1 *local_3c [4];
  undefined1 *local_2c [7];
  
  pvVar6 = (vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>> *)(this + 0x118);
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  psVar9 = *(string **)(this + 0x118);
  if (*(int *)(this + 0x11c) - (int)psVar9 >> 3 == 0) {
    std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>::_M_fill_insert
              (pvVar6,*(undefined4 *)(this + 0x11c),0,local_2c);
  }
  else {
    iVar7 = *(int *)(this + 0x11c);
    unaff_ESI = *(string **)(this + 0x11c);
    for (psVar8 = psVar9; psVar8 != unaff_ESI; psVar8 = psVar8 + 8) {
      std::string::~string(psVar8);
    }
    *(uint *)(this + 0x11c) = *(int *)(this + 0x11c) - (iVar7 - (int)psVar9 & 0xfffffff8U);
  }
  std::string::~string((string *)local_2c);
  local_3c[0] = *(undefined1 **)(*(int *)(this + 0x30) + 8);
  local_2c[0] = *(undefined1 **)(this + 0x30);
  if (local_3c[0] != local_2c[0]) {
    do {
      iVar7 = *(int *)(local_3c[0] + 0x14);
      paVar11 = (allocator *)&local_4c;
      puVar10 = &DAT_08663f96;
      psVar9 = unaff_ESI;
      std::string::string((string *)local_2c,"",paVar11);
      if ((*(char *)(iVar7 + 0x44) == '\0') && (*(int *)(iVar7 + 4) == 1)) {
        iVar2 = *(int *)(*(int *)**(undefined4 **)(*(int *)(iVar7 + 0x40) + 0xc) + 0x18);
        if ((iVar2 == 0) ||
           ((iVar2 = *(int *)(iVar2 + 8), iVar2 == 0 ||
            (piVar1 = *(int **)(iVar2 + 0x4c), piVar1 == (int *)0x0)))) {
          __n = strlen("");
          if (std::string::_Rep::_S_max_size < __n) {
            std::__throw_length_error("basic_string::assign");
          }
          bVar5 = false;
          if (((0 < *(int *)(local_2c[0] + -4)) || (&DAT_08663f96 < local_2c[0])) ||
             (local_2c[0] + *(int *)(local_2c[0] + -0xc) < &DAT_08663f96)) {
            bVar5 = true;
          }
          if (bVar5) {
            std::string::_M_replace_safe<char_const*>
                      ((string *)local_2c,local_2c[0],local_2c[0] + *(int *)(local_2c[0] + -0xc),
                       &DAT_08663f96,&DAT_08663f96 + __n,puVar10,paVar11,psVar9);
          }
          else {
            if ((uint)((int)&DAT_08663f96 + -(int)local_2c[0]) < __n) {
              if (-(int)local_2c[0] != -0x8663f96) {
                memmove(local_2c[0],&DAT_08663f96,__n);
              }
            }
            else {
              memcpy(local_2c[0],&DAT_08663f96,__n);
            }
            *(size_t *)(local_2c[0] + -0xc) = __n;
            local_2c[0][__n] = std::string::_Rep::_S_terminal;
          }
        }
        else {
          (**(code **)(*piVar1 + 0x14))(piVar1);
          std::string::assign((string *)local_2c);
        }
        uVar3 = *(undefined4 *)(iVar7 + 0x48);
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_4c = &DAT_0871273c;
        std::string::assign((string *)&local_4c);
        psVar9 = *(string **)(this + 0x11c);
        local_48 = uVar3;
        if (psVar9 == *(string **)(this + 0x120)) {
          iVar7 = std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>::_M_insert_aux
                            (pvVar6,*(undefined4 *)(this + 0x11c),&local_4c,pvVar6);
        }
        else {
          iVar7 = 0;
          if (psVar9 != (string *)0x0) {
            std::string::string(psVar9,(string *)&local_4c);
            *(undefined4 *)(psVar9 + 4) = local_48;
            iVar7 = *(int *)(this + 0x11c);
          }
          iVar7 = iVar7 + 8;
          *(int *)(this + 0x11c) = iVar7;
        }
        psVar9 = local_5c;
        iVar2 = *(int *)(this + 0x11c);
        iVar4 = *(int *)pvVar6;
        unaff_ESI = (string *)(iVar2 + -8);
        psVar8 = unaff_ESI;
        iVar12 = iVar7;
        std::string::string(psVar9,unaff_ESI);
        local_58 = *(undefined4 *)(iVar2 + -4);
        std::
        __push_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,int,dice::bf::PrioInfo,dice::bf::GhostPrioLessComp>
                  (iVar4,(iVar2 - iVar4 >> 3) + -1,0,local_5c,(uint)psVar9 & 0xffffff00,psVar8,iVar7
                   ,iVar12);
        std::string::~string(local_5c);
        LOCK();
        piVar1 = (int *)(local_4c + -4);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c + -0xc));
        }
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
      local_2c[0] = *(undefined1 **)(this + 0x30);
    } while (local_3c[0] != local_2c[0]);
  }
  return pvVar6;
}

