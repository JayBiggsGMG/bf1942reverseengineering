// Original: init
// Cleaned: init
// Address: 0x08608100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::ObjectImage::init(dice::ref2::Vec3 const&) */

int __thiscall
dice::bf::ai::(anonymous_namespace)::ObjectImage::init(ObjectImage *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  float local_30;
  uint local_24;
  
  fVar4 = log10f(2.0);
  local_30 = *(float *)ctx;
  if (local_30 <= 1.0) {
    local_30 = 1.0;
  }
  fVar5 = log10f(local_30);
  local_30 = *(float *)(ctx + 8);
  local_24 = (uint)(longlong)ROUND(fVar5 / fVar4 + 1.0);
  uVar2 = local_24;
  if (local_30 <= 1.0) {
    local_30 = 1.0;
  }
  fVar5 = log10f(local_30);
  local_24 = (uint)(longlong)ROUND(fVar5 / fVar4 + _DAT_0866ebd4);
  if (uVar2 < local_24) {
    uVar2 = local_24;
  }
  iVar1 = 1 << ((byte)uVar2 & 0x1f);
  *(int *)this = iVar1;
  uVar2 = iVar1 * iVar1;
  *(uint *)(this + 0x14) = uVar2;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  pvVar3 = operator_new__(uVar2);
  uVar2 = 0;
  *(void **)(this + 0xc) = pvVar3;
  if (*(int *)(this + 0x14) != 0) {
    do {
      pvVar3 = *(void **)(this + 0xc);
      *(undefined1 *)(uVar2 + (int)pvVar3) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(this + 0x14));
  }
  return (int)pvVar3;
}

