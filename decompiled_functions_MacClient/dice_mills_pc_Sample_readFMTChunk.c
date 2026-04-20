/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Sample::readFMTChunk
 * Entry: 00220968
 * Naming: semantic
 */


/* dice::mills::pc::Sample::readFMTChunk(dice::mills::IFileStreamIn*) */

void __thiscall dice::mills::pc::Sample::readFMTChunk(Sample *this,IFileStreamIn *param_1)

{
  int iVar1;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  std::string::resize((string *)&local_1c,4,'\0');
  iVar1 = local_14;
  if (((ulonglong)(byte)local_1c._0_1_ << 0x20) >> 0x27 == 0) {
    iVar1 = (int)&local_1c + 1;
  }
  (**(code **)(*(int *)param_1 + 4))(param_1,iVar1,4);
  (**(code **)(*(int *)param_1 + 4))(param_1,&local_20,4);
  local_20 = local_20 << 0x18 | (local_20 >> 8 & 0xff) << 0x10 | (local_20 >> 0x10 & 0xff) << 8 |
             local_20 >> 0x18;
  (**(code **)(*(int *)param_1 + 4))(param_1,(longlong)(int)this + 8);
  *(ushort *)(this + 8) = CONCAT11(this[9],this[8]);
  *(ushort *)(this + 10) = CONCAT11(this[0xb],this[10]);
  *(uint *)(this + 0xc) =
       (uint)(byte)this[0xf] << 0x18 | (uint)(byte)this[0xe] << 0x10 | (uint)(byte)this[0xd] << 8 |
       (uint)(byte)this[0xc];
  *(uint *)(this + 0x10) =
       (uint)(byte)this[0x13] << 0x18 | (uint)(byte)this[0x12] << 0x10 | (uint)(byte)this[0x11] << 8
       | (uint)(byte)this[0x10];
  *(ushort *)(this + 0x14) = CONCAT11(this[0x15],this[0x14]);
  *(ushort *)(this + 0x16) = CONCAT11(this[0x17],this[0x16]);
  *(undefined2 *)(this + 0x18) = 0x12;
  std::string::~string((string *)&local_1c);
  return;
}


