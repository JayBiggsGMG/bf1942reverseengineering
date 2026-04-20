// Original: init
// Cleaned: init
// Address: 0x083BD5F0


/* dice::ref2::geom::StandardMeshLightSampling::init(std::string const&, std::string const&) */

int dice::ref2::geom::StandardMeshLightSampling::init(EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  float fVar4;
  bool bVar5;
  size_t sVar6;
  int *__fd;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  float *pfVar10;
  string *in_stack_00000008;
  char *pcVar11;
  int local_14c [16];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  
  std::string::assign((string *)(ctx + 0x34));
  std::string::string((string *)local_14c,in_stack_00000008);
  sVar6 = strlen(".samples");
  pcVar11 = ".samples";
  std::string::append((char *)local_14c,0x869dcd2);
  __fd = (int *)(**(code **)(*io::fileManager + 0xc))
                          (io::fileManager,(string *)local_14c,2,0,0,pcVar11,sVar6);
  LOCK();
  piVar1 = (int *)(local_14c[0] + -4);
  iVar7 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar7 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
  }
  iVar7 = 0;
  if (__fd != (int *)0x0) {
    sVar6 = 0;
    io::read((int)__fd,ctx + 0x14,0);
    io::read((int)__fd,ctx + 0x18,sVar6);
    uVar9 = *(int *)(ctx + 0x14) * *(int *)(ctx + 0x18);
    local_10c = 0;
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_fc = 0;
    local_f8 = 0;
    pvVar8 = *(void **)(ctx + 8);
    iVar7 = *(int *)(ctx + 0xc) - (int)pvVar8 >> 3;
    if (uVar9 < (uint)(iVar7 * -0x55555555)) {
      pvVar3 = (void *)((int)pvVar8 + uVar9 * 0x18);
      for (pvVar2 = pvVar3; pvVar2 != *(void **)(ctx + 0xc); pvVar2 = (void *)((int)pvVar2 + 0x18))
      {
      }
      *(int *)(ctx + 0xc) = *(int *)(ctx + 0xc) + (*(int *)(ctx + 0xc) - (int)pvVar3 >> 3) * -8;
    }
    else {
      std::
      vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
      ::_M_fill_insert((vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
                        *)(ctx + 8),*(undefined4 *)(ctx + 0xc),uVar9 + iVar7 * 0x55555555,&local_10c
                      );
      pvVar8 = *(void **)(ctx + 8);
    }
    io::read((int)__fd,pvVar8,(*(int *)(ctx + 0xc) - (int)pvVar8 >> 3) * 8);
    uVar9 = 0;
    *(undefined4 *)(ctx + 0x1c) = 0;
    if (*(int *)(ctx + 0x18) * *(int *)(ctx + 0x14) != 0) {
      pfVar10 = *(float **)(ctx + 8);
      do {
        fVar4 = *pfVar10;
        bVar5 = false;
        if ((((byte)(fVar4 < 0.0 | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar4 == 0.0) << 0xe) >> 8)) == 0x40) &&
            (fVar4 = pfVar10[1],
            (byte)(fVar4 < 0.0 | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar4 == 0.0) << 0xe) >> 8)) == 0x40)) &&
           (fVar4 = pfVar10[2],
           (byte)(fVar4 < 0.0 | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar4 == 0.0) << 0xe) >> 8)) == 0x40)) {
          bVar5 = true;
        }
        if (!bVar5) {
          *(int *)(ctx + 0x1c) = *(int *)(ctx + 0x1c) + 1;
        }
        uVar9 = uVar9 + 1;
        pfVar10 = pfVar10 + 6;
      } while (uVar9 < (uint)(*(int *)(ctx + 0x18) * *(int *)(ctx + 0x14)));
    }
    pvVar8 = operator_new__((*(int *)(ctx + 0xc) - *(int *)(ctx + 8) >> 3) * -0x55555555);
    *(void **)(ctx + 0x20) = pvVar8;
    memset(pvVar8,0,(*(int *)(ctx + 0xc) - *(int *)(ctx + 8) >> 3) * -0x55555555);
    *(undefined4 *)(ctx + 0x24) = 0;
    *(undefined4 *)(ctx + 0x28) = 0;
    if (__fd != (int *)0x0) {
      (**(code **)(*__fd + 4))(__fd);
    }
    iVar7 = 1;
  }
  return iVar7;
}

