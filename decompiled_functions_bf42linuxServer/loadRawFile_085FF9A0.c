// Original: loadRawFile
// Cleaned: loadRawFile
// Address: 0x085FF9A0


/* dice::bf::ai::CellMap::loadRawFile(std::string const&) */

undefined4 __thiscall dice::bf::ai::CellMap::loadRawFile(CellMap *this,string *param_1)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  undefined4 uVar4;
  size_t extraout_ECX;
  int iVar5;
  CellMap *__src;
  CellMap *pCVar6;
  int *piVar7;
  string *psVar8;
  int local_1b0;
  int *local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  void *local_19c;
  int local_198;
  int local_194;
  CellMap *local_190;
  File local_17c [16];
  int local_16c [80];
  undefined1 *local_2c [7];
  
  psVar8 = (string *)local_2c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  local_190 = (CellMap *)0x0;
  std::string::assign(psVar8);
  strlen(".raw");
  std::string::append((char *)psVar8,0x86b85ba);
  ref2::io::File::File(local_17c);
  std::operator+((string *)local_16c,param_1);
  iVar1 = ref2::io::File::open(local_17c,(char *)local_16c,2,0,0,param_1,psVar8);
  LOCK();
  piVar7 = (int *)(local_16c[0] + -4);
  iVar5 = *piVar7;
  *piVar7 = *piVar7 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_16c[0] + -0xc));
  }
  if ((char)iVar1 == '\x01') {
    iVar5 = 0;
    sVar3 = *(size_t *)(this + 0x20);
    if (0 < *(int *)(this + 0x14) << ((byte)sVar3 & 0x1f)) {
      do {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        getSpecialCell(this,*(uint **)(*(int *)(this + 0x34) + iVar1));
        sVar3 = *(size_t *)(this + 0x20);
      } while (iVar5 < *(int *)(this + 0x14) << ((byte)sVar3 & 0x1f));
    }
    local_190 = *(CellMap **)(this + 0x38);
    __src = *(CellMap **)(this + 0x3c);
    pCVar6 = local_190;
    if (local_190 != __src) {
      do {
        (**(code **)(**(int **)(this + 0x48) + 0x10))
                  (*(undefined4 *)(this + 0x48),*(undefined4 *)local_190,pCVar6,pCVar6);
        local_190 = local_190 + 4;
        __src = *(CellMap **)(this + 0x3c);
        pCVar6 = this;
      } while (local_190 != __src);
      pCVar6 = *(CellMap **)(this + 0x38);
      sVar3 = extraout_ECX;
    }
    pvVar2 = (void *)(*(int *)(this + 0x3c) - (int)__src);
    memmove(pCVar6,__src,(size_t)pvVar2);
    *(uint *)(this + 0x3c) = *(int *)(this + 0x3c) - ((int)__src - (int)pCVar6 & 0xfffffffcU);
    ref2::io::File::read(local_17c,(int)&local_194,pvVar2,sVar3);
    ref2::io::File::read(local_17c,(int)&local_198,pvVar2,sVar3);
    ref2::io::File::read(local_17c,(int)&local_19c,pvVar2,sVar3);
    ref2::io::File::read(local_17c,(int)&local_1a0,pvVar2,sVar3);
    ref2::io::File::read(local_17c,(int)&local_1a4,pvVar2,sVar3);
    if ((((local_194 == *(int *)(this + 0x18)) && (local_198 == *(int *)(this + 0x20))) &&
        (local_1a0 == *(int *)(this + 0x2c))) &&
       ((local_1a4 == *(int *)(this + 0x24) &&
        (pvVar2 = *(void **)(this + 0x10), local_19c == pvVar2)))) {
      iVar5 = 0;
      piVar7 = &local_1a8;
      ref2::io::File::read(local_17c,(int)piVar7,pvVar2,(size_t)pvVar2);
      if (0 < local_1a8) {
        do {
          iVar5 = iVar5 + 1;
          ref2::io::File::read(local_17c,(int)&local_1ac,this,(size_t)this);
          piVar7 = local_1ac;
          addSpecialCell(this,(uint)local_1ac);
        } while (iVar5 < local_1a8);
      }
      iVar5 = 0;
      pvVar2 = (void *)(*(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f));
      if (0 < (int)pvVar2) {
        do {
          piVar7 = &local_1b0;
          sVar3 = ref2::io::File::read(local_17c,(int)&local_1b0,pvVar2,(size_t)pvVar2);
          if (local_1b0 < 0) {
            iVar1 = *(int *)(this + 0x34);
            uVar4 = (**(code **)(**(int **)(this + 0x48) + 0xc))
                              (*(undefined4 *)(this + 0x48),*(int *)(this + 4) << 2,sVar3);
            *(undefined4 *)(iVar1 + iVar5 * 4) = uVar4;
            piVar7 = *(int **)(*(int *)(this + 0x34) + iVar5 * 4);
            ref2::io::File::read(local_17c,(int)piVar7,(void *)(*(int *)(this + 4) << 2),sVar3);
          }
          else {
            *(undefined4 *)(*(int *)(this + 0x34) + iVar5 * 4) =
                 *(undefined4 *)(local_1b0 * 4 + *(int *)(this + 0x38));
          }
          iVar5 = iVar5 + 1;
          pvVar2 = (void *)(*(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f));
        } while (iVar5 < (int)pvVar2);
      }
      ref2::io::File::close(local_17c,(int)piVar7);
      ref2::io::File::~File(local_17c);
      LOCK();
      piVar7 = (int *)(local_2c[0] + -4);
      iVar5 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      return 1;
    }
    ref2::io::File::~File(local_17c);
  }
  else {
    ref2::io::File::~File(local_17c);
  }
  LOCK();
  piVar7 = (int *)(local_2c[0] + -4);
  iVar5 = *piVar7;
  *piVar7 = *piVar7 + -1;
  UNLOCK();
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

