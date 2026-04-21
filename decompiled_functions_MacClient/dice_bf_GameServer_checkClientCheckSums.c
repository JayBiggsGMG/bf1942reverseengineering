/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::checkClientCheckSums
 * Entry: 003e6bdc
 * Naming: semantic
 */


/* dice::bf::GameServer::checkClientCheckSums(dice::bf::ClientConnection*, unsigned int, unsigned
   int, unsigned int, __bool8) */

ulonglong dice::bf::GameServer::checkClientCheckSums(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x138);
  return (ulonglong)
         (LZCOUNT((param_3 ^
                  (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                  uVar1 >> 0x18)) - *(int *)(param_1 + 0x4f8)) << 0x20) >> 0x25;
}


