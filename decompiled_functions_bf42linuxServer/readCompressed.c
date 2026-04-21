// Original: readCompressed
// Cleaned: readCompressed
// Address: 0x08431250


/* dice::ref2::io::ZipReadStream::readCompressed(void*, unsigned int) */

uint __thiscall
dice::ref2::io::ZipReadStream::readCompressed(ZipReadStream *this,void *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  size_t __n;
  uint local_b448;
  void *local_b444;
  undefined1 local_b43c [41920];
  undefined1 local_107c [4204];
  
  iVar1 = *(int *)(this + 0x20);
  local_b444 = param_1;
  uVar6 = *(uint *)(this + 0x30);
  if (uVar6 != 0) {
    if (param_2 < uVar6) {
      uVar6 = param_2;
    }
    memcpy(param_1,*(void **)(this + 0x28),uVar6);
    uVar2 = *(uint *)(this + 0x30);
    if (uVar6 < uVar2) {
      memcpy(*(void **)(this + 0x28),(void *)(uVar6 + (int)*(void **)(this + 0x28)),uVar2 - uVar6);
      *(uint *)(this + 0x30) = *(int *)(this + 0x30) - uVar6;
      *(uint *)(this + 0x20) = *(int *)(this + 0x20) + uVar6;
      return param_2;
    }
    local_b444 = (void *)((int)param_1 + uVar6);
    param_2 = param_2 - uVar6;
    *(uint *)(this + 0x30) = uVar2 - uVar6;
    *(uint *)(this + 0x20) = *(int *)(this + 0x20) + uVar6;
  }
  if (*(int *)(this + 0x14) == 0) {
    pvVar5 = operator_new(0x38);
    *(void **)(this + 0x14) = pvVar5;
    *(undefined4 *)((int)pvVar5 + 0x10) = 0xa3c0;
    *(undefined1 **)(*(int *)(this + 0x14) + 0xc) = local_b43c;
    *(undefined4 *)(*(int *)(this + 0x14) + 0x20) = 0;
    *(undefined4 *)(*(int *)(this + 0x14) + 0x24) = 0;
    inflateInit2_(*(undefined4 *)(this + 0x14),0xfffffff1,"1.1.3",0x38);
  }
  uVar6 = *(uint *)(this + 0x24);
  if (uVar6 < param_2) {
    param_2 = uVar6;
  }
  do {
    if ((int)param_2 < 1) {
LAB_084313ae:
      return *(int *)(this + 0x20) - iVar1;
    }
    local_b448 = 0x1060;
    if (*(uint *)(this + 0x1c) < 0x1061) {
      local_b448 = *(uint *)(this + 0x1c);
    }
    iVar3 = *(int *)(this + 0x14);
    uVar4 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                      (*(int **)(this + 0x10),local_107c,local_b448,uVar6);
    *(undefined4 *)(iVar3 + 4) = uVar4;
    *(undefined4 *)(*(int *)(this + 0x14) + 0x10) = 0xa3c0;
    *(undefined1 **)(*(int *)(this + 0x14) + 0xc) = local_b43c;
    **(int **)(this + 0x14) = (int)local_107c;
    inflate(*(undefined4 *)(this + 0x14),1);
    __n = *(int *)(*(int *)(this + 0x14) + 0x14) - *(int *)(this + 0x20);
    if ((int)param_2 < (int)__n) {
      memcpy(local_b444,local_b43c,param_2);
      *(uint *)(this + 0x18) = *(int *)(this + 0x18) + local_b448;
      *(size_t *)(this + 0x24) = *(int *)(this + 0x24) - __n;
      *(uint *)(this + 0x20) = *(int *)(this + 0x20) + param_2;
      *(uint *)(this + 0x1c) = *(int *)(this + 0x1c) - local_b448;
      uVar6 = __n - param_2;
      *(uint *)(this + 0x30) = uVar6;
      if (uVar6 != 0) {
        if (*(uint *)(this + 0x2c) < uVar6) {
          *(uint *)(this + 0x2c) = uVar6;
          pvVar5 = realloc(*(void **)(this + 0x28),uVar6);
          *(void **)(this + 0x28) = pvVar5;
        }
        memcpy(*(void **)(this + 0x28),local_b43c + param_2,*(size_t *)(this + 0x30));
      }
      goto LAB_084313ae;
    }
    memcpy(local_b444,local_b43c,__n);
    local_b444 = (void *)((int)local_b444 + __n);
    uVar6 = *(int *)(this + 0x1c) - local_b448;
    *(uint *)(this + 0x18) = *(int *)(this + 0x18) + local_b448;
    *(uint *)(this + 0x1c) = uVar6;
    *(size_t *)(this + 0x20) = *(int *)(this + 0x20) + __n;
    *(size_t *)(this + 0x24) = *(int *)(this + 0x24) - __n;
    param_2 = param_2 - __n;
  } while( true );
}

