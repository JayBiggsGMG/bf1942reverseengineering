/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Sample::readRIFFChunk
 * Entry: 00220868
 * Naming: semantic
 */


/* dice::mills::pc::Sample::readRIFFChunk(dice::mills::IFileStreamIn*) */

void __thiscall dice::mills::pc::Sample::readRIFFChunk(Sample *this,IFileStreamIn *param_1)

{
  int iVar1;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  std::string::resize((string *)&local_2c,4,'\0');
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::string::resize((string *)&local_20,4,'\0');
  iVar1 = local_24;
  if (((ulonglong)(byte)local_2c._0_1_ << 0x20) >> 0x27 == 0) {
    iVar1 = (int)&local_2c + 1;
  }
  (**(code **)(*(int *)param_1 + 4))(param_1,iVar1,4);
  (**(code **)(*(int *)param_1 + 4))(param_1,&local_30,4);
  local_30 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
             local_30 >> 0x18;
  iVar1 = local_18;
  if (((ulonglong)(byte)local_20._0_1_ << 0x20) >> 0x27 == 0) {
    iVar1 = (int)&local_20 + 1;
  }
  (**(code **)(*(int *)param_1 + 4))(param_1,iVar1,4);
  std::string::~string((string *)&local_20);
  std::string::~string((string *)&local_2c);
  return;
}


