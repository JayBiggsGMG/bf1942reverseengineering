/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::applyStack
 * Entry: 0026223c
 * Naming: semantic
 */


/* dice::ref2::rend::States::applyStack() */

undefined * dice::ref2::rend::States::applyStack(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined *puVar8;
  ulonglong uVar7;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  ostream *poVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint *puVar18;
  uint uVar19;
  string asStack_444 [12];
  string asStack_438 [16];
  undefined4 local_428;
  undefined1 auStack_424 [16];
  undefined1 auStack_414 [16];
  undefined1 auStack_404 [16];
  undefined1 auStack_3f4 [12];
  undefined1 auStack_3e8 [12];
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined1 auStack_3bc [16];
  undefined1 auStack_3ac [16];
  undefined1 auStack_39c [16];
  undefined1 auStack_38c [12];
  undefined1 auStack_380 [12];
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined1 auStack_354 [16];
  undefined1 auStack_344 [16];
  undefined1 auStack_334 [28];
  undefined1 auStack_318 [12];
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined1 auStack_2ec [16];
  undefined1 auStack_2dc [16];
  undefined1 auStack_2cc [16];
  undefined1 auStack_2bc [12];
  undefined1 auStack_2b0 [12];
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined1 auStack_284 [16];
  undefined1 auStack_274 [16];
  undefined1 auStack_264 [16];
  undefined1 auStack_254 [12];
  undefined1 auStack_248 [12];
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 auStack_21c [16];
  undefined1 auStack_20c [16];
  undefined1 auStack_1fc [16];
  undefined1 auStack_1ec [12];
  undefined1 auStack_1e0 [12];
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined1 auStack_1b4 [16];
  undefined1 auStack_1a4 [16];
  undefined1 auStack_194 [16];
  undefined1 auStack_184 [12];
  undefined1 auStack_178 [12];
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 auStack_14c [16];
  undefined1 auStack_13c [16];
  undefined1 auStack_12c [16];
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [12];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  Debug aDStack_e8 [32];
  ostream aoStack_c8 [200];
  
  uVar5 = ZEXT48(&stack0x00000000);
  puVar8 = &DAT_009b2250;
  if (_g_frameInProgess != '\0') {
    if (m_immediateMode == '\0') {
      puVar18 = &m_restoreStatesList;
      lVar16 = uVar5 - 0x324;
      for (uVar19 = 0; piVar9 = m_device, uVar19 < m_numRestoreStates; uVar19 = uVar19 + 1) {
        uVar12 = *puVar18;
        uVar17 = (ulonglong)uVar12;
        if ((&m_restoreStates)[uVar12] != '\0') {
          uVar7 = (ulonglong)m_stackDepth;
          lVar14 = uVar7 - 1;
          lVar6 = lVar14 * 0x930 + ZEXT48(&m_stack) + uVar17;
          if (-1 < lVar14) {
            do {
              if (*(char *)lVar6 != '\0') {
                lVar14 = lVar14 * 0x930;
                iVar11 = (int)lVar14;
                switch(uVar12) {
                case 0:
                  DAT_009b1fbc = *(int **)(&DAT_009b28f4 + iVar11);
                  if (DAT_009b1fbc == (int *)0x0) {
                    if ((m_usingSoftwareVertexProcessing != '\0') &&
                       ((iVar11 = (**(code **)(*renderer + 0x138))(), iVar11 == 0 ||
                        (uVar12 = (**(code **)(*renderer + 0x13c))(), uVar12 < 0x60)))) {
                      piVar9 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
                      (**(code **)(*piVar9 + 0x1f0))(piVar9,0);
                      m_usingSoftwareVertexProcessing = '\0';
                      m_activeVertexShaderHandle = 0;
                    }
                  }
                  else {
                    piVar9 = (int *)(**(code **)(*DAT_009b1fbc + 8))(DAT_009b1fbc,0x10c926);
                    puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x18))();
                    uVar3 = *puVar10;
                    m_activeVertexShaderHandle = uVar3;
                    if ((DAT_009b1fbc == (int *)0x0) ||
                       (iVar11 = (**(code **)(*DAT_009b1fbc + 0x10))(), *(int *)(iVar11 + 4) == 0))
                    {
                      if (m_usingSoftwareVertexProcessing != '\0') {
                        piVar9 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
                        (**(code **)(*piVar9 + 0x1f0))(piVar9,0);
                        m_usingSoftwareVertexProcessing = '\0';
                      }
                    }
                    else if ((m_usingSoftwareVertexProcessing == '\0') &&
                            ((iVar11 = (**(code **)(*renderer + 0x138))(), iVar11 == 0 ||
                             (uVar12 = (**(code **)(*renderer + 0x13c))(), uVar12 < 0x60)))) {
                      piVar9 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
                      (**(code **)(*piVar9 + 0x1f0))(piVar9,1);
                      m_usingSoftwareVertexProcessing = '\x01';
                    }
                    (**(code **)(*m_device + 0x130))(m_device,uVar3);
                  }
                  break;
                case 1:
                  setPixelShaderIM(*(IPixelShader **)(&DAT_009b28f8 + iVar11));
                  break;
                default:
                  std::string::string(asStack_444,"");
                  std::string::string(asStack_438,"");
                  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                            (uVar5 - 0xe8,4,uVar5 - 0x444,0,uVar5 - 0x438);
                  poVar13 = std::operator<<(aoStack_c8,"Missing default state ");
                  poVar13 = (ostream *)rend::operator<<(poVar13,uVar17);
                  poVar13 = std::operator<<(poVar13," (");
                  poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar12);
                  std::operator<<(poVar13,")");
                  Debug::~Debug(aDStack_e8);
                  std::string::~string(asStack_438);
                  std::string::~string(asStack_444);
                  break;
                case 4:
                  DAT_009b19fc = *(undefined4 *)(&DAT_009b2334 + iVar11);
                  uVar3 = *(undefined4 *)(&DAT_009b2338 + iVar11);
                  DAT_009b1a00 = uVar3;
                  (**(code **)(*m_device + 200))(m_device,0x13);
                  (**(code **)(*m_device + 200))(m_device,0x14,uVar3);
                  break;
                case 5:
                  DAT_009b1a04 = *(undefined4 *)(&DAT_009b233c + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0xab);
                  break;
                case 6:
                  break;
                case 7:
                  DAT_009b19f8 = (&DAT_009b2330)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0x1b);
                  break;
                case 8:
                  DAT_009b19ec = (&DAT_009b2324)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0xf);
                  break;
                case 9:
                  DAT_009b19f4 = *(undefined4 *)(&DAT_009b232c + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x18);
                  break;
                case 10:
                  DAT_009b19f0 = *(undefined4 *)(&DAT_009b2328 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x19);
                  break;
                case 0xb:
                  DAT_009b1a18 = *(undefined4 *)(&DAT_009b2350 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,7);
                  break;
                case 0xc:
                  DAT_009b1a10 = (&DAT_009b2348)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0xe);
                  break;
                case 0xd:
                  DAT_009b1a14 = *(undefined4 *)(&DAT_009b234c + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x2f);
                  break;
                case 0xe:
                  DAT_009b1a0c = *(undefined4 *)(&DAT_009b2344 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x17);
                  break;
                case 0xf:
                  DAT_009b1a1c = (&DAT_009b2354)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0x34);
                  break;
                case 0x10:
                  DAT_009b1a20 = *(undefined4 *)(&DAT_009b2358 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x37);
                  break;
                case 0x11:
                  DAT_009b1a24 = *(undefined4 *)(&DAT_009b235c + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x38);
                  break;
                case 0x12:
                  DAT_009b1a28 = *(undefined4 *)(&DAT_009b2360 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x39);
                  break;
                case 0x13:
                  (**(code **)(*m_device + 0x94))(m_device,0x100,lVar14 + 0x9b2264);
                  break;
                case 0x14:
                  (**(code **)(*m_device + 0x94))(m_device,2,lVar14 + 0x9b22a4);
                  break;
                case 0x15:
                  (**(code **)(*m_device + 0x94))(m_device,3,lVar14 + 0x9b22e4);
                  break;
                case 0x16:
                  DAT_009b1fc8 = *(undefined4 *)(&DAT_009b2900 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x16);
                  break;
                case 0x17:
                  DAT_009b1fc4 = *(undefined4 *)(&DAT_009b28fc + iVar11);
                  (**(code **)(*m_device + 200))(m_device,8);
                  break;
                case 0x18:
                  DAT_009b1a2c = (&DAT_009b2364)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0x89);
                  break;
                case 0x19:
                  DAT_009b1a2d = (&DAT_009b2365)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0x1d);
                  break;
                case 0x1a:
                  (**(code **)(*m_device + 0xa8))(m_device,lVar14 + 0x9b2370);
                  break;
                case 0x1c:
                  DAT_009b1a7c = *(uint *)(&DAT_009b23b4 + iVar11);
                  DAT_009b1a80 = *(undefined4 *)(&DAT_009b23b8 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,(ulonglong)DAT_009b1a7c + 0x91);
                  break;
                case 0x1d:
                  DAT_009b1a34 = *(int *)(&DAT_009b236c + iVar11);
                  uVar15 = 2;
                  if (DAT_009b1a34 == 0) {
                    uVar15 = 1;
                  }
                  (**(code **)(*m_device + 200))(m_device,9,uVar15);
                  break;
                case 0x1f:
                  DAT_009b1a2e = (&DAT_009b2366)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0x8f);
                  break;
                case 0x20:
                  DAT_009b1a2f = (&DAT_009b2367)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0x8e);
                  break;
                case 0x21:
                  DAT_009b1a30 = *(undefined4 *)(&DAT_009b2368 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x8b);
                  break;
                case 0x23:
                  DAT_009b1fcc = *(undefined4 *)(&DAT_009b2904 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0xa8);
                  break;
                case 0x24:
                  DAT_009b1fd0 = (&DAT_009b2908)[iVar11];
                  break;
                case 0x25:
                  setFogEnableIM((&DAT_009b26a4)[iVar11]);
                  break;
                case 0x26:
                  uVar1 = (&DAT_009b26b0)[iVar11];
                  uVar3 = *(undefined4 *)(&DAT_009b26ac + iVar11);
                  DAT_009b1d74 = uVar3;
                  DAT_009b1d78 = uVar1;
                  (**(code **)(*m_device + 200))(m_device,0x23,0);
                  (**(code **)(*m_device + 200))(m_device,0x8c,uVar3);
                  (**(code **)(*m_device + 200))(m_device,0x30,uVar1);
                  break;
                case 0x27:
                  uVar3 = *(undefined4 *)(&DAT_009b26a8 + iVar11);
                  DAT_009b1d70 = uVar3;
                  (**(code **)(*m_device + 200))(m_device,0x8c,0);
                  (**(code **)(*m_device + 200))(m_device,0x23,uVar3);
                  break;
                case 0x28:
                  setFogStartIM(*(float *)(&DAT_009b26b4 + iVar11));
                  break;
                case 0x29:
                  setFogEndIM(*(float *)(&DAT_009b26b8 + iVar11));
                  break;
                case 0x2a:
                  DAT_009b1d84 = *(undefined4 *)(&DAT_009b26bc + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x26,DAT_009b1d84);
                  break;
                case 0x2b:
                  DAT_009b1d88 = *(undefined4 *)(&DAT_009b26c0 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x22);
                  break;
                case 0x2c:
                  DAT_009b1d8c = (&DAT_009b26c4)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0x9c);
                  break;
                case 0x2d:
                  DAT_009b1d8d = (&DAT_009b26c5)[iVar11];
                  (**(code **)(*m_device + 200))(m_device,0x9d);
                  break;
                case 0x2e:
                  DAT_009b1d90 = *(undefined4 *)(&DAT_009b26c8 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x9a,DAT_009b1d90);
                  break;
                case 0x2f:
                  DAT_009b1d94 = *(undefined4 *)(&DAT_009b26cc + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x9b,DAT_009b1d94);
                  break;
                case 0x30:
                  DAT_009b1d98 = *(undefined4 *)(&DAT_009b26d0 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0xa6,DAT_009b1d98);
                  break;
                case 0x31:
                  DAT_009b1d9c = *(undefined4 *)(&DAT_009b26d4 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x9e,DAT_009b1d9c);
                  break;
                case 0x32:
                  DAT_009b1da0 = *(undefined4 *)(&DAT_009b26d8 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x9f,DAT_009b1da0);
                  break;
                case 0x33:
                  DAT_009b1da4 = *(undefined4 *)(&DAT_009b26dc + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0xa0,DAT_009b1da4);
                  break;
                case 0x34:
                  _memset(&local_428,0,0x68);
                  _memcpy(auStack_424,(void *)(iVar11 + 0x9b23d8),0x10);
                  _memcpy(auStack_414,(void *)(iVar11 + 0x9b23e4),0x10);
                  _memcpy(auStack_404,(void *)(iVar11 + 0x9b23f0),0x10);
                  iVar2 = *(int *)(&DAT_009b23bc + iVar11);
                  if (iVar2 == 0) {
                    local_428 = 3;
                    _memcpy(auStack_3e8,(void *)(iVar11 + 0x9b23cc),0xc);
                  }
                  else if (iVar2 == 1) {
                    local_428 = 1;
                    _memcpy(auStack_3f4,(void *)(iVar11 + 0x9b23c0),0xc);
                    local_3dc = *(undefined4 *)(&DAT_009b23fc + iVar11);
                    local_3d4 = *(undefined4 *)(&DAT_009b2404 + iVar11);
                    local_3d0 = *(undefined4 *)(&DAT_009b2408 + iVar11);
                    local_3cc = *(undefined4 *)(&DAT_009b240c + iVar11);
                  }
                  else if (iVar2 == 2) {
                    local_428 = 2;
                    _memcpy(auStack_3f4,(void *)(iVar11 + 0x9b23c0),0xc);
                    _memcpy(auStack_3e8,(void *)(iVar11 + 0x9b23cc),0xc);
                    local_3d8 = *(undefined4 *)(&DAT_009b2400 + iVar11);
                    local_3c8 = *(undefined4 *)(&DAT_009b2410 + iVar11);
                    local_3c4 = *(undefined4 *)(&DAT_009b2414 + iVar11);
                    local_3d4 = *(undefined4 *)(&DAT_009b2404 + iVar11);
                    local_3d0 = *(undefined4 *)(&DAT_009b2408 + iVar11);
                    local_3cc = *(undefined4 *)(&DAT_009b240c + iVar11);
                  }
                  (**(code **)(*m_device + 0xb0))(m_device,0,uVar5 - 0x428);
                  break;
                case 0x35:
                  _memset(&local_3c0,0,0x68);
                  _memcpy(auStack_3bc,(void *)(iVar11 + 0x9b2434),0x10);
                  _memcpy(auStack_3ac,(void *)(iVar11 + 0x9b2440),0x10);
                  _memcpy(auStack_39c,(void *)(iVar11 + 0x9b244c),0x10);
                  iVar2 = *(int *)(&DAT_009b2418 + iVar11);
                  if (iVar2 == 0) {
                    local_3c0 = 3;
                    _memcpy(auStack_380,(void *)(iVar11 + 0x9b2428),0xc);
                  }
                  else if (iVar2 == 1) {
                    local_3c0 = 1;
                    _memcpy(auStack_38c,(void *)(iVar11 + 0x9b241c),0xc);
                    local_374 = *(undefined4 *)(&DAT_009b2458 + iVar11);
                    local_36c = *(undefined4 *)(&DAT_009b2460 + iVar11);
                    local_368 = *(undefined4 *)(&DAT_009b2464 + iVar11);
                    local_364 = *(undefined4 *)(&DAT_009b2468 + iVar11);
                  }
                  else if (iVar2 == 2) {
                    local_3c0 = 2;
                    _memcpy(auStack_38c,(void *)(iVar11 + 0x9b241c),0xc);
                    _memcpy(auStack_380,(void *)(iVar11 + 0x9b2428),0xc);
                    local_370 = *(undefined4 *)(&DAT_009b245c + iVar11);
                    local_360 = *(undefined4 *)(&DAT_009b246c + iVar11);
                    local_35c = *(undefined4 *)(&DAT_009b2470 + iVar11);
                    local_36c = *(undefined4 *)(&DAT_009b2460 + iVar11);
                    local_368 = *(undefined4 *)(&DAT_009b2464 + iVar11);
                    local_364 = *(undefined4 *)(&DAT_009b2468 + iVar11);
                  }
                  (**(code **)(*m_device + 0xb0))(m_device,1,uVar5 - 0x3c0);
                  break;
                case 0x36:
                  _memset(&local_358,0,0x68);
                  _memcpy(auStack_354,(void *)(iVar11 + 0x9b2490),0x10);
                  _memcpy(auStack_344,(void *)(iVar11 + 0x9b249c),0x10);
                  _memcpy(auStack_334,(void *)(iVar11 + 0x9b24a8),0x10);
                  iVar2 = *(int *)(&DAT_009b2474 + iVar11);
                  if (iVar2 == 0) {
                    local_358 = 3;
                    _memcpy(auStack_318,(void *)(iVar11 + 0x9b2484),0xc);
                  }
                  else if (iVar2 == 1) {
                    local_358 = 1;
                    _memcpy((void *)lVar16,(void *)(iVar11 + 0x9b2478),0xc);
                    local_30c = *(undefined4 *)(&DAT_009b24b4 + iVar11);
                    local_304 = *(undefined4 *)(&DAT_009b24bc + iVar11);
                    local_300 = *(undefined4 *)(&DAT_009b24c0 + iVar11);
                    local_2fc = *(undefined4 *)(&DAT_009b24c4 + iVar11);
                  }
                  else if (iVar2 == 2) {
                    local_358 = 2;
                    _memcpy((void *)lVar16,(void *)(iVar11 + 0x9b2478),0xc);
                    _memcpy(auStack_318,(void *)(iVar11 + 0x9b2484),0xc);
                    local_308 = *(undefined4 *)(&DAT_009b24b8 + iVar11);
                    local_2f8 = *(undefined4 *)(&DAT_009b24c8 + iVar11);
                    local_2f4 = *(undefined4 *)(&DAT_009b24cc + iVar11);
                    local_304 = *(undefined4 *)(&DAT_009b24bc + iVar11);
                    local_300 = *(undefined4 *)(&DAT_009b24c0 + iVar11);
                    local_2fc = *(undefined4 *)(&DAT_009b24c4 + iVar11);
                  }
                  (**(code **)(*m_device + 0xb0))(m_device,2,uVar5 - 0x358);
                  break;
                case 0x37:
                  _memset(&local_2f0,0,0x68);
                  _memcpy(auStack_2ec,(void *)(iVar11 + 0x9b24ec),0x10);
                  _memcpy(auStack_2dc,(void *)(iVar11 + 0x9b24f8),0x10);
                  _memcpy(auStack_2cc,(void *)(iVar11 + 0x9b2504),0x10);
                  iVar2 = *(int *)(&DAT_009b24d0 + iVar11);
                  if (iVar2 == 0) {
                    local_2f0 = 3;
                    _memcpy(auStack_2b0,(void *)(iVar11 + 0x9b24e0),0xc);
                  }
                  else if (iVar2 == 1) {
                    local_2f0 = 1;
                    _memcpy(auStack_2bc,(void *)(iVar11 + 0x9b24d4),0xc);
                    local_2a4 = *(undefined4 *)(&DAT_009b2510 + iVar11);
                    local_29c = *(undefined4 *)(&DAT_009b2518 + iVar11);
                    local_298 = *(undefined4 *)(&DAT_009b251c + iVar11);
                    local_294 = *(undefined4 *)(&DAT_009b2520 + iVar11);
                  }
                  else if (iVar2 == 2) {
                    local_2f0 = 2;
                    _memcpy(auStack_2bc,(void *)(iVar11 + 0x9b24d4),0xc);
                    _memcpy(auStack_2b0,(void *)(iVar11 + 0x9b24e0),0xc);
                    local_2a0 = *(undefined4 *)(&DAT_009b2514 + iVar11);
                    local_290 = *(undefined4 *)(&DAT_009b2524 + iVar11);
                    local_28c = *(undefined4 *)(&DAT_009b2528 + iVar11);
                    local_29c = *(undefined4 *)(&DAT_009b2518 + iVar11);
                    local_298 = *(undefined4 *)(&DAT_009b251c + iVar11);
                    local_294 = *(undefined4 *)(&DAT_009b2520 + iVar11);
                  }
                  (**(code **)(*m_device + 0xb0))(m_device,3,uVar5 - 0x2f0);
                  break;
                case 0x38:
                  _memset(&local_288,0,0x68);
                  _memcpy(auStack_284,(void *)(iVar11 + 0x9b2548),0x10);
                  _memcpy(auStack_274,(void *)(iVar11 + 0x9b2554),0x10);
                  _memcpy(auStack_264,(void *)(iVar11 + 0x9b2560),0x10);
                  iVar2 = *(int *)(&DAT_009b252c + iVar11);
                  if (iVar2 == 0) {
                    local_288 = 3;
                    _memcpy(auStack_248,(void *)(iVar11 + 0x9b253c),0xc);
                  }
                  else if (iVar2 == 1) {
                    local_288 = 1;
                    _memcpy(auStack_254,(void *)(iVar11 + 0x9b2530),0xc);
                    local_23c = *(undefined4 *)(&DAT_009b256c + iVar11);
                    local_234 = *(undefined4 *)(&DAT_009b2574 + iVar11);
                    local_230 = *(undefined4 *)(&DAT_009b2578 + iVar11);
                    local_22c = *(undefined4 *)(&DAT_009b257c + iVar11);
                  }
                  else if (iVar2 == 2) {
                    local_288 = 2;
                    _memcpy(auStack_254,(void *)(iVar11 + 0x9b2530),0xc);
                    _memcpy(auStack_248,(void *)(iVar11 + 0x9b253c),0xc);
                    local_238 = *(undefined4 *)(&DAT_009b2570 + iVar11);
                    local_228 = *(undefined4 *)(&DAT_009b2580 + iVar11);
                    local_224 = *(undefined4 *)(&DAT_009b2584 + iVar11);
                    local_234 = *(undefined4 *)(&DAT_009b2574 + iVar11);
                    local_230 = *(undefined4 *)(&DAT_009b2578 + iVar11);
                    local_22c = *(undefined4 *)(&DAT_009b257c + iVar11);
                  }
                  (**(code **)(*m_device + 0xb0))(m_device,4,uVar5 - 0x288);
                  break;
                case 0x39:
                  _memset(&local_220,0,0x68);
                  _memcpy(auStack_21c,(void *)(iVar11 + 0x9b25a4),0x10);
                  _memcpy(auStack_20c,(void *)(iVar11 + 0x9b25b0),0x10);
                  _memcpy(auStack_1fc,(void *)(iVar11 + 0x9b25bc),0x10);
                  iVar2 = *(int *)(&DAT_009b2588 + iVar11);
                  if (iVar2 == 0) {
                    local_220 = 3;
                    _memcpy(auStack_1e0,(void *)(iVar11 + 0x9b2598),0xc);
                  }
                  else if (iVar2 == 1) {
                    local_220 = 1;
                    _memcpy(auStack_1ec,(void *)(iVar11 + 0x9b258c),0xc);
                    local_1d4 = *(undefined4 *)(&DAT_009b25c8 + iVar11);
                    local_1cc = *(undefined4 *)(&DAT_009b25d0 + iVar11);
                    local_1c8 = *(undefined4 *)(&DAT_009b25d4 + iVar11);
                    local_1c4 = *(undefined4 *)(&DAT_009b25d8 + iVar11);
                  }
                  else if (iVar2 == 2) {
                    local_220 = 2;
                    _memcpy(auStack_1ec,(void *)(iVar11 + 0x9b258c),0xc);
                    _memcpy(auStack_1e0,(void *)(iVar11 + 0x9b2598),0xc);
                    local_1d0 = *(undefined4 *)(&DAT_009b25cc + iVar11);
                    local_1c0 = *(undefined4 *)(&DAT_009b25dc + iVar11);
                    local_1bc = *(undefined4 *)(&DAT_009b25e0 + iVar11);
                    local_1cc = *(undefined4 *)(&DAT_009b25d0 + iVar11);
                    local_1c8 = *(undefined4 *)(&DAT_009b25d4 + iVar11);
                    local_1c4 = *(undefined4 *)(&DAT_009b25d8 + iVar11);
                  }
                  (**(code **)(*m_device + 0xb0))(m_device,5,uVar5 - 0x220);
                  break;
                case 0x3a:
                  _memset(&local_1b8,0,0x68);
                  _memcpy(auStack_1b4,(void *)(iVar11 + 0x9b2600),0x10);
                  _memcpy(auStack_1a4,(void *)(iVar11 + 0x9b260c),0x10);
                  _memcpy(auStack_194,(void *)(iVar11 + 0x9b2618),0x10);
                  iVar2 = *(int *)(&DAT_009b25e4 + iVar11);
                  if (iVar2 == 0) {
                    local_1b8 = 3;
                    _memcpy(auStack_178,(void *)(iVar11 + 0x9b25f4),0xc);
                  }
                  else if (iVar2 == 1) {
                    local_1b8 = 1;
                    _memcpy(auStack_184,(void *)(iVar11 + 0x9b25e8),0xc);
                    local_16c = *(undefined4 *)(&DAT_009b2624 + iVar11);
                    local_164 = *(undefined4 *)(&DAT_009b262c + iVar11);
                    local_160 = *(undefined4 *)(&DAT_009b2630 + iVar11);
                    local_15c = *(undefined4 *)(&DAT_009b2634 + iVar11);
                  }
                  else if (iVar2 == 2) {
                    local_1b8 = 2;
                    _memcpy(auStack_184,(void *)(iVar11 + 0x9b25e8),0xc);
                    _memcpy(auStack_178,(void *)(iVar11 + 0x9b25f4),0xc);
                    local_168 = *(undefined4 *)(&DAT_009b2628 + iVar11);
                    local_158 = *(undefined4 *)(&DAT_009b2638 + iVar11);
                    local_154 = *(undefined4 *)(&DAT_009b263c + iVar11);
                    local_164 = *(undefined4 *)(&DAT_009b262c + iVar11);
                    local_160 = *(undefined4 *)(&DAT_009b2630 + iVar11);
                    local_15c = *(undefined4 *)(&DAT_009b2634 + iVar11);
                  }
                  (**(code **)(*m_device + 0xb0))(m_device,6,uVar5 - 0x1b8);
                  break;
                case 0x3b:
                  _memset(&local_150,0,0x68);
                  _memcpy(auStack_14c,(void *)(iVar11 + 0x9b265c),0x10);
                  _memcpy(auStack_13c,(void *)(iVar11 + 0x9b2668),0x10);
                  _memcpy(auStack_12c,(void *)(iVar11 + 0x9b2674),0x10);
                  iVar2 = *(int *)(&DAT_009b2640 + iVar11);
                  if (iVar2 == 0) {
                    local_150 = 3;
                    _memcpy(auStack_110,(void *)(iVar11 + 0x9b2650),0xc);
                  }
                  else if (iVar2 == 1) {
                    local_150 = 1;
                    _memcpy(auStack_11c,(void *)(iVar11 + 0x9b2644),0xc);
                    local_104 = *(undefined4 *)(&DAT_009b2680 + iVar11);
                    local_fc = *(undefined4 *)(&DAT_009b2688 + iVar11);
                    local_f8 = *(undefined4 *)(&DAT_009b268c + iVar11);
                    local_f4 = *(undefined4 *)(&DAT_009b2690 + iVar11);
                  }
                  else if (iVar2 == 2) {
                    local_150 = 2;
                    _memcpy(auStack_11c,(void *)(iVar11 + 0x9b2644),0xc);
                    _memcpy(auStack_110,(void *)(iVar11 + 0x9b2650),0xc);
                    local_100 = *(undefined4 *)(&DAT_009b2684 + iVar11);
                    local_f0 = *(undefined4 *)(&DAT_009b2694 + iVar11);
                    local_ec = *(undefined4 *)(&DAT_009b2698 + iVar11);
                    local_fc = *(undefined4 *)(&DAT_009b2688 + iVar11);
                    local_f8 = *(undefined4 *)(&DAT_009b268c + iVar11);
                    local_f4 = *(undefined4 *)(&DAT_009b2690 + iVar11);
                  }
                  (**(code **)(*m_device + 0xb0))(m_device,7,uVar5 - 0x150);
                  break;
                case 0x3c:
                  DAT_009b1d64 = (&DAT_009b269c)[iVar11];
                  (**(code **)(*m_device + 0xb8))(m_device,0);
                  break;
                case 0x3d:
                  DAT_009b1d65 = (&DAT_009b269d)[iVar11];
                  (**(code **)(*m_device + 0xb8))(m_device,1);
                  break;
                case 0x3e:
                  DAT_009b1d66 = (&DAT_009b269e)[iVar11];
                  (**(code **)(*m_device + 0xb8))(m_device,2);
                  break;
                case 0x3f:
                  DAT_009b1d67 = (&DAT_009b269f)[iVar11];
                  (**(code **)(*m_device + 0xb8))(m_device,3);
                  break;
                case 0x40:
                  DAT_009b1d68 = (&DAT_009b26a0)[iVar11];
                  (**(code **)(*m_device + 0xb8))(m_device,4);
                  break;
                case 0x41:
                  DAT_009b1d69 = (&DAT_009b26a1)[iVar11];
                  (**(code **)(*m_device + 0xb8))(m_device,5);
                  break;
                case 0x42:
                  DAT_009b1d6a = (&DAT_009b26a2)[iVar11];
                  (**(code **)(*m_device + 0xb8))(m_device,6);
                  break;
                case 0x43:
                  DAT_009b1d6b = (&DAT_009b26a3)[iVar11];
                  (**(code **)(*m_device + 0xb8))(m_device,7);
                  break;
                case 0x44:
                  DAT_009b1da8 = *(undefined4 *)(&DAT_009b26e0 + iVar11);
                  (**(code **)(*m_device + 200))(m_device,0x3c);
                  break;
                case 0x45:
                  setTextureIM(0,*(ITexture **)(&DAT_009b26e4 + iVar11));
                  break;
                case 0x46:
                  setTextureIM(1,*(ITexture **)(&DAT_009b26e8 + iVar11));
                  break;
                case 0x47:
                  setTextureIM(2,*(ITexture **)(&DAT_009b26ec + iVar11));
                  break;
                case 0x48:
                  setTextureIM(3,*(ITexture **)(&DAT_009b26f0 + iVar11));
                  break;
                case 0x49:
                case 0x4a:
                case 0x4b:
                case 0x4c:
                  lVar14 = uVar17 - 0x49;
                  iVar2 = (int)lVar14;
                  iVar11 = iVar2 * 4 + iVar11;
                  uVar3 = *(undefined4 *)(&m_stack + iVar11 + 0x734);
                  (&DAT_009b1dcc)[iVar2] = *(undefined4 *)(&m_stack + iVar11 + 0x724);
                  uVar4 = *(undefined4 *)(&m_stack + iVar11 + 0x744);
                  (&DAT_009b1ddc)[iVar2] = uVar3;
                  (&DAT_009b1dec)[iVar2] = uVar4;
                  (**(code **)(*piVar9 + 0xfc))(piVar9,lVar14,1);
                  (**(code **)(*m_device + 0xfc))(m_device,lVar14,2,uVar3);
                  (**(code **)(*m_device + 0xfc))(m_device,lVar14,3,uVar4);
                  break;
                case 0x4d:
                case 0x4e:
                case 0x4f:
                case 0x50:
                  lVar14 = uVar17 - 0x4d;
                  iVar2 = (int)lVar14;
                  iVar11 = iVar2 * 4 + iVar11;
                  uVar3 = *(undefined4 *)(&m_stack + iVar11 + 0x764);
                  (&DAT_009b1dfc)[iVar2] = *(undefined4 *)(&m_stack + iVar11 + 0x754);
                  uVar4 = *(undefined4 *)(&m_stack + iVar11 + 0x774);
                  (&DAT_009b1e0c)[iVar2] = uVar3;
                  (&DAT_009b1e1c)[iVar2] = uVar4;
                  (**(code **)(*piVar9 + 0xfc))(piVar9,lVar14,4);
                  (**(code **)(*m_device + 0xfc))(m_device,lVar14,5,uVar3);
                  (**(code **)(*m_device + 0xfc))(m_device,lVar14,6,uVar4);
                  break;
                case 0x51:
                  setTexturePaletteIM(0,*(ITexturePalette **)(&DAT_009b26f4 + iVar11));
                  break;
                case 0x52:
                  setTexturePaletteIM(1,*(ITexturePalette **)(&DAT_009b26f8 + iVar11));
                  break;
                case 0x53:
                  setTexturePaletteIM(2,*(ITexturePalette **)(&DAT_009b26fc + iVar11));
                  break;
                case 0x54:
                  setTexturePaletteIM(3,*(ITexturePalette **)(&DAT_009b2700 + iVar11));
                  break;
                case 0x55:
                case 0x56:
                case 0x57:
                case 0x58:
                  lVar14 = uVar17 - 0x55;
                  iVar2 = (int)lVar14;
                  iVar11 = iVar2 * 0xc + iVar11;
                  uVar3 = *(undefined4 *)(&m_stack + iVar11 + 0x7b8);
                  (&DAT_009b1e5c)[iVar2 * 3] = *(undefined4 *)(&m_stack + iVar11 + 0x7b4);
                  uVar4 = *(undefined4 *)(&m_stack + iVar11 + 0x7bc);
                  (&DAT_009b1e60)[iVar2 * 3] = uVar3;
                  (&DAT_009b1e64)[iVar2 * 3] = uVar4;
                  (**(code **)(*piVar9 + 0xfc))(piVar9,lVar14,0x11);
                  (**(code **)(*m_device + 0xfc))(m_device,lVar14,0x10,uVar3);
                  (**(code **)(*m_device + 0xfc))(m_device,lVar14,0x12,uVar4);
                  break;
                case 0x59:
                  DAT_009b1eac = *(undefined4 *)(&DAT_009b27e4 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,0,0xb);
                  break;
                case 0x5a:
                  DAT_009b1eb0 = *(undefined4 *)(&DAT_009b27e8 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,1,0xb);
                  break;
                case 0x5b:
                  DAT_009b1eb4 = *(undefined4 *)(&DAT_009b27ec + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,2,0xb);
                  break;
                case 0x5c:
                  DAT_009b1eb8 = *(undefined4 *)(&DAT_009b27f0 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,3,0xb);
                  break;
                case 0x5d:
                  DAT_009b1e9c = *(undefined4 *)(&DAT_009b27d4 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,0,0x18);
                  break;
                case 0x5e:
                  DAT_009b1ea0 = *(undefined4 *)(&DAT_009b27d8 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,1,0x18);
                  break;
                case 0x5f:
                  DAT_009b1ea4 = *(undefined4 *)(&DAT_009b27dc + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,2,0x18);
                  break;
                case 0x60:
                  DAT_009b1ea8 = *(undefined4 *)(&DAT_009b27e0 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,3,0x18);
                  break;
                case 0x61:
                case 0x62:
                case 99:
                case 100:
                  lVar14 = uVar17 - 0x61;
                  iVar2 = (int)lVar14;
                  iVar11 = iVar2 * 0xc + iVar11;
                  uVar3 = *(undefined4 *)(&m_stack + iVar11 + 0x788);
                  (&DAT_009b1e2c)[iVar2 * 3] = *(undefined4 *)(&m_stack + iVar11 + 0x784);
                  uVar4 = *(undefined4 *)(&m_stack + iVar11 + 0x78c);
                  (&DAT_009b1e30)[iVar2 * 3] = uVar3;
                  (&DAT_009b1e34)[iVar2 * 3] = uVar4;
                  (**(code **)(*piVar9 + 0xfc))(piVar9,lVar14,0xd);
                  (**(code **)(*m_device + 0xfc))(m_device,lVar14,0xe,uVar3);
                  (**(code **)(*m_device + 0xfc))(m_device,lVar14,0x19,uVar4);
                  break;
                case 0x65:
                  (**(code **)(*m_device + 0x94))(m_device,0x10,lVar14 + 0x9b27f4);
                  break;
                case 0x66:
                  (**(code **)(*m_device + 0x94))(m_device,0x11,lVar14 + 0x9b2834);
                  break;
                case 0x67:
                  (**(code **)(*m_device + 0x94))(m_device,0x12,lVar14 + 0x9b2874);
                  break;
                case 0x68:
                  (**(code **)(*m_device + 0x94))(m_device,0x13,lVar14 + 0x9b28b4);
                  break;
                case 0x6d:
                  DAT_009b1e8c = *(undefined4 *)(&DAT_009b27c4 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,0,0x13,DAT_009b1e8c);
                  break;
                case 0x6e:
                  DAT_009b1e90 = *(undefined4 *)(&DAT_009b27c8 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,1,0x13,DAT_009b1e90);
                  break;
                case 0x6f:
                  DAT_009b1e94 = *(undefined4 *)(&DAT_009b27cc + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,2,0x13,DAT_009b1e94);
                  break;
                case 0x70:
                  DAT_009b1e98 = *(undefined4 *)(&DAT_009b27d0 + iVar11);
                  (**(code **)(*m_device + 0xfc))(m_device,3,0x13,DAT_009b1e98);
                  break;
                case 0x7e:
                  DAT_009b1fd4 = *(undefined4 *)(&DAT_009b290c + iVar11);
                }
                break;
              }
              lVar6 = lVar6 + -0x930;
              lVar14 = lVar14 + -1;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
        }
        puVar18 = puVar18 + 1;
      }
      if (m_pixelShaderChanged != '\0') {
        applyPixelShader();
      }
      puVar8 = _memset(&m_restoreStates,0,0x80);
      m_numRestoreStates = 0;
    }
    else if (m_pixelShaderChanged != '\0') {
      puVar8 = (undefined *)applyPixelShader();
    }
  }
  return puVar8;
}


