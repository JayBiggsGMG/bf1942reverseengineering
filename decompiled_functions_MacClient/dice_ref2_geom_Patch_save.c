/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Patch::save
 * Entry: 002e0188
 * Naming: semantic
 */


/* dice::ref2::geom::Patch::save(dice::ref2::io::INonlinearStream*, std::string&) */

void __thiscall dice::ref2::geom::Patch::save(Patch *this,INonlinearStream *param_1,string *param_2)

{
  bool bVar1;
  uint *puVar2;
  char cVar6;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar7;
  ushort *puVar8;
  int *local_60 [2];
  char *local_58;
  undefined4 local_54;
  string asStack_50 [12];
  string asStack_44 [68];
  
  if (param_1 != (INonlinearStream *)0x0) {
    local_60[0] = (int *)0x0;
    SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D>::create
              ((SmartItf<dice::ref2::rend::IMemTexture2D,dice::ref2::rend::IID_IMemTexture2D> *)
               local_60,(uint)7.1468e-40);
    (**(code **)(*local_60[0] + 0x3c))
              (local_60[0],*(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x20),1,1);
    cVar6 = (**(code **)(*terrainBase + 0x18))();
    pcVar7 = (char *)0x0;
    if (cVar6 != '\0') {
      local_58 = (char *)0x0;
      local_54 = 0;
      do {
        cVar6 = (**(code **)(*local_60[0] + 0x28))(local_60[0],0,1,0,&local_58,0);
        pcVar7 = local_58;
      } while (cVar6 == '\0');
    }
    *(uint *)(this + 0x20) =
         (uint)(byte)this[0x23] << 0x18 | (uint)(byte)this[0x22] << 0x10 |
         (uint)(byte)this[0x21] << 8 | (uint)(byte)this[0x20];
    (**(code **)(*(int *)param_1 + 0x10))(param_1,this + 0x1c,4);
    *(uint *)(this + 0x20) =
         (uint)(byte)this[0x23] << 0x18 | (uint)(byte)this[0x22] << 0x10 |
         (uint)(byte)this[0x21] << 8 | (uint)(byte)this[0x20];
    if (*(int *)(this + 0x1c) == 0) {
      if (local_60[0] != (int *)0x0) {
        (**(code **)(*local_60[0] + 4))();
      }
    }
    else {
      iVar3 = *(int *)(this + 0x20);
      puVar2 = (uint *)(*(int *)(this + 0x24) + iVar3 * 4);
      while( true ) {
        bVar1 = iVar3 == 0;
        iVar3 = iVar3 + -1;
        puVar2 = puVar2 + -1;
        if (bVar1) break;
        uVar4 = *puVar2;
        *puVar2 = uVar4 << 0x18 | (uVar4 & 0xff00) << 8 | uVar4 >> 8 & 0xff00 | uVar4 >> 0x18;
      }
      *(uint *)(this + 0x20) =
           (uint)(byte)this[0x23] << 0x18 | (uint)(byte)this[0x22] << 0x10 |
           (uint)(byte)this[0x21] << 8 | (uint)(byte)this[0x20];
      (**(code **)(*(int *)param_1 + 0x10))(param_1,this + 0x20,4);
      (**(code **)(*(int *)param_1 + 0x10))
                (param_1,*(undefined4 *)(this + 0x24),*(int *)(this + 0x20) << 2);
      uVar4 = (uint)(byte)this[0x23] << 0x18 | (uint)(byte)this[0x22] << 0x10 |
              (uint)(byte)this[0x21] << 8 | (uint)(byte)this[0x20];
      *(uint *)(this + 0x20) = uVar4;
      puVar2 = (uint *)(*(int *)(this + 0x24) + uVar4 * 4);
      while( true ) {
        bVar1 = uVar4 == 0;
        uVar4 = uVar4 - 1;
        puVar2 = puVar2 + -1;
        if (bVar1) break;
        uVar5 = *puVar2;
        *puVar2 = uVar5 << 0x18 | (uVar5 & 0xff00) << 8 | uVar5 >> 8 & 0xff00 | uVar5 >> 0x18;
      }
      iVar3 = 0;
      for (uVar4 = 0; uVar4 < *(uint *)(this + 0x20); uVar4 = uVar4 + 1) {
        for (puVar8 = (ushort *)(*(int *)(this + 0x18) + iVar3); puVar8 != (ushort *)0x0;
            puVar8 = *(ushort **)(puVar8 + 2)) {
          cVar6 = (**(code **)(*terrainBase + 0x18))();
          if (cVar6 != '\0') {
            for (uVar5 = 0; uVar5 < (*puVar8 & 0x1fff); uVar5 = uVar5 + 1) {
              *pcVar7 = -((byte)(((ulonglong)*(byte *)puVar8 << 0x20) >> 0x25) & 1);
              pcVar7[1] = -((byte)(((ulonglong)*(byte *)puVar8 << 0x20) >> 0x25) & 1);
              pcVar7[2] = -((byte)(((ulonglong)*(byte *)puVar8 << 0x20) >> 0x25) & 1);
              pcVar7 = pcVar7 + 3;
            }
          }
          if (param_1 != (INonlinearStream *)0x0) {
            *puVar8 = CONCAT11((byte)*puVar8,*(byte *)puVar8);
            (**(code **)(*(int *)param_1 + 0x10))(param_1,puVar8,2);
            *puVar8 = CONCAT11((byte)*puVar8,*(byte *)puVar8);
          }
        }
        iVar3 = iVar3 + 8;
      }
      cVar6 = (**(code **)(*terrainBase + 0x18))();
      if ((cVar6 != '\0') && (local_60[0] != (int *)0x0)) {
        (**(code **)(*local_60[0] + 0x2c))(local_60[0],0);
        std::string::string(asStack_50,".tga");
        std::operator+(asStack_44,param_2,asStack_50);
        (**(code **)(*rend::textureManager + 0x14))(rend::textureManager,asStack_44,local_60[0]);
        std::string::~string(asStack_44);
        std::string::~string(asStack_50);
      }
      if (local_60[0] != (int *)0x0) {
        (**(code **)(*local_60[0] + 4))();
        local_60[0] = (int *)0x0;
      }
      if (local_60[0] != (int *)0x0) {
        (**(code **)(*local_60[0] + 4))();
      }
    }
  }
  return;
}


