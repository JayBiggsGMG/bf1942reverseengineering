/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Patch::load
 * Entry: 002dffe0
 * Naming: semantic
 */


/* dice::ref2::geom::Patch::load(dice::ref2::io::INonlinearStream*) */

void __thiscall dice::ref2::geom::Patch::load(Patch *this,INonlinearStream *param_1)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  
  if (param_1 != (INonlinearStream *)0x0) {
    (**(code **)(*(int *)param_1 + 0xc))(param_1,(longlong)(int)this + 0x1c,4);
    uVar5 = (uint)(byte)this[0x1f] << 0x18 | (uint)(byte)this[0x1e] << 0x10 |
            (uint)(byte)this[0x1d] << 8 | (uint)(byte)this[0x1c];
    *(uint *)(this + 0x1c) = uVar5;
    if (uVar5 != 0) {
      (**(code **)(*(int *)param_1 + 0xc))(param_1,(longlong)(int)this + 0x20,4);
      uVar5 = (uint)(byte)this[0x23] << 0x18 | (uint)(byte)this[0x22] << 0x10 |
              (uint)(byte)this[0x21] << 8 | (uint)(byte)this[0x20];
      *(uint *)(this + 0x20) = uVar5;
      initLightmapBits(this,*(uint *)(this + 0x1c),uVar5);
      (**(code **)(*(int *)param_1 + 0xc))
                (param_1,*(undefined4 *)(this + 0x24),*(int *)(this + 0x20) << 2);
      iVar3 = *(int *)(this + 0x20);
      puVar2 = (uint *)(*(int *)(this + 0x24) + iVar3 * 4);
      while( true ) {
        bVar1 = iVar3 == 0;
        iVar3 = iVar3 + -1;
        puVar2 = puVar2 + -1;
        if (bVar1) break;
        uVar5 = *puVar2;
        *puVar2 = uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00 | uVar5 >> 0x18;
      }
      iVar3 = 0;
      iVar8 = 0;
      for (uVar5 = 0; uVar5 < *(uint *)(this + 0x20); uVar5 = uVar5 + 1) {
        puVar7 = (undefined2 *)(*(int *)(this + 0x18) + iVar3);
        if (param_1 != (INonlinearStream *)0x0) {
          (**(code **)(*(int *)param_1 + 0xc))(param_1,puVar7,2);
          *puVar7 = CONCAT11(*(undefined1 *)((int)puVar7 + 1),*(undefined1 *)puVar7);
        }
        uVar6 = 0;
        while( true ) {
          if (*(uint *)(iVar8 + *(int *)(this + 0x24)) <= uVar6) break;
          puVar4 = operator_new(8);
          if (puVar4 != (undefined2 *)0x0) {
            *(undefined4 *)(puVar4 + 2) = 0;
            *puVar4 = 0;
          }
          if (param_1 != (INonlinearStream *)0x0) {
            (**(code **)(*(int *)param_1 + 0xc))(param_1,puVar4,2);
            *puVar4 = CONCAT11(*(undefined1 *)((int)puVar4 + 1),*(undefined1 *)puVar4);
          }
          *(undefined2 **)(puVar7 + 2) = puVar4;
          uVar6 = uVar6 + 1;
          puVar7 = puVar4;
        }
        iVar3 = iVar3 + 8;
        iVar8 = iVar8 + 4;
      }
    }
  }
  return;
}


