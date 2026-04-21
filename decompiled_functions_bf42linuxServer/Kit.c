// Original: Kit
// Cleaned: Kit
// Address: 0x0829CFD0


/* dice::ref2::world::Kit::Kit(dice::ref2::world::KitTemplate const*) */

void __thiscall dice::ref2::world::Kit::Kit(Kit *this,KitTemplate *param_1)

{
  void *__src;
  ulong *puVar1;
  bool bVar2;
  char cVar3;
  ICompositeObject *pIVar4;
  vector<int,std::allocator<int>> *pvVar5;
  int *piVar6;
  int *piVar7;
  string *psVar8;
  string *psVar9;
  ostream *poVar10;
  void *__dest;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  allocator *extraout_ECX_02;
  allocator *paVar11;
  allocator *extraout_ECX_03;
  allocator *extraout_ECX_04;
  allocator *extraout_ECX_05;
  int iVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  ulong local_160;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  Item::Item((Item *)this,(ItemTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086df928;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dfa50;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086dfa68;
  uVar13 = BCompositeObject<dice::ref2::world::IPlayerObject>::getChild
                     ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
  pIVar4 = (ICompositeObject *)uVar13;
  paVar11 = extraout_ECX;
  if (pIVar4 == (ICompositeObject *)0x0) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar11 = local_14c;
    puVar14 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar14,paVar11,uVar15);
    std::operator<<(local_fc,"No objects in Kit!");
    Debug::~Debug(local_10c);
    LOCK();
    piVar6 = (int *)(local_13c[0] + -4);
    iVar12 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    paVar11 = (allocator *)(local_11c[0] + -0xc);
    LOCK();
    piVar6 = (int *)(local_11c[0] + -4);
    iVar12 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar12 < 1) {
      std::string::_Rep::_M_destroy(paVar11);
      paVar11 = extraout_ECX_05;
    }
  }
  pvVar5 = (vector<int,std::allocator<int>> *)(param_1 + 0x170);
  bVar2 = false;
  iVar12 = *(int *)(param_1 + 0x174);
  __src = *(void **)(param_1 + 0x170);
  if (iVar12 - (int)__src >> 2 == 0) {
    if ((uint)(*(int *)(param_1 + 0x178) - (int)__src >> 2) < 8) {
      __dest = (void *)std::__default_alloc_template<true,0>::allocate(0x20);
      memmove(__dest,__src,iVar12 - (int)__src);
      std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
                (*(int **)(param_1 + 0x170),
                 *(int *)(param_1 + 0x178) - (int)*(int **)(param_1 + 0x170) >> 2);
      *(void **)(param_1 + 0x170) = __dest;
      *(void **)(param_1 + 0x174) = __dest;
      *(int *)(param_1 + 0x178) = (int)__dest + 0x20;
    }
    bVar2 = true;
    paVar11 = (allocator *)pvVar5;
  }
  for (; pIVar4 != (ICompositeObject *)0x0; pIVar4 = *(ICompositeObject **)(pIVar4 + 0x54)) {
    piVar6 = (int *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,IID_IPlayerObject,paVar11,paVar11);
    paVar11 = extraout_ECX_00;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x2c))(piVar6,1,0,piVar6);
      piVar7 = (int *)(**(code **)(*piVar6 + 8))(piVar6,IID_IItemObject);
      paVar11 = extraout_ECX_01;
      if (piVar7 != (int *)0x0) {
        local_160 = (**(code **)(*piVar7 + 0x2c))(piVar7);
        cVar3 = checkIfPartExists(this,pIVar4,local_160);
        paVar11 = extraout_ECX_02;
        if (cVar3 != '\0') {
          psVar8 = (string *)(**(code **)(*(int *)piVar6[0x13] + 0x14))((int *)piVar6[0x13]);
          std::string::string((string *)local_15c,"",local_14c);
          std::string::string((string *)local_13c,"",local_12c);
          Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c);
          psVar9 = (string *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
          poVar10 = std::operator<<(local_fc,psVar9);
          poVar10 = std::operator<<(poVar10,
                                    " Kit error, index conflic. Two or more weapons use the same item index:"
                                   );
          if (((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar10 + *(int *)(*(int *)poVar10 + -0xc) + 0xc) & 8) == 0)) {
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,local_160);
          }
          else {
            poVar10 = (ostream *)std::ostream::operator<<(poVar10,local_160);
          }
          poVar10 = std::operator<<(poVar10," checked KitPart:");
          std::operator<<(poVar10,psVar8);
          Debug::~Debug(local_10c);
          LOCK();
          piVar6 = (int *)(local_13c[0] + -4);
          iVar12 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
          }
          paVar11 = (allocator *)(local_15c[0] + -0xc);
          LOCK();
          piVar6 = (int *)(local_15c[0] + -4);
          iVar12 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy(paVar11);
            paVar11 = extraout_ECX_04;
          }
        }
        if (bVar2) {
          puVar1 = *(ulong **)(param_1 + 0x174);
          if (puVar1 == *(ulong **)(param_1 + 0x178)) {
            std::vector<int,std::allocator<int>>::_M_insert_aux
                      (pvVar5,*(undefined4 *)(param_1 + 0x174),&local_160,paVar11);
            paVar11 = extraout_ECX_03;
          }
          else {
            iVar12 = 0;
            if (puVar1 != (ulong *)0x0) {
              *puVar1 = local_160;
              iVar12 = *(int *)(param_1 + 0x174);
              paVar11 = (allocator *)pvVar5;
            }
            *(int *)(param_1 + 0x174) = iVar12 + 4;
          }
        }
      }
    }
  }
  return;
}

