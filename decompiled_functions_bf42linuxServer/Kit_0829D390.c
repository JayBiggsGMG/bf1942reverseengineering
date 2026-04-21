// Original: Kit
// Cleaned: Kit
// Address: 0x0829D390


/* dice::ref2::world::Kit::Kit(dice::ref2::world::KitTemplate const*) */

void __thiscall dice::ref2::world::Kit::Kit(Kit *this,KitTemplate *param_1)

{
  ulong *puVar1;
  ICompositeObject *pIVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  string *psVar6;
  string *psVar7;
  ostream *poVar8;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  allocator *paVar9;
  allocator *extraout_ECX_02;
  allocator *extraout_ECX_03;
  allocator *extraout_ECX_04;
  bool bVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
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
  uVar11 = BCompositeObject<dice::ref2::world::IPlayerObject>::getChild
                     ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this);
  uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
  pIVar2 = (ICompositeObject *)uVar11;
  if (pIVar2 == (ICompositeObject *)0x0) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar9 = local_14c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar12,paVar9,uVar13);
    std::operator<<(local_fc,"No objects in Kit!");
    Debug::~Debug(local_10c);
    LOCK();
    piVar3 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_11c[0] + -4);
    iVar5 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  paVar9 = *(allocator **)(param_1 + 0x170);
  bVar10 = *(int *)(param_1 + 0x174) - (int)paVar9 >> 2 == 0;
  if (bVar10) {
    std::vector<int,std::allocator<int>>::reserve
              ((vector<int,std::allocator<int>> *)(param_1 + 0x170),8);
    paVar9 = extraout_ECX_04;
  }
  for (; pIVar2 != (ICompositeObject *)0x0; pIVar2 = *(ICompositeObject **)(pIVar2 + 0x54)) {
    piVar3 = (int *)(**(code **)(*(int *)pIVar2 + 8))(pIVar2,IID_IPlayerObject,paVar9,paVar9);
    paVar9 = extraout_ECX;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x2c))(piVar3,1,0,piVar3);
      piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IItemObject);
      paVar9 = extraout_ECX_00;
      if (piVar4 != (int *)0x0) {
        local_160 = (**(code **)(*piVar4 + 0x2c))(piVar4);
        iVar5 = checkIfPartExists(this,pIVar2,local_160);
        paVar9 = extraout_ECX_01;
        if ((char)iVar5 != '\0') {
          psVar6 = (string *)(**(code **)(*(int *)piVar3[0x13] + 0x14))((int *)piVar3[0x13]);
          std::string::string((string *)local_15c,"",local_14c);
          std::string::string((string *)local_13c,"",local_12c);
          Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c);
          psVar7 = (string *)(**(code **)(*(int *)param_1 + 0x14))(param_1);
          poVar8 = std::operator<<(local_fc,psVar7);
          poVar8 = std::operator<<(poVar8,
                                   " Kit error, index conflic. Two or more weapons use the same item index:"
                                  );
          if (((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 0x40) == 0) &&
             ((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 8) == 0)) {
            poVar8 = (ostream *)std::ostream::operator<<(poVar8,local_160);
          }
          else {
            poVar8 = (ostream *)std::ostream::operator<<(poVar8,local_160);
          }
          poVar8 = std::operator<<(poVar8," checked KitPart:");
          std::operator<<(poVar8,psVar6);
          Debug::~Debug(local_10c);
          LOCK();
          piVar3 = (int *)(local_13c[0] + -4);
          iVar5 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
          }
          paVar9 = (allocator *)(local_15c[0] + -0xc);
          LOCK();
          piVar3 = (int *)(local_15c[0] + -4);
          iVar5 = *piVar3;
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            iVar5 = std::string::_Rep::_M_destroy(paVar9);
            paVar9 = extraout_ECX_03;
          }
        }
        if (bVar10) {
          puVar1 = *(ulong **)(param_1 + 0x174);
          if (puVar1 == *(ulong **)(param_1 + 0x178)) {
            std::vector<int,std::allocator<int>>::_M_insert_aux
                      ((vector<int,std::allocator<int>> *)(param_1 + 0x170),
                       *(undefined4 *)(param_1 + 0x174),&local_160,iVar5);
            paVar9 = extraout_ECX_02;
          }
          else {
            iVar5 = 0;
            if (puVar1 != (ulong *)0x0) {
              *puVar1 = local_160;
              iVar5 = *(int *)(param_1 + 0x174);
            }
            *(int *)(param_1 + 0x174) = iVar5 + 4;
          }
        }
      }
    }
  }
  return;
}

