/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::setGameControlMap
 * Entry: 003be85c
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::setGameControlMap(std::string) */

ulonglong dice::bf::ThreadedInput::setGameControlMap(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*ref2::io::controlMapManager + 0x14))();
  *(int *)(param_1 + 0x30) = (int)uVar1;
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


