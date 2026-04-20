/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::truncateSampleRate
 * Entry: 0021ea3c
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::truncateSampleRate(unsigned int) */

ulonglong __thiscall dice::mills::pc::BufferData::truncateSampleRate(BufferData *this,uint param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = (**(code **)(*IDriver::m_driver + 0x28))();
  uVar2 = (**(code **)(*IDriver::m_driver + 0x2c))();
  if (((ulonglong)param_1 <= (uVar1 & 0xffffffff)) &&
     (uVar1 = (longlong)(int)param_1, (ulonglong)param_1 < (uVar2 & 0xffffffff))) {
    uVar1 = uVar2;
  }
  return uVar1;
}


