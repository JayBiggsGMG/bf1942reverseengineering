/*
 * Program: Battlefield 1942
 * Function: CopyFork
 * Entry: 00009034
 * Naming: semantic
 */


/* CopyFork(short, short, void*, long) */

uint CopyFork(short param_1,short param_2,void *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  undefined1 auStack_b0 [24];
  short local_98;
  undefined4 local_94;
  void *local_90;
  uint local_8c;
  undefined4 local_88;
  undefined2 local_84;
  undefined4 local_82;
  undefined1 auStack_60 [24];
  short local_48;
  undefined4 local_44;
  void *local_40;
  undefined4 local_3c;
  undefined2 local_34;
  undefined4 local_32;
  
  if ((param_3 == (void *)0x0) || (param_4 == 0)) {
    uVar1 = 0xffffffce;
  }
  else {
    local_98 = param_1;
    local_48 = param_2;
    uVar1 = _PBGetEOFSync(auStack_b0);
    if ((short)uVar1 == 0) {
      local_44 = local_94;
      uVar1 = _PBSetEOFSync(auStack_60);
      if ((short)uVar1 == 0) {
        local_84 = 1;
        local_82 = 0;
        uVar2 = _PBSetFPosSync(auStack_b0);
        uVar1 = uVar2;
        if ((short)uVar2 == 0) {
          local_34 = 1;
          local_32 = 0;
          uVar1 = _PBSetFPosSync(auStack_60);
          if ((short)uVar1 == 0) {
            local_84 = 0x20;
            local_8c = param_4;
            if ((0x1ff < param_4) && ((param_4 & 0x1ffU) != 0)) {
              local_8c = param_4 & 0xfffffe00;
            }
            local_34 = 0x20;
            local_90 = param_3;
            local_40 = param_3;
            while( true ) {
              sVar3 = (short)uVar2;
              if ((sVar3 != 0) || ((short)uVar1 != 0)) break;
              uVar2 = _PBReadSync(auStack_b0);
              local_3c = local_88;
              uVar1 = _PBWriteSync(auStack_60);
            }
            if ((short)uVar1 == 0) {
              uVar1 = uVar2 & (int)((int)sVar3 + 0x27U | -(int)sVar3 - 0x27U) >> 0x1f;
            }
          }
        }
      }
    }
  }
  return uVar1;
}


