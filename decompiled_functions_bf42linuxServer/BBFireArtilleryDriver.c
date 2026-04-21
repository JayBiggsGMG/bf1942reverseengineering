// Original: BBFireArtilleryDriver
// Cleaned: BBFireArtilleryDriver
// Address: 0x08570D10


/* dice::bf::ai::BBFireArtilleryDriver::BBFireArtilleryDriver(unsigned char, unsigned char,
   dice::bf::ai::BBPFire*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFireArtilleryDriver::BBFireArtilleryDriver
          (BBFireArtilleryDriver *this,BBFireArtilleryDriver param_1,BBFireArtilleryDriver param_2,
          BBPFire *param_3,int *param_5,UrgeCurve *param_6,float *param_7)

{
  byte bVar1;
  int iVar2;
  BBFireUnarmed *this_00;
  BBFireLargeBore *pBVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined4 extraout_EDX;
  uint uVar8;
  allocator *paVar9;
  undefined1 *puVar10;
  void *pvVar11;
  int *local_16c;
  int *local_15c [4];
  int local_14c [4];
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar2);
  *(undefined ***)this = &PTR__BBFireArtilleryDriver_0870d2a8;
  this_00 = operator_new(0x2c);
  BBFireUnarmed::BBFireUnarmed(this_00,(uchar)param_1,(uchar)param_2);
  if (this_00 == (BBFireUnarmed *)0x0) {
    uVar4 = extraout_EDX;
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar9 = (allocator *)local_14c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_11c,puVar10,paVar9,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar5 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string((string *)local_11c);
  }
  *(BBFireUnarmed **)(this + 0x28) = this_00;
  pBVar3 = operator_new(0x40);
  uVar8 = 0;
  local_15c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  *local_15c[0] = (int)local_15c[0];
  local_15c[0][1] = (int)local_15c[0];
  local_14c[0] = *local_15c[0];
  local_13c[0] = local_14c[0];
  std::list<unsigned_char,std::allocator<unsigned_char>>::
  _M_insert_dispatch<std::_List_iterator<unsigned_char,unsigned_char_const&,unsigned_char_const*>>
            (local_15c,local_13c,*(undefined4 *)*param_5,(undefined4 *)*param_5,uVar8 & 0xffffff00);
  uVar4 = BBFireLargeBore::BBFireLargeBore
                    (pBVar3,param_1,param_2,param_3,local_15c,param_6,param_7,0);
  if (pBVar3 == (BBFireLargeBore *)0x0) {
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar9 = local_11c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar10,paVar9,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  *(BBFireLargeBore **)(this + 0x2c) = pBVar3;
  std::_List_base<unsigned_char,std::allocator<unsigned_char>>::clear
            ((_List_base<unsigned_char,std::allocator<unsigned_char>> *)local_15c);
  paVar9 = (allocator *)0xc;
  std::__default_alloc_template<true,0>::deallocate(local_15c[0],0xc);
  local_15c[0] = (int *)*param_5;
  local_16c = (int *)*local_15c[0];
  if (local_16c != local_15c[0]) {
    do {
      bVar1 = *(byte *)(local_16c + 2);
      local_14c[0] = *(int *)(this + 0x10);
      piVar5 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar5 != (int *)0xfffffff8) {
        *(ushort *)(piVar5 + 2) = (ushort)bVar1;
      }
      *piVar5 = local_14c[0];
      piVar5[1] = *(int *)(local_14c[0] + 4);
      **(int **)(local_14c[0] + 4) = (int)piVar5;
      *(int **)(local_14c[0] + 4) = piVar5;
      local_16c = (int *)*local_16c;
      local_15c[0] = (int *)*param_5;
    } while (local_16c != local_15c[0]);
  }
  this[4] = param_1;
  this[5] = param_2;
  piVar5 = IAISettings::instance;
  *(BBPFire **)(this + 0xc) = param_3;
  iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
  pvVar6 = operator_new__(iVar2 << 2);
  if (pvVar6 == (void *)0x0) {
    pvVar11 = pvVar6;
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    paVar9 = (allocator *)local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,local_13c,0,local_15c,puVar10,paVar9,pvVar11);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    paVar9 = local_11c;
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(void **)(this + 8) = pvVar6;
  for (iVar2 = 0; iVar7 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance,paVar9),
      iVar2 < iVar7; iVar2 = iVar2 + 1) {
    *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0xffffffff;
  }
  BBPFire::setUrgencyGenerator(param_3,(BotBehaviour *)this);
  return;
}

