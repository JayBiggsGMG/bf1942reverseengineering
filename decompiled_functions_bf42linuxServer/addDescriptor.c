// Original: addDescriptor
// Cleaned: addDescriptor
// Address: 0x084337D0


/* dice::ref2::io::NetworkManager::addDescriptor(dice::ref2::io::NetworkableDescriptor*, unsigned
   short) */

void __thiscall
dice::ref2::io::NetworkManager::addDescriptor
          (NetworkManager *this,NetworkableDescriptor *param_1,ushort param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar13;
  allocator *paVar7;
  allocator *paVar8;
  int *piVar9;
  ICompositeObject *pIVar10;
  string *psVar11;
  ostream *poVar12;
  string *psVar14;
  allocator *paVar15;
  ushort *puVar16;
  allocator *paVar17;
  pair *ppVar18;
  ushort local_1cc [2];
  NetworkableDescriptor *local_1c8;
  ushort local_1c4;
  NetworkableDescriptor *local_1c0;
  ushort local_1bc [2];
  NetworkableDescriptor *local_1b8;
  ushort local_1b4;
  NetworkableDescriptor *local_1b0;
  ushort local_1ac;
  NetworkableDescriptor *local_1a8;
  ushort local_19e;
  ushort local_19c;
  int *local_198;
  ushort local_194 [2];
  int *local_190;
  string local_18c [16];
  allocator local_17c [16];
  int local_16c [4];
  int local_15c [4];
  allocator *local_14c [4];
  allocator local_13c [16];
  Debug local_12c [16];
  ostream local_11c [224];
  allocator *local_3c [4];
  int local_2c;
  
  local_19e = param_2;
  *(ushort *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 4) = param_2;
  *(ushort *)(param_1 + 4) = param_2;
  param_1[0x18] = (NetworkableDescriptor)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar6 = *(int *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x18);
  if (iVar6 != 0) {
    piVar9 = *(int **)(iVar6 + 8);
    local_194[0] = param_2;
    local_19c = param_2;
    puVar16 = local_194;
    local_198 = piVar9;
    local_190 = piVar9;
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::world::IObject*>>>
    ::insert_unique((pair *)local_3c);
    piVar3 = (int *)(**(code **)(*piVar9 + 8))(piVar9,world::IID_IPlayerControlObject,puVar16);
    if (piVar3 == (int *)0x0) {
      cVar2 = (**(code **)(**(int **)(piVar9[0x1a] + 8) + 0x38))(*(int **)(piVar9[0x1a] + 8));
      if (cVar2 == '\0') {
        pIVar10 = (ICompositeObject *)(**(code **)(*piVar9 + 8))(piVar9,world::IID_ICompositeObject)
        ;
        piVar3 = piVar9;
        if (pIVar10 != (ICompositeObject *)0x0) {
          piVar3 = (int *)world::getRootParent(pIVar10);
        }
        if (piVar3 != piVar9) {
          psVar14 = (string *)(**(code **)(*(int *)piVar9[0x13] + 0x14))((int *)piVar9[0x13]);
          pIVar10 = (ICompositeObject *)
                    (**(code **)(*piVar9 + 8))(piVar9,world::IID_ICompositeObject);
          if (pIVar10 != (ICompositeObject *)0x0) {
            piVar9 = (int *)world::getRootParent(pIVar10);
          }
          psVar11 = (string *)(**(code **)(*(int *)piVar9[0x13] + 0x14))((int *)piVar9[0x13]);
          std::string::string((string *)local_3c,"",local_13c);
          std::string::string((string *)local_14c,"",(allocator *)local_15c);
          Debug::Debug(local_12c,4,(string *)local_14c,0,local_3c);
          poVar12 = std::operator<<(local_11c,
                                    "Descriptors can only be assigned to PCO:s or RootObjects. RootObject = "
                                   );
          poVar12 = std::operator<<(poVar12,psVar11);
          poVar12 = std::operator<<(poVar12," Object = ");
          std::operator<<(poVar12,psVar14);
          Debug::~Debug(local_12c);
          LOCK();
          paVar15 = local_14c[0] + -4;
          iVar1 = *(int *)paVar15;
          *(int *)paVar15 = *(int *)paVar15 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
          }
          LOCK();
          paVar15 = local_3c[0] + -4;
          iVar1 = *(int *)paVar15;
          *(int *)paVar15 = *(int *)paVar15 + -1;
          UNLOCK();
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(local_3c[0] + -0xc);
          }
          goto LAB_0843387d;
        }
      }
      *(undefined4 *)param_1 = 0xffffffff;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 0x2c))(piVar3);
      *(undefined4 *)param_1 = uVar4;
    }
  }
LAB_0843387d:
  paVar15 = (allocator *)(this + 0x14);
  std::
  _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
  ::find((ushort *)local_16c);
  local_2c = local_16c[0];
  iVar1 = *(int *)(this + 0x14);
  if (local_16c[0] == iVar1) {
    ppVar18 = (pair *)local_18c;
    local_1b4 = local_19e;
    local_1b0 = param_1;
    local_1ac = local_19e;
    local_1a8 = param_1;
    local_16c[0] = iVar1;
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
    ::insert_unique(ppVar18);
    uVar13 = 0;
    if ((iVar6 == 0) ||
       (uVar13 = (undefined2)((uint)*(int *)**(undefined4 **)(param_1 + 0xc) >> 0x10),
       *(float *)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x10) < 0.0)) {
      paVar7 = (allocator *)CONCAT22(uVar13,local_19e);
      local_1c4 = local_19e;
      psVar14 = (string *)(this + 0x20);
      local_1bc[0] = local_19e;
      local_1c0 = param_1;
      local_1b8 = param_1;
      paVar17 = (allocator *)local_1bc;
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
      ::insert_unique(ppVar18);
      if ((bf::game != (int *)0x0) &&
         (psVar14 = bf::IID_IGameServer, paVar7 = paVar15,
         paVar8 = (allocator *)
                  (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,paVar15,paVar15),
         paVar17 = paVar15, paVar8 != (allocator *)0x0)) {
        psVar14 = (string *)param_1;
        paVar7 = paVar8;
        (**(code **)(*(int *)paVar8 + 0x2ac))(paVar8,param_1,paVar8,paVar8);
        paVar17 = paVar8;
      }
    }
    else {
      paVar7 = (allocator *)CONCAT22(uVar13,local_19e);
      psVar14 = (string *)(this + 0x2c);
      local_1cc[0] = local_19e;
      local_1c8 = param_1;
      paVar17 = (allocator *)local_1cc;
      std::
      _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
      ::insert_unique(ppVar18);
      puVar5 = *(undefined4 **)(param_1 + 0xc);
      if ((*(float *)(*(int *)*puVar5 + 0x10) <= 0.0) || (bf::game == (int *)0x0))
      goto LAB_0843398a;
      psVar14 = bf::IID_IGameServer;
      paVar7 = paVar15;
      piVar9 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,paVar15,paVar15);
      paVar17 = paVar15;
      if (piVar9 != (int *)0x0) {
        psVar14 = (string *)param_1;
        paVar7 = (allocator *)ppVar18;
        (**(code **)(*piVar9 + 0x2a4))(piVar9,param_1,ppVar18,ppVar18);
        paVar17 = (allocator *)ppVar18;
      }
    }
  }
  else {
    local_16c[0] = iVar1;
    formatString((ref2 *)local_15c,"Duplicate descriptor %d detected error",(uint)local_19e,paVar15)
    ;
    std::string::string((string *)local_14c,"",local_13c);
    paVar17 = local_17c;
    std::string::string((string *)local_3c,"",paVar17);
    psVar11 = local_18c;
    Debug::Debug(local_12c,4,(string *)local_3c,0,(string *)local_14c);
    psVar14 = (string *)local_15c;
    std::operator<<(local_11c,psVar14);
    Debug::~Debug(local_12c);
    LOCK();
    paVar7 = local_3c[0] + -4;
    iVar6 = *(int *)paVar7;
    *(int *)paVar7 = *(int *)paVar7 + -1;
    UNLOCK();
    paVar7 = paVar15;
    if (iVar6 < 1) {
      psVar14 = psVar11;
      paVar7 = local_3c[0];
      std::string::_Rep::_M_destroy(local_3c[0] + -0xc);
      paVar17 = local_3c[0];
    }
    LOCK();
    paVar15 = local_14c[0] + -4;
    iVar6 = *(int *)paVar15;
    *(int *)paVar15 = *(int *)paVar15 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      psVar14 = psVar11;
      paVar7 = local_14c[0];
      std::string::_Rep::_M_destroy(local_14c[0] + -0xc);
      paVar17 = local_14c[0];
    }
    LOCK();
    piVar9 = (int *)(local_15c[0] + -4);
    paVar15 = (allocator *)*piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if ((int)paVar15 < 1) {
      paVar7 = paVar15;
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
      psVar14 = psVar11;
      paVar17 = paVar15;
    }
    *(NetworkableDescriptor **)(local_2c + 0x14) = param_1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0xc);
LAB_0843398a:
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (puVar5 != *(undefined4 **)(param_1 + 0x10)) {
    do {
      iVar6 = (**(code **)(**(int **)*puVar5 + 0x24))(*(int **)*puVar5,psVar14,paVar17,paVar7);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar6;
      puVar5 = puVar5 + 3;
    } while (puVar5 != *(undefined4 **)(param_1 + 0x10));
  }
  return;
}

