/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Driver::setPrimaryBufferFrequency
 * Entry: 0021f42c
 * Naming: semantic
 */


/* dice::mills::pc::Driver::setPrimaryBufferFrequency(dice::mills::PrimaryBufferFrequency) */

ulonglong __thiscall dice::mills::pc::Driver::setPrimaryBufferFrequency(Driver *this,int param_2)

{
  longlong lVar1;
  int iVar2;
  undefined2 local_30;
  undefined2 local_2e;
  int local_2c;
  int local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  
  iVar2 = 0x5622;
  if (param_2 == 1) {
    iVar2 = 0x5622;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      iVar2 = 0x2b11;
    }
  }
  else if (param_2 < 3) {
    iVar2 = 0xac44;
  }
  _memset(&local_30,0,0x12);
  local_22 = 0x10;
  local_2e = 2;
  local_24 = 4;
  local_28 = iVar2 * 4;
  local_20 = 0x12;
  local_30 = 1;
  local_2c = iVar2;
  lVar1 = (**(code **)(**(int **)(this + 8) + 0x38))(*(int **)(this + 8),&local_30);
  return (ulonglong)(lVar1 << 0x20) >> 0x3f ^ 1;
}


