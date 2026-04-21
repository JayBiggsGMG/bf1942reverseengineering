/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer2dData::initSettings
 * Entry: 0021caec
 * Naming: semantic
 */


/* dice::mills::pc::Buffer2dData::initSettings() */

void __thiscall dice::mills::pc::Buffer2dData::initSettings(Buffer2dData *this)

{
  int iVar1;
  undefined4 local_20 [2];
  double local_18;
  
  BufferData::initSettings((BufferData *)this);
  local_20[0] = 0;
  (**(code **)(**(int **)(this + 8) + 0x1c))(*(int **)(this + 8),local_20);
  local_18 = (double)(CONCAT44(0x43300000,local_20[0]) ^ 0x80000000);
  if ((float)(local_18 - 4503601774854144.0) != *(float *)(this + 0x70)) {
    iVar1 = (int)*(float *)(this + 0x70);
    local_18 = (double)(longlong)iVar1;
    (**(code **)(**(int **)(this + 8) + 0x40))(*(int **)(this + 8),iVar1);
  }
  return;
}


