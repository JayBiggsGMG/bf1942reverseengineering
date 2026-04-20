/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Sample::readDataChunk
 * Entry: 00220a88
 * Naming: semantic
 */


/* dice::mills::pc::Sample::readDataChunk(dice::mills::IFileStreamIn*) */

void __thiscall dice::mills::pc::Sample::readDataChunk(Sample *this,IFileStreamIn *param_1)

{
  bool bVar1;
  ushort *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  std::string::resize((string *)&local_1c,4,'\0');
  iVar6 = local_14;
  if (((ulonglong)(byte)local_1c._0_1_ << 0x20) >> 0x27 == 0) {
    iVar6 = (int)&local_1c + 1;
  }
  (**(code **)(*(int *)param_1 + 4))(param_1,iVar6,4);
  (**(code **)(*(int *)param_1 + 4))(param_1,&local_20,4);
  local_20 = local_20 << 0x18 | (local_20 >> 8 & 0xff) << 0x10 | (local_20 >> 0x10 & 0xff) << 8 |
             local_20 >> 0x18;
  pvVar3 = operator_new__(local_20);
  *(void **)(this + 0x1c) = pvVar3;
  uVar4 = (**(code **)(*(int *)param_1 + 4))(param_1,pvVar3,local_20);
  *(undefined4 *)(this + 0x20) = uVar4;
  if (*(short *)(this + 0x16) == 0x10) {
    uVar5 = local_20 >> 1;
    puVar2 = (ushort *)(*(int *)(this + 0x1c) + (local_20 & 0xfffffffe));
    while( true ) {
      bVar1 = uVar5 == 0;
      uVar5 = uVar5 - 1;
      puVar2 = puVar2 + -1;
      if (bVar1) break;
      *puVar2 = *puVar2 >> 8 | *puVar2 << 8;
    }
  }
  std::string::~string((string *)&local_1c);
  return;
}


