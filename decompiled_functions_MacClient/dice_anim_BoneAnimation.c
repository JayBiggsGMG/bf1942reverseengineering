/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneAnimation::BoneAnimation
 * Entry: 003a9d84
 * Naming: semantic
 */


/* dice::anim::BoneAnimation::BoneAnimation(std::string const&, __bool8*, dice::ref2::io::IStream*)
    */

void __thiscall
dice::anim::BoneAnimation::BoneAnimation
          (BoneAnimation *this,string *param_1,__bool8 *param_2,IStream *param_3)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  ushort *puVar5;
  longlong lVar6;
  char cVar14;
  int *piVar8;
  undefined1 uVar15;
  ulong uVar9;
  undefined8 uVar7;
  ostream *poVar10;
  size_t sVar11;
  int iVar12;
  BoneManager *this_00;
  void *pvVar13;
  int iVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  BoneAnimation local_240 [4];
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  undefined2 local_22c;
  undefined2 local_22a;
  undefined2 local_228;
  undefined2 local_226;
  undefined2 local_224 [2];
  File aFStack_220 [4];
  uint local_21c;
  uint local_218;
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  string asStack_1f0 [12];
  string asStack_1e4 [11];
  char acStack_1d9 [257];
  Debug aDStack_d8 [32];
  ostream aoStack_b8 [184];
  
  lVar6 = (longlong)(int)this;
  this[3] = (BoneAnimation)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined2 *)(this + 0x28) = 0;
  this[0x2a] = (BoneAnimation)0x0;
  this[0x2b] = (BoneAnimation)0xf;
  *(undefined4 *)(this + 0x2c) = 0;
  ref2::io::File::File(aFStack_220);
  *this = (BoneAnimation)0x0;
  this[1] = (BoneAnimation)0x0;
  std::string::assign((string *)(this + 0x10),param_1);
  this[2] = (BoneAnimation)0x0;
  *param_2 = 0;
  if (param_3 == (IStream *)0x0) {
    cVar14 = ref2::io::File::open(aFStack_220,param_1,2,0,0);
    if (cVar14 == '\0') {
      ref2::io::File::~File(aFStack_220);
    }
    else {
      piVar8 = (int *)ref2::io::File::getStream(aFStack_220);
      uVar9 = ref2::io::File::getSize(aFStack_220);
      DAT_00a5e5b4 = operator_new__(uVar9);
      DAT_00a5e5b8 = DAT_00a5e5b4;
      uVar7 = ref2::io::File::getSize(aFStack_220);
      (**(code **)(*piVar8 + 0xc))(piVar8,DAT_00a5e5b4,uVar7);
      _memcpy(&local_21c,DAT_00a5e5b4,4);
      DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + 4);
      local_21c = local_21c << 0x18 | (local_21c >> 8 & 0xff) << 0x10 |
                  (local_21c >> 0x10 & 0xff) << 8 | local_21c >> 0x18;
      if (local_21c == 3) {
        _memcpy(&local_22c,DAT_00a5e5b4,2);
        DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + 2);
        local_22c = CONCAT11((undefined1)local_22c,local_22c._0_1_);
        if (*(uint *)(this + 0x24) < (uint)local_22c) {
          local_23c = local_23c & 0xffffff;
          std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_copy
                    (lVar6 + 0x1c,(uint)local_22c,local_23c);
        }
        if (*(int *)(this + 0x20) != 0) {
          *(undefined4 *)(this + 0x20) = 0;
        }
        if (*(uint *)(this + 0xc) < (uint)local_22c) {
          local_238 = local_238 & 0xffffff;
          std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::reallocate_copy
                    (lVar6 + 4,(uint)local_22c,local_238);
        }
        if (*(int *)(this + 8) != 0) {
          *(undefined4 *)(this + 8) = 0;
        }
        for (iVar16 = 0; iVar16 < (int)(uint)local_22c; iVar16 = iVar16 + 1) {
          local_234 = local_234 & 0xffffff;
          std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                    (lVar6 + 4,&DAT_009270a2,local_234);
          _memcpy(&local_22a,DAT_00a5e5b4,2);
          DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + 2);
          uVar17 = CONCAT11((undefined1)local_22a,local_22a._0_1_);
          local_22a = uVar17;
          _memcpy(acStack_1d9 + 1,DAT_00a5e5b4,(uint)uVar17);
          DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + (uint)uVar17);
          sVar11 = _strlen(acStack_1d9 + 1);
          for (pcVar3 = acStack_1d9 + sVar11; (*pcVar3 == ' ' && (pcVar3 != acStack_1d9 + 1));
              pcVar3 = pcVar3 + -1) {
            *pcVar3 = '\0';
          }
          pcVar3 = acStack_1d9;
          while (pcVar3 = pcVar3 + 1, cVar14 = *pcVar3, cVar14 != '\0') {
            bVar1 = false;
            if ((cVar14 < 0) || (0xff < cVar14)) {
              bVar1 = true;
            }
            if (!bVar1) {
              iVar12 = ___msl_GetThreadLocalData();
              cVar14 = *(char *)(*(int *)(*(int *)(iVar12 + 0x1b4) + 0x10) + (int)cVar14);
            }
            *pcVar3 = cVar14;
          }
          std::string::string(asStack_1fc,acStack_1d9 + 1);
          this_00 = (BoneManager *)BoneManager::getInstance();
          local_224[0] = BoneManager::addBoneName(this_00,asStack_1fc);
          local_230 = local_230 & 0xffffff;
          std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                    (lVar6 + 0x1c,local_224,local_230);
          std::string::~string(asStack_1fc);
        }
        _memcpy(&local_218,DAT_00a5e5b4,4);
        DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + 4);
        local_218 = local_218 << 0x18 | (local_218 >> 8 & 0xff) << 0x10 |
                    (local_218 >> 0x10 & 0xff) << 8 | local_218 >> 0x18;
        _memcpy(local_240,DAT_00a5e5b4,1);
        DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + 1);
        *(short *)(this + 0x28) = (short)local_218;
        this[0x2a] = SUB21(local_22c,0);
        this[0x2b] = local_240[0];
        pvVar13 = operator_new__((uint)local_22c << 4);
        *(void **)(this + 0x2c) = pvVar13;
        std::string::string(asStack_1f0,"");
        ref2::MemoryInfoCenter::registerMemory
                  ("Animation","",asStack_1f0,(uint)local_22c * 0x10 + 4);
        std::string::~string(asStack_1f0);
        iVar12 = 0;
        for (iVar16 = 0; iVar16 < (int)(uint)local_22c; iVar16 = iVar16 + 1) {
          _memcpy(&local_228,DAT_00a5e5b4,2);
          DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + 2);
          local_228 = CONCAT11((undefined1)local_228,local_228._0_1_);
          pvVar13 = operator_new__((uint)local_228 << 1);
          *(void **)(*(int *)(this + 0x2c) + iVar12 + 0xc) = pvVar13;
          std::string::string(asStack_1e4,"");
          ref2::MemoryInfoCenter::registerMemory("Animation","",asStack_1e4,(uint)local_228 * 2 + 4)
          ;
          std::string::~string(asStack_1e4);
          uVar17 = 0;
          iVar18 = 0;
          iVar19 = 0;
          do {
            _memcpy(&local_226,DAT_00a5e5b4,2);
            DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + 2);
            local_226 = CONCAT11((undefined1)local_226,local_226._0_1_);
            uVar2 = (uint)local_226;
            _memcpy((void *)(*(int *)(iVar12 + *(int *)(this + 0x2c) + 0xc) + (uint)uVar17 * 2),
                    DAT_00a5e5b4,uVar2 * 2);
            uVar4 = (uint)local_226;
            DAT_00a5e5b4 = (void *)((int)DAT_00a5e5b4 + uVar2 * 2);
            puVar5 = (ushort *)
                     (uVar4 * 2 + *(int *)(iVar12 + *(int *)(this + 0x2c) + 0xc) + (uint)uVar17 * 2)
            ;
            while( true ) {
              bVar1 = uVar4 == 0;
              puVar5 = puVar5 + -1;
              uVar4 = uVar4 - 1;
              if (bVar1) break;
              *puVar5 = *puVar5 >> 8 | *puVar5 << 8;
            }
            uVar17 = uVar17 + local_226;
            if (iVar18 < 6) {
              *(ushort *)(*(int *)(this + 0x2c) + iVar19 + iVar12) = uVar17;
            }
            iVar19 = iVar19 + 2;
            iVar18 = iVar18 + 1;
          } while (iVar18 < 7);
          iVar12 = iVar12 + 0x10;
        }
        operator_delete__(DAT_00a5e5b8);
        *param_2 = 1;
        ref2::io::File::~File(aFStack_220);
      }
      else {
        std::string::string(asStack_214,"");
        std::string::string(asStack_208,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d8,4,asStack_214,0,asStack_208);
        poVar10 = std::operator<<(aoStack_b8,"BoneAnimation file ");
        poVar10 = std::operator<<(poVar10,param_1);
        poVar10 = std::operator<<(poVar10," wrong file version ");
        poVar10 = (ostream *)std::ostream::operator<<(poVar10,local_21c);
        std::operator<<(poVar10,"\n");
        ref2::Debug::~Debug(aDStack_d8);
        std::string::~string(asStack_208);
        std::string::~string(asStack_214);
        ref2::io::File::~File(aFStack_220);
      }
    }
  }
  else {
    uVar15 = read((IStream *)this);
    *param_2 = uVar15;
    ref2::io::File::~File(aFStack_220);
  }
  return;
}


