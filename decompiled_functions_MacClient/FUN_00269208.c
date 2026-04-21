/*
 * Program: Battlefield 1942
 * Function: FUN_00269208
 * Entry: 00269208
 * Naming: address-based
 */


ssize_t FUN_00269208(int param_1)

{
  undefined4 uVar1;
  ssize_t sVar2;
  
  uVar1 = _current_time();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  sVar2 = _sendto(DAT_00919840,*(void **)(param_1 + 0x48),*(size_t *)(param_1 + 0x4c),0,
                  (sockaddr *)&DAT_009bb430,0x10);
  return sVar2;
}


