// Original: createFromRect
// Cleaned: createFromRect
// Address: 0x08394710


/* dice::ref2::geom::HeightMap::createFromRect(int, int, int, int, dice::ref2::geom::HeightMap&) */

undefined4 __thiscall
dice::ref2::geom::HeightMap::createFromRect
          (HeightMap *this,int param_1,int param_2,int param_3,int param_4,HeightMap *param_5)

{
  undefined2 uVar1;
  void *pvVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  int local_174;
  int local_170 [88];
  
  (**(code **)(*(int *)this + 0xc))(this);
  *(int *)(this + 0x1c) = param_3;
  *(int *)(this + 0x20) = param_4;
  checkFileSize(this,*(int *)(this + 0x20) * *(int *)(this + 0x1c) * 2,&local_174,local_170);
  if (local_174 == *(int *)(this + 0x1c)) {
    pvVar2 = operator_new__(local_174 * *(int *)(this + 0x20) * 2);
    uVar5 = 0;
    *(void **)(this + 0x2c) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      iVar7 = 0;
      iVar3 = *(int *)(this + 0x20);
      if (0 < iVar3) {
        do {
          iVar3 = (**(code **)(*(int *)param_5 + 0x14))(param_5);
          puVar6 = (undefined2 *)
                   (*(int *)(param_5 + 0x2c) + ((param_2 + iVar7) * iVar3 + param_1) * 2);
          puVar4 = (undefined2 *)(*(int *)(this + 0x2c) + iVar7 * *(int *)(this + 0x1c) * 2);
          iVar3 = param_3;
          if (0 < param_3) {
            do {
              uVar1 = *puVar6;
              puVar6 = puVar6 + 1;
              *puVar4 = uVar1;
              puVar4 = puVar4 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          iVar7 = iVar7 + 1;
          iVar3 = *(int *)(this + 0x20);
        } while (iVar7 < iVar3);
      }
      iVar3 = iVar3 * *(int *)(this + 0x1c);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 7;
      }
      *(int *)(this + 0x14) = iVar3 >> 3;
      pvVar2 = operator_new__(iVar3 >> 3);
      *(void **)(this + 0x18) = pvVar2;
      if (pvVar2 == (void *)0x0) {
        (**(code **)(*(int *)this + 0xc))(this);
        *(undefined4 *)(this + 0x1c) = 0;
        *(undefined4 *)(this + 0x20) = 0;
      }
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

