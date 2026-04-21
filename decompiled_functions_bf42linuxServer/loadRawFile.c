// Original: loadRawFile
// Cleaned: loadRawFile
// Address: 0x085FF710


/* dice::bf::ai::CellMap::loadRawFile(dice::ref2::io::IStream*) */

undefined4 __thiscall dice::bf::ai::CellMap::loadRawFile(CellMap *this,IStream *param_1)

{
  void *__dest;
  void *__src;
  int iVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  undefined4 *__src_00;
  int iVar4;
  undefined4 *__dest_00;
  size_t sVar5;
  int local_180;
  uint local_17c;
  int local_178;
  int local_174;
  int local_170;
  size_t local_16c;
  int local_168;
  int local_164;
  undefined4 *local_160;
  
  iVar4 = 0;
  local_160 = (undefined4 *)0x0;
  if (0 < *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f)) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      getSpecialCell(this,*(uint **)(*(int *)(this + 0x34) + iVar1));
    } while (iVar4 < *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f));
  }
  local_160 = *(undefined4 **)(this + 0x38);
  __src_00 = *(undefined4 **)(this + 0x3c);
  __dest_00 = local_160;
  if (local_160 != __src_00) {
    do {
      (**(code **)(**(int **)(this + 0x48) + 0x10))
                (*(undefined4 *)(this + 0x48),*local_160,iVar4,iVar4);
      local_160 = local_160 + 1;
      __src_00 = *(undefined4 **)(this + 0x3c);
    } while (local_160 != __src_00);
    __dest_00 = *(undefined4 **)(this + 0x38);
  }
  memmove(__dest_00,__src_00,*(int *)(this + 0x3c) - (int)__src_00);
  *(uint *)(this + 0x3c) = *(int *)(this + 0x3c) - ((int)__src_00 - (int)__dest_00 & 0xfffffffcU);
  __dest = *(void **)(this + 0x38);
  __src = *(void **)(this + 0x3c);
  sVar5 = 0;
  memmove(__dest,__src,0);
  *(uint *)(this + 0x3c) = *(int *)(this + 0x3c) - ((int)__src - (int)__dest & 0xfffffffcU);
  ref2::io::read((int)param_1,&local_164,sVar5);
  ref2::io::read((int)param_1,&local_168,sVar5);
  ref2::io::read((int)param_1,&local_16c,sVar5);
  ref2::io::read((int)param_1,&local_170,sVar5);
  ref2::io::read((int)param_1,&local_174,sVar5);
  if ((((local_164 == *(int *)(this + 0x18)) && (local_168 == *(int *)(this + 0x20))) &&
      (local_170 == *(int *)(this + 0x2c))) &&
     ((local_174 == *(int *)(this + 0x24) && (local_16c == *(size_t *)(this + 0x10))))) {
    iVar4 = 0;
    sVar5 = ref2::io::read((int)param_1,&local_178,*(size_t *)(this + 0x10));
    if (0 < local_178) {
      do {
        iVar4 = iVar4 + 1;
        ref2::io::read((int)param_1,&local_17c,sVar5);
        sVar5 = addSpecialCell(this,local_17c);
      } while (iVar4 < local_178);
    }
    iVar4 = 0;
    sVar5 = *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f);
    if (0 < (int)sVar5) {
      do {
        sVar3 = ref2::io::read((int)param_1,&local_180,sVar5);
        if (local_180 < 0) {
          iVar1 = *(int *)(this + 0x34);
          uVar2 = (**(code **)(**(int **)(this + 0x48) + 0xc))
                            (*(undefined4 *)(this + 0x48),*(int *)(this + 4) << 2,sVar3,sVar3);
          *(undefined4 *)(iVar1 + iVar4 * 4) = uVar2;
          (**(code **)(*(int *)param_1 + 0xc))
                    (param_1,*(undefined4 *)(*(int *)(this + 0x34) + iVar4 * 4),
                     *(int *)(this + 4) << 2);
        }
        else {
          *(undefined4 *)(*(int *)(this + 0x34) + iVar4 * 4) =
               *(undefined4 *)(local_180 * 4 + *(int *)(this + 0x38));
        }
        iVar4 = iVar4 + 1;
        sVar5 = *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f);
      } while (iVar4 < (int)sVar5);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

