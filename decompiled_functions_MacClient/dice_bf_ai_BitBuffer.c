/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BitBuffer::BitBuffer
 * Entry: 008db5b4
 * Naming: semantic
 */


/* dice::bf::ai::BitBuffer::BitBuffer(unsigned int) */

void __thiscall dice::bf::ai::BitBuffer::BitBuffer(BitBuffer *this,uint param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar4;
  longlong lVar3;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  *(uint *)this = param_1;
  pvVar4 = operator_new__(((param_1 >> 5) - ((int)-(param_1 & 0x1f) >> 0x1f)) * 4);
  *(void **)(this + 4) = pvVar4;
  uVar6 = 0;
  uVar7 = (ulonglong)(*(uint *)this >> 5) -
          ((longlong)(-((ulonglong)*(uint *)this & 0x1f) << 0x20) >> 0x3f);
  if (uVar7 != 0) {
    if (8 < uVar7) {
      uVar8 = (uVar7 - 1 << 0x20) >> 0x23;
      iVar5 = 0;
      uVar1 = uVar7 - 8 & 0xffffffff;
      while (uVar1 != 0) {
        uVar6 = uVar6 + 8;
        *(undefined4 *)(*(int *)(this + 4) + iVar5) = 0;
        *(undefined4 *)(*(int *)(this + 4) + iVar5 + 4) = 0;
        *(undefined4 *)(*(int *)(this + 4) + iVar5 + 8) = 0;
        *(undefined4 *)(*(int *)(this + 4) + iVar5 + 0xc) = 0;
        *(undefined4 *)(*(int *)(this + 4) + iVar5 + 0x10) = 0;
        *(undefined4 *)(*(int *)(this + 4) + iVar5 + 0x14) = 0;
        *(undefined4 *)(*(int *)(this + 4) + iVar5 + 0x18) = 0;
        *(undefined4 *)(*(int *)(this + 4) + iVar5 + 0x1c) = 0;
        iVar5 = iVar5 + 0x20;
        uVar8 = uVar8 - 1;
        uVar1 = uVar8;
      }
    }
    lVar2 = uVar7 - uVar6;
    lVar3 = (uVar6 & 0x3fffffff) << 2;
    if ((uVar6 & 0xffffffff) < uVar7) {
      do {
        *(undefined4 *)(*(int *)(this + 4) + (int)lVar3) = 0;
        lVar3 = lVar3 + 4;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
  }
  return;
}


