// Original: saveRawFile
// Cleaned: saveRawFile
// Address: 0x085FF300


/* dice::bf::ai::CellMap::saveRawFile(dice::ref2::io::IStream*) */

undefined4 __thiscall dice::bf::ai::CellMap::saveRawFile(CellMap *this,IStream *param_1)

{
  void *__buf;
  ssize_t sVar1;
  undefined4 *puVar2;
  size_t extraout_EDX;
  size_t __n;
  size_t extraout_EDX_00;
  int iVar3;
  MapPos *__n_00;
  void *__n_01;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  __n_00 = (MapPos *)&local_2c;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  pack(this,(MapPos *)&local_3c,__n_00);
  ref2::io::write((int)param_1,*(void **)(this + 0x18),(size_t)__n_00);
  ref2::io::write((int)param_1,*(void **)(this + 0x20),(size_t)__n_00);
  ref2::io::write((int)param_1,*(void **)(this + 0x10),(size_t)__n_00);
  ref2::io::write((int)param_1,*(void **)(this + 0x2c),(size_t)__n_00);
  __buf = *(void **)(this + 0x24);
  ref2::io::write((int)param_1,__buf,(size_t)__n_00);
  puVar2 = *(undefined4 **)(this + 0x38);
  __n = extraout_EDX;
  if (puVar2 != *(undefined4 **)(this + 0x3c)) {
    do {
      ref2::io::write((int)param_1,*(void **)*puVar2,__n);
      puVar2 = puVar2 + 1;
      __n = extraout_EDX_00;
    } while (puVar2 != *(undefined4 **)(this + 0x3c));
  }
  iVar3 = 0;
  if (0 < *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f)) {
    do {
      __n_01 = __buf;
      __buf = (void *)getSpecialCellId(this,*(uint **)(*(int *)(this + 0x34) + iVar3 * 4));
      sVar1 = ref2::io::write((int)param_1,__buf,(size_t)__n_01);
      if ((int)__buf < 0) {
        __buf = *(void **)(*(int *)(this + 0x34) + iVar3 * 4);
        (**(code **)(*(int *)param_1 + 0x10))(param_1,__buf,*(int *)(this + 4) << 2,sVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x14) << ((byte)*(undefined4 *)(this + 0x20) & 0x1f));
  }
  return 1;
}

