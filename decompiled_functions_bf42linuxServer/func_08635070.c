// Original: copy
// Cleaned: func_08635070
// Address: 0x08635070


/* dice::bf::ai::EnemyStatistics::copy(dice::bf::ai::EnemyStatistics&) */

int __thiscall
dice::bf::ai::EnemyStatistics::copy(EnemyStatistics *this,EVP_PKEY_CTX *dst,EVP_PKEY_CTX *src)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(this + iVar1 * 4 + 4) = *(undefined4 *)(dst + iVar1 * 4 + 4);
    *(undefined4 *)(this + iVar1 * 4 + 0x1c) = *(undefined4 *)(dst + iVar1 * 4 + 0x1c);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  iVar1 = *(int *)(dst + 0x34);
  *(int *)(this + 0x34) = iVar1;
  return iVar1;
}

