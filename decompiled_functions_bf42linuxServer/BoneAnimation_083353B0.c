// Original: BoneAnimation
// Cleaned: BoneAnimation
// Address: 0x083353B0


/* dice::anim::BoneAnimation::BoneAnimation(std::string const&, bool*, dice::ref2::io::IStream*) */

void __thiscall
dice::anim::BoneAnimation::BoneAnimation
          (BoneAnimation *this,string *param_1,bool *param_2,IStream *param_3)

{
  char cVar1;
  undefined2 *puVar2;
  char cVar3;
  size_t __nbytes;
  ssize_t sVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  ostream *poVar8;
  BoneManager *this_00;
  void *pvVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  string *this_01;
  undefined1 auStack_2bc [12];
  int local_2b0;
  int local_2ac;
  ushort local_2a6;
  int local_2a4;
  int local_2a0;
  BoneAnimation *local_29c;
  ushort local_296;
  undefined4 local_294;
  undefined4 local_290;
  undefined2 local_28c;
  ushort local_28a;
  undefined2 local_288;
  undefined2 local_286;
  undefined2 local_284;
  ushort local_282;
  ulong local_280;
  undefined4 local_27c;
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  File local_2c [28];
  
  this[3] = (BoneAnimation)0x0;
  local_29c = this + 4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x10) = &DAT_0871273c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x22] = (BoneAnimation)0x0;
  this[0x23] = (BoneAnimation)0xf;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined2 *)(this + 0x20) = 0;
  ref2::io::File::File(local_2c);
  *this = (BoneAnimation)0x0;
  this[1] = (BoneAnimation)0x0;
  __nbytes = std::string::assign((string *)(this + 0x10));
  this[2] = (BoneAnimation)0x0;
  *param_2 = false;
  if (param_3 == (IStream *)0x0) {
    iVar5 = ref2::io::File::open(local_2c,(char *)param_1,2,0);
    if ((char)iVar5 == '\0') {
      puVar14 = (undefined4 *)&stack0xfffffd34;
      goto LAB_08335482;
    }
    piVar6 = (int *)ref2::io::File::getStream(local_2c);
    uVar7 = ref2::io::File::getSize(local_2c);
    orgDataMemory = operator_new__(uVar7);
    iVar5 = *piVar6;
    dataMemory = orgDataMemory;
    ref2::io::File::getSize(local_2c);
    (**(code **)(iVar5 + 0xc))();
    memcpy(&local_280,dataMemory,4);
    dataMemory = (void *)((int)dataMemory + 4);
    if (local_280 == 3) {
      memcpy(&local_282,dataMemory,2);
      dataMemory = (void *)((int)dataMemory + 2);
      std::vector<short,std::allocator<short>>::reserve
                ((vector<short,std::allocator<short>> *)(this + 0x14),(uint)local_282);
      local_284 = 0;
      if (*(int *)(this + 0x18) - *(int *)(this + 0x14) >> 1 == 0) {
        std::vector<short,std::allocator<short>>::_M_fill_insert();
      }
      else {
        std::vector<short,std::allocator<short>>::erase();
      }
      std::vector<unsigned_short,std::allocator<unsigned_short>>::reserve
                ((vector<unsigned_short,std::allocator<unsigned_short>> *)local_29c,(uint)local_282)
      ;
      local_286 = 0;
      if (*(int *)(local_29c + 4) - *(int *)(this + 4) >> 1 == 0) {
        std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_fill_insert();
      }
      else {
        std::vector<unsigned_short,std::allocator<unsigned_short>>::erase();
      }
      local_2a0 = 0;
      if (local_282 != 0) {
        do {
          local_288 = 0xffff;
          puVar2 = *(undefined2 **)(local_29c + 4);
          if (puVar2 == *(undefined2 **)(local_29c + 8)) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux();
          }
          else {
            iVar5 = 0;
            if (puVar2 != (undefined2 *)0x0) {
              *puVar2 = 0xffff;
              iVar5 = *(int *)(local_29c + 4);
            }
            *(int *)(local_29c + 4) = iVar5 + 2;
          }
          memcpy(&local_28a,dataMemory,2);
          uVar7 = (uint)local_28a;
          dataMemory = (void *)((int)dataMemory + 2);
          memcpy(&local_27c,dataMemory,uVar7);
          dataMemory = (void *)((int)dataMemory + uVar7);
          puVar10 = &local_27c;
          do {
            puVar12 = puVar10;
            puVar10 = puVar12 + 1;
            uVar7 = *puVar12 + 0xfefefeff & (*puVar12 ^ 0xffffffff);
            uVar11 = uVar7 & 0x80808080;
          } while (uVar11 == 0);
          if ((uVar7 & 0x8080) == 0) {
            uVar11 = uVar11 >> 0x10;
            puVar10 = (uint *)((int)puVar12 + 6);
          }
          iVar5 = -(uint)CARRY1((byte)uVar11,(byte)uVar11);
          puVar12 = (uint *)((int)puVar10 + iVar5 + -4);
          cVar1 = *(char *)((int)puVar10 + iVar5 + -4);
          while ((puVar10 = &local_27c, cVar3 = (char)local_27c, cVar1 == ' ' &&
                 (puVar12 != &local_27c))) {
            *(char *)puVar12 = '\0';
            puVar12 = (uint *)((int)puVar12 + -1);
            cVar1 = *(char *)puVar12;
          }
          while (cVar3 != '\0') {
            iVar5 = tolower((int)cVar3);
            *(char *)puVar10 = (char)iVar5;
            puVar10 = (uint *)((int)puVar10 + 1);
            cVar3 = *(char *)puVar10;
          }
          this_01 = (string *)local_16c;
          std::string::string(this_01,(char *)&local_27c,local_15c);
          this_00 = (BoneManager *)BoneManager::getInstance();
          local_28c = BoneManager::addBoneName(this_00,this_01);
          puVar2 = *(undefined2 **)(this + 0x18);
          if (puVar2 == *(undefined2 **)(this + 0x1c)) {
            std::vector<short,std::allocator<short>>::_M_insert_aux();
          }
          else {
            iVar5 = 0;
            if (puVar2 != (undefined2 *)0x0) {
              *puVar2 = local_28c;
              iVar5 = *(int *)(this + 0x18);
            }
            *(int *)(this + 0x18) = iVar5 + 2;
          }
          LOCK();
          piVar6 = (int *)(local_16c[0] + -4);
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          local_2a0 = local_2a0 + 1;
        } while (local_2a0 < (int)(uint)local_282);
      }
      memcpy(&local_290,dataMemory,4);
      dataMemory = (void *)((int)dataMemory + 4);
      memcpy((void *)((int)&local_294 + 3),dataMemory,1);
      dataMemory = (void *)((int)dataMemory + 1);
      *(undefined2 *)(this + 0x20) = (undefined2)local_290;
      this[0x22] = local_282._0_1_;
      this[0x23] = local_294._3_1_;
      pvVar9 = operator_new__((uint)local_282 << 4);
      *(void **)(this + 0x24) = pvVar9;
      std::string::string((string *)local_16c,"",local_15c);
      ref2::MemoryInfoCenter::registerMemory
                ("Animation","",(string *)local_16c,(uint)local_282 * 0x10 + 4);
      LOCK();
      piVar6 = (int *)(local_16c[0] + -4);
      iVar5 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      local_2a4 = 0;
      if (local_282 != 0) {
        local_2b0 = 0;
        do {
          memcpy(&local_294,dataMemory,2);
          dataMemory = (void *)((int)dataMemory + 2);
          iVar5 = *(int *)(this + 0x24);
          pvVar9 = operator_new__((local_294 & 0xffff) * 2);
          *(void **)(iVar5 + 0xc + local_2b0) = pvVar9;
          std::string::string((string *)local_16c,"",local_15c);
          ref2::MemoryInfoCenter::registerMemory
                    ("Animation","",(string *)local_16c,(local_294 & 0xffff) * 2 + 4);
          LOCK();
          piVar6 = (int *)(local_16c[0] + -4);
          iVar5 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          local_2a6 = 0;
          iVar5 = local_2a4 << 4;
          iVar15 = 0;
          local_2ac = local_2b0;
          do {
            memcpy(&local_296,dataMemory,2);
            dataMemory = (void *)((int)dataMemory + 2);
            uVar7 = (uint)local_296;
            memcpy((void *)(*(int *)(*(int *)(this + 0x24) + 0xc + local_2ac) + (uint)local_2a6 * 2)
                   ,dataMemory,uVar7 * 2);
            dataMemory = (void *)((int)dataMemory + uVar7 * 2);
            local_2a6 = local_2a6 + local_296;
            if (iVar15 < 6) {
              *(ushort *)(*(int *)(this + 0x24) + iVar5) = local_2a6;
            }
            iVar15 = iVar15 + 1;
            iVar5 = iVar5 + 2;
          } while (iVar15 < 7);
          local_2a4 = local_2a4 + 1;
          local_2b0 = local_2b0 + 0x10;
        } while (local_2a4 < (int)(uint)local_282);
      }
      if (orgDataMemory != (void *)0x0) {
        operator_delete__(orgDataMemory);
      }
      *param_2 = true;
      puVar14 = (undefined4 *)&stack0xfffffd34;
      goto LAB_08335482;
    }
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0);
    poVar8 = std::operator<<(local_10c,"BoneAnimation file ");
    poVar8 = std::operator<<(poVar8,param_1);
    poVar8 = std::operator<<(poVar8," wrong file version ");
    if (((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 8) == 0)) {
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,local_280);
    }
    else {
      poVar8 = (ostream *)std::ostream::operator<<(poVar8,local_280);
    }
    std::operator<<(poVar8,"\n");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar6 = (int *)(local_14c[0] + -4);
    iVar5 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar6 = (int *)(local_12c[0] + -4);
    iVar5 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    puVar13 = auStack_2bc;
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      puVar13 = auStack_2bc;
    }
  }
  else {
    sVar4 = read((int)this,param_3,__nbytes);
    *param_2 = SUB41(sVar4,0);
    puVar13 = &stack0xfffffd34;
  }
  puVar14 = (undefined4 *)(puVar13 + -0x10);
  *(File **)(puVar13 + -0x10) = local_2c;
LAB_08335482:
  puVar14[-1] = 0x8335487;
  ref2::io::File::~File((File *)*puVar14);
  return;
}

