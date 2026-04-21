// Original: init
// Cleaned: init
// Address: 0x08059CE0


/* dice::bf::BFPlayer::init(void*) */

int dice::bf::BFPlayer::init(EVP_PKEY_CTX *ctx)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_3c;
  
  pvVar2 = operator_new__(0x580);
  *(void **)(ctx + 0x170) = pvVar2;
  iVar3 = 0;
  if (pvVar2 != (void *)0x0) {
    iVar3 = *(int *)(ctx + 0x30);
    *(undefined4 *)((int)pvVar2 + iVar3 * 0x58 + 0x40) = *(undefined4 *)(ctx + 0x90);
    if ((*(int *)(ctx + 0x90) < 0) || (0x7f < *(int *)(ctx + 0x90))) {
      *(undefined4 *)(*(int *)(ctx + 0x170) + 0x40 + iVar3 * 0x58) = 0;
    }
    iVar4 = iVar3 * 0x58;
    *(EVP_PKEY_CTX *)(*(int *)(ctx + 0x170) + 0x44 + iVar4) = ctx[0x13c];
    *(undefined4 *)(*(int *)(ctx + 0x170) + 8 + iVar4) = *(undefined4 *)(ctx + 0xa0);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0xc + iVar4) = *(undefined4 *)(ctx + 0xa4);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x10 + iVar4) = *(undefined4 *)(ctx + 0xa8);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x14 + iVar4) = *(undefined4 *)(ctx + 0xac);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x18 + iVar4) = *(undefined4 *)(ctx + 0xb0);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x1c + iVar4) = *(undefined4 *)(ctx + 0xb4);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x20 + iVar4) = *(undefined4 *)(ctx + 0xb8);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x24 + iVar4) = *(undefined4 *)(ctx + 0xbc);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x28 + iVar4) = *(undefined4 *)(ctx + 0xc0);
    *(EVP_PKEY_CTX *)(*(int *)(ctx + 0x170) + 0x45 + iVar4) = ctx[0x14c];
    *(EVP_PKEY_CTX *)(*(int *)(ctx + 0x170) + 0x46 + iVar4) = ctx[0x148];
    *(EVP_PKEY_CTX *)(*(int *)(ctx + 0x170) + 0x47 + iVar4) = ctx[0x149];
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x2c + iVar4) = *(undefined4 *)(ctx + 0x7c);
    *(undefined2 *)(*(int *)(ctx + 0x170) + 0x50 + iVar4) = *(undefined2 *)(ctx + 0x94);
    if (*(float *)(ctx + 0x8c) <= 0.0) {
      *(undefined4 *)(*(int *)(ctx + 0x170) + 0x4c + iVar3 * 0x58) = 0;
    }
    else {
      local_3c = (undefined4)(longlong)ROUND(*(float *)(ctx + 0x8c));
      *(undefined4 *)(*(int *)(ctx + 0x170) + 0x4c + iVar4) = local_3c;
    }
    iVar4 = (**(code **)(*(int *)ctx + 0x38))(ctx);
    if (iVar4 == 0) {
      *(undefined4 *)(*(int *)(ctx + 0x170) + 0x3c + iVar3 * 0x58) = 0;
      *(undefined1 *)(*(int *)(ctx + 0x170) + 0x54 + iVar3 * 0x58) = 0;
    }
    else {
      iVar4 = *(int *)(ctx + 0x170);
      piVar5 = (int *)(**(code **)(*(int *)ctx + 0x38))(ctx);
      uVar6 = (**(code **)(*piVar5 + 0x14))(piVar5);
      *(undefined4 *)(iVar4 + 0x3c + iVar3 * 0x58) = uVar6;
      iVar4 = *(int *)(ctx + 0x170);
      piVar5 = (int *)(**(code **)(*(int *)ctx + 0x38))(ctx);
      uVar1 = (**(code **)(*piVar5 + 0x18))(piVar5);
      *(undefined1 *)(iVar4 + 0x54 + iVar3 * 0x58) = uVar1;
    }
    iVar3 = iVar3 * 0x58;
    *(char *)(*(int *)(ctx + 0x170) + 0x52 + iVar3) =
         (char)(short)ROUND(ROUND(*(float *)(ctx + 0x178)));
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x30 + iVar3) = *(undefined4 *)(ctx + 0xe8);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x34 + iVar3) = *(undefined4 *)(ctx + 0xec);
    *(undefined4 *)(*(int *)(ctx + 0x170) + 0x38 + iVar3) = *(undefined4 *)(ctx + 0xf0);
    *(EVP_PKEY_CTX *)(*(int *)(ctx + 0x170) + 0x53 + iVar3) = ctx[0x80];
    iVar3 = 1;
  }
  return iVar3;
}

