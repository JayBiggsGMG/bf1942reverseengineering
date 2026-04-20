// Original: BoneAnimation
// Cleaned: BoneAnimation
// Address: 0x083349A0


/* dice::anim::BoneAnimation::BoneAnimation(std::string const&, bool*, dice::ref2::io::IStream*) */

void __thiscall
dice::anim::BoneAnimation::BoneAnimation
          (BoneAnimation *this,string *param_1,bool *param_2,IStream *param_3)

{
  char cVar1;
  void *pvVar2;
  undefined2 *puVar3;
  char cVar4;
  size_t __nbytes;
  ssize_t sVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  ostream *poVar9;
  BoneManager *this_00;
  void *pvVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  string *psVar17;
  undefined1 auStack_2bc [4];
  int local_2b8;
  int local_2b4;
  ushort local_2ae;
  int local_2ac;
  int local_2a8;
  void *local_2a4;
  int local_2a0;
  uint local_29c;
  void *local_298;
  int local_294;
  uint local_290;
  BoneAnimation *local_28c;
  ushort local_286;
  undefined4 local_284;
  undefined4 local_280;
  undefined2 local_27c;
  ushort local_27a;
  undefined2 local_278;
  undefined2 local_276;
  undefined2 local_274;
  ushort local_272;
  ulong local_270;
  undefined4 local_26c;
  int local_16c [4];
  allocator local_15c [16];
  int local_14c [4];
  allocator local_13c [16];
  int local_12c [4];
  Debug local_11c [16];
  ostream local_10c [224];
  File local_2c [28];
  
  this[3] = (BoneAnimation)0x0;
  local_28c = this + 4;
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
    iVar6 = ref2::io::File::open(local_2c,(char *)param_1,2,0);
    if ((char)iVar6 == '\0') {
      puVar15 = (undefined4 *)&stack0xfffffd34;
      goto LAB_08334a72;
    }
    piVar7 = (int *)ref2::io::File::getStream(local_2c);
    uVar8 = ref2::io::File::getSize(local_2c);
    orgDataMemory = operator_new__(uVar8);
    iVar6 = *piVar7;
    dataMemory = orgDataMemory;
    ref2::io::File::getSize(local_2c);
    (**(code **)(iVar6 + 0xc))();
    memcpy(&local_270,dataMemory,4);
    dataMemory = (void *)((int)dataMemory + 4);
    if (local_270 == 3) {
      memcpy(&local_272,dataMemory,2);
      dataMemory = (void *)((int)dataMemory + 2);
      local_290 = (uint)local_272;
      pvVar10 = *(void **)(this + 0x14);
      if ((uint)(*(int *)(this + 0x1c) - (int)pvVar10 >> 1) < local_290) {
        iVar6 = *(int *)(this + 0x18);
        local_294 = iVar6 - (int)pvVar10 >> 1;
        local_298 = (void *)0x0;
        if (local_290 != 0) {
          local_298 = (void *)std::__default_alloc_template<true,0>::allocate(local_290 * 2);
        }
        memmove(local_298,pvVar10,iVar6 - (int)pvVar10);
        std::__simple_alloc<short,std::__default_alloc_template<true,0>>::deallocate
                  (*(short **)(this + 0x14),
                   *(int *)(this + 0x1c) - (int)*(short **)(this + 0x14) >> 1);
        *(void **)(this + 0x14) = local_298;
        *(void **)(this + 0x18) = (void *)((int)local_298 + local_294 * 2);
        *(void **)(this + 0x1c) = (void *)((int)local_298 + local_290 * 2);
        pvVar10 = local_298;
      }
      local_274 = 0;
      if (*(int *)(this + 0x18) - (int)pvVar10 >> 1 == 0) {
        std::vector<short,std::allocator<short>>::_M_fill_insert();
      }
      else {
        pvVar10 = *(void **)(this + 0x14);
        pvVar2 = *(void **)(this + 0x18);
        memmove(pvVar10,pvVar2,0);
        *(uint *)(this + 0x18) = *(int *)(this + 0x18) - ((int)pvVar2 - (int)pvVar10 & 0xfffffffeU);
      }
      local_29c = (uint)local_272;
      pvVar10 = *(void **)(this + 4);
      if ((uint)(*(int *)(local_28c + 8) - (int)pvVar10 >> 1) < local_29c) {
        iVar6 = *(int *)(local_28c + 4);
        local_2a0 = iVar6 - (int)pvVar10 >> 1;
        local_2a4 = (void *)0x0;
        if (local_29c != 0) {
          local_2a4 = (void *)std::__default_alloc_template<true,0>::allocate(local_29c * 2);
        }
        memmove(local_2a4,pvVar10,iVar6 - (int)pvVar10);
        std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
                  (*(ushort **)(this + 4),*(int *)(local_28c + 8) - (int)*(ushort **)(this + 4) >> 1
                  );
        *(void **)(this + 4) = local_2a4;
        *(void **)(local_28c + 4) = (void *)((int)local_2a4 + local_2a0 * 2);
        *(void **)(local_28c + 8) = (void *)((int)local_2a4 + local_29c * 2);
        pvVar10 = local_2a4;
      }
      local_276 = 0;
      if (*(int *)(local_28c + 4) - (int)pvVar10 >> 1 == 0) {
        std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_fill_insert();
      }
      else {
        pvVar10 = *(void **)(this + 4);
        pvVar2 = *(void **)(this + 8);
        memmove(pvVar10,pvVar2,0);
        *(uint *)(local_28c + 4) =
             *(int *)(local_28c + 4) - ((int)pvVar2 - (int)pvVar10 & 0xfffffffeU);
      }
      local_2a8 = 0;
      if (local_272 != 0) {
        do {
          local_278 = 0xffff;
          puVar3 = *(undefined2 **)(local_28c + 4);
          if (puVar3 == *(undefined2 **)(local_28c + 8)) {
            std::vector<unsigned_short,std::allocator<unsigned_short>>::_M_insert_aux();
          }
          else {
            iVar6 = 0;
            if (puVar3 != (undefined2 *)0x0) {
              *puVar3 = 0xffff;
              iVar6 = *(int *)(local_28c + 4);
            }
            *(int *)(local_28c + 4) = iVar6 + 2;
          }
          memcpy(&local_27a,dataMemory,2);
          uVar8 = (uint)local_27a;
          dataMemory = (void *)((int)dataMemory + 2);
          memcpy(&local_26c,dataMemory,uVar8);
          dataMemory = (void *)((int)dataMemory + uVar8);
          puVar11 = &local_26c;
          do {
            puVar13 = puVar11;
            puVar11 = puVar13 + 1;
            uVar8 = *puVar13 + 0xfefefeff & (*puVar13 ^ 0xffffffff);
            uVar12 = uVar8 & 0x80808080;
          } while (uVar12 == 0);
          if ((uVar8 & 0x8080) == 0) {
            uVar12 = uVar12 >> 0x10;
            puVar11 = (uint *)((int)puVar13 + 6);
          }
          iVar6 = -(uint)CARRY1((byte)uVar12,(byte)uVar12);
          puVar13 = (uint *)((int)puVar11 + iVar6 + -4);
          cVar1 = *(char *)((int)puVar11 + iVar6 + -4);
          while ((puVar11 = &local_26c, cVar4 = (char)local_26c, cVar1 == ' ' &&
                 (puVar13 != &local_26c))) {
            *(char *)puVar13 = '\0';
            puVar13 = (uint *)((int)puVar13 + -1);
            cVar1 = *(char *)puVar13;
          }
          while (cVar4 != '\0') {
            iVar6 = tolower((int)cVar4);
            *(char *)puVar11 = (char)iVar6;
            puVar11 = (uint *)((int)puVar11 + 1);
            cVar4 = *(char *)puVar11;
          }
          psVar17 = (string *)local_16c;
          std::string::string((string *)local_16c,(char *)&local_26c,local_15c);
          this_00 = (BoneManager *)BoneManager::getInstance();
          local_27c = BoneManager::addBoneName(this_00,psVar17);
          puVar3 = *(undefined2 **)(this + 0x18);
          if (puVar3 == *(undefined2 **)(this + 0x1c)) {
            std::vector<short,std::allocator<short>>::_M_insert_aux();
          }
          else {
            iVar6 = 0;
            if (puVar3 != (undefined2 *)0x0) {
              *puVar3 = local_27c;
              iVar6 = *(int *)(this + 0x18);
            }
            *(int *)(this + 0x18) = iVar6 + 2;
          }
          LOCK();
          piVar7 = (int *)(local_16c[0] + -4);
          iVar6 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          local_2a8 = local_2a8 + 1;
        } while (local_2a8 < (int)(uint)local_272);
      }
      memcpy(&local_280,dataMemory,4);
      dataMemory = (void *)((int)dataMemory + 4);
      memcpy((void *)((int)&local_284 + 3),dataMemory,1);
      dataMemory = (void *)((int)dataMemory + 1);
      *(undefined2 *)(this + 0x20) = (undefined2)local_280;
      this[0x22] = local_272._0_1_;
      this[0x23] = local_284._3_1_;
      pvVar10 = operator_new__((uint)local_272 << 4);
      *(void **)(this + 0x24) = pvVar10;
      std::string::string((string *)local_16c,"",local_15c);
      ref2::MemoryInfoCenter::registerMemory
                ("Animation","",(string *)local_16c,(uint)local_272 * 0x10 + 4);
      LOCK();
      piVar7 = (int *)(local_16c[0] + -4);
      iVar6 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
      }
      local_2ac = 0;
      if (local_272 != 0) {
        local_2b8 = 0;
        do {
          memcpy(&local_284,dataMemory,2);
          dataMemory = (void *)((int)dataMemory + 2);
          iVar6 = *(int *)(this + 0x24);
          pvVar10 = operator_new__((local_284 & 0xffff) * 2);
          *(void **)(iVar6 + 0xc + local_2b8) = pvVar10;
          std::string::string((string *)local_16c,"",local_15c);
          ref2::MemoryInfoCenter::registerMemory
                    ("Animation","",(string *)local_16c,(local_284 & 0xffff) * 2 + 4);
          LOCK();
          piVar7 = (int *)(local_16c[0] + -4);
          iVar6 = *piVar7;
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
          }
          local_2ae = 0;
          iVar6 = local_2ac << 4;
          iVar16 = 0;
          local_2b4 = local_2b8;
          do {
            memcpy(&local_286,dataMemory,2);
            dataMemory = (void *)((int)dataMemory + 2);
            uVar8 = (uint)local_286;
            memcpy((void *)(*(int *)(*(int *)(this + 0x24) + 0xc + local_2b4) + (uint)local_2ae * 2)
                   ,dataMemory,uVar8 * 2);
            local_2ae = local_2ae + local_286;
            dataMemory = (void *)((int)dataMemory + uVar8 * 2);
            if (iVar16 < 6) {
              *(ushort *)(*(int *)(this + 0x24) + iVar6) = local_2ae;
            }
            iVar16 = iVar16 + 1;
            iVar6 = iVar6 + 2;
          } while (iVar16 < 7);
          local_2ac = local_2ac + 1;
          local_2b8 = local_2b8 + 0x10;
        } while (local_2ac < (int)(uint)local_272);
      }
      if (orgDataMemory != (void *)0x0) {
        operator_delete__(orgDataMemory);
      }
      *param_2 = true;
      puVar15 = (undefined4 *)&stack0xfffffd34;
      goto LAB_08334a72;
    }
    std::string::string((string *)local_12c,"",local_13c);
    std::string::string((string *)local_14c,"",local_15c);
    ref2::Debug::Debug(local_11c,4,(string *)local_14c,0);
    poVar9 = std::operator<<(local_10c,"BoneAnimation file ");
    poVar9 = std::operator<<(poVar9,param_1);
    poVar9 = std::operator<<(poVar9," wrong file version ");
    if (((*(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar9 + *(int *)(*(int *)poVar9 + -0xc) + 0xc) & 8) == 0)) {
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,local_270);
    }
    else {
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,local_270);
    }
    std::operator<<(poVar9,"\n");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar7 = (int *)(local_14c[0] + -4);
    iVar6 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    LOCK();
    piVar7 = (int *)(local_12c[0] + -4);
    iVar6 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    puVar14 = auStack_2bc;
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
      puVar14 = auStack_2bc;
    }
  }
  else {
    sVar5 = read((int)this,param_3,__nbytes);
    *param_2 = SUB41(sVar5,0);
    puVar14 = &stack0xfffffd34;
  }
  puVar15 = (undefined4 *)(puVar14 + -0x10);
  *(File **)(puVar14 + -0x10) = local_2c;
LAB_08334a72:
  puVar15[-1] = 0x8334a77;
  ref2::io::File::~File((File *)*puVar15);
  return;
}

