// Original: __copy<std::_Bit_iterator,std::_Bit_iterator>
// Cleaned: Bit
// Address: 0x083D09F0


/* std::_Bit_iterator std::__copy<std::_Bit_iterator, std::_Bit_iterator>(std::_Bit_iterator,
   std::_Bit_iterator, std::_Bit_iterator, std::random_access_iterator_tag) */

undefined4 *
std::__copy<std::_Bit_iterator,std::_Bit_iterator>
          (undefined4 *param_1,uint *param_2,int param_3,int param_4,int param_5,uint *param_6,
          int param_7)

{
  uint uVar1;
  int iVar2;
  uint *local_2c;
  int local_28;
  uint *local_24;
  int local_20;
  
  local_24 = param_2;
  local_2c = param_6;
  for (iVar2 = (param_5 + (param_4 - (int)param_2) * 8) - param_3; 0 < iVar2; iVar2 = iVar2 + -1) {
    uVar1 = 1 << ((byte)param_7 & 0x1f);
    if ((*local_24 & 1 << ((byte)param_3 & 0x1f)) == 0) {
      *local_2c = *local_2c & (uVar1 ^ 0xffffffff);
    }
    else {
      *local_2c = *local_2c | uVar1;
    }
    local_20 = param_3 + 1;
    if (local_20 == 0x20) {
      local_24 = local_24 + 1;
      local_20 = 0;
    }
    local_28 = param_7 + 1;
    if (local_28 == 0x20) {
      local_28 = 0;
      local_2c = local_2c + 1;
    }
    param_3 = local_20;
    param_7 = local_28;
  }
  param_1[1] = param_7;
  *param_1 = local_2c;
  return param_1;
}

