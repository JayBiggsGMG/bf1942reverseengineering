/*
 * Program: Battlefield 1942
 * Function: dice::bf::WaitServer::update
 * Entry: 0040ea10
 * Naming: semantic
 */


/* dice::bf::WaitServer::update(float) */

undefined8 __thiscall dice::bf::WaitServer::update(WaitServer *this,float param_1)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  char cVar5;
  double dVar6;
  undefined1 uStack_30;
  undefined2 local_2f;
  uint local_2d;
  
  dVar6 = (double)param_1;
  if (*(int *)(this + 0x14) == 3) {
    uVar3 = 3;
  }
  else {
    uVar4 = (**(code **)(**(int **)this + 8))(*(int **)this,*(undefined4 *)(this + 0x10),0x5c0);
    if ((0 < (int)uVar4) && (6 < uVar4)) {
      iVar2 = *(int *)(this + 0x10);
      *(ushort *)(iVar2 + 1) = CONCAT11(*(undefined1 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 1));
      *(uint *)(iVar2 + 3) =
           (uint)*(byte *)(iVar2 + 6) << 0x18 | (uint)*(byte *)(iVar2 + 5) << 0x10 |
           (uint)*(byte *)(iVar2 + 4) << 8 | (uint)*(byte *)(iVar2 + 3);
      if (((ulonglong)*(byte *)(*(int *)(this + 0x10) + 1) << 0x20) >> 0x24 == 10) {
        close(this);
        return 1;
      }
    }
    fVar1 = *(float *)(this + 4);
    *(float *)(this + 4) = (float)((double)fVar1 - dVar6);
    if (0.0 < (float)((double)fVar1 - dVar6)) {
      fVar1 = *(float *)(this + 0xc);
      *(float *)(this + 0xc) = (float)((double)fVar1 - dVar6);
      if ((float)((double)fVar1 - dVar6) <= 0.0) {
        local_2f = local_2f & 0xfff;
        local_2f = CONCAT11((undefined1)local_2f,(char)(local_2f >> 8)) | 0x90;
        local_2d = local_2d << 0x18 | (local_2d >> 8 & 0xff) << 0x10 |
                   (local_2d >> 0x10 & 0xff) << 8 | local_2d >> 0x18;
        cVar5 = (**(code **)(**(int **)this + 4))(*(int **)this,&uStack_30,8);
        if (cVar5 == '\0') {
          close(this);
          return 4;
        }
        *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 8);
      }
      uVar3 = 0;
    }
    else {
      close(this);
      uVar3 = 2;
    }
  }
  return uVar3;
}


