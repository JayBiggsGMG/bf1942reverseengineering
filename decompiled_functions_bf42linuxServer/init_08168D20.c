// Original: init
// Cleaned: init
// Address: 0x08168D20


/* dice::ref2::world::ScoreManager::init(void*) */

int dice::ref2::world::ScoreManager::init(EVP_PKEY_CTX *ctx)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_14;
  
  pvVar1 = operator_new__(0x5c0);
  *(void **)(ctx + 0x100) = pvVar1;
  iVar2 = 0;
  if (pvVar1 != (void *)0x0) {
    uVar3 = 0;
    local_14 = 0;
    do {
      uVar3 = uVar3 + 1;
      puVar4 = (undefined4 *)(local_14 + *(int *)(ctx + 0x100));
      for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_14 = local_14 + 0x5c;
    } while (uVar3 < 0x10);
    iVar2 = 1;
  }
  return iVar2;
}

