/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::readDirectory
 * Entry: 0028eef8
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::readDirectory() */

undefined8 __thiscall dice::ref2::io::ZipArchive::readDirectory(ZipArchive *this)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar10;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar11;
  longlong lVar12;
  char *pcVar13;
  ulonglong uVar14;
  undefined1 local_4c8;
  undefined1 uStack_4c7;
  undefined1 local_4c6;
  undefined1 uStack_4c5;
  undefined1 local_4c4;
  undefined1 uStack_4c3;
  undefined1 local_4c2;
  undefined1 uStack_4c1;
  byte local_4c0;
  byte bStack_4bf;
  byte bStack_4be;
  byte bStack_4bd;
  byte local_4bc;
  byte bStack_4bb;
  byte bStack_4ba;
  byte bStack_4b9;
  undefined1 local_4b8;
  undefined1 uStack_4b7;
  undefined1 local_4b0;
  undefined1 uStack_4af;
  undefined1 local_4ae;
  undefined1 uStack_4ad;
  undefined1 local_4ac;
  undefined1 uStack_4ab;
  undefined1 local_4aa;
  undefined1 uStack_4a9;
  byte local_4a8;
  byte bStack_4a7;
  byte bStack_4a6;
  byte bStack_4a5;
  byte local_4a4;
  byte bStack_4a3;
  byte bStack_4a2;
  byte bStack_4a1;
  byte local_4a0;
  byte bStack_49f;
  byte bStack_49e;
  byte bStack_49d;
  undefined1 local_49a;
  undefined1 uStack_499;
  undefined1 local_498;
  undefined1 uStack_497;
  undefined1 local_496;
  undefined1 uStack_495;
  undefined1 local_494;
  undefined1 uStack_493;
  byte local_492;
  byte bStack_491;
  byte bStack_490;
  byte bStack_48f;
  byte local_48e;
  byte bStack_48d;
  byte bStack_48c;
  byte bStack_48b;
  string local_488 [55];
  char acStack_451 [1105];
  
  uVar4 = ZEXT48(&stack0x00000000);
  iVar2 = (int)(uVar4 - 0x510);
  *(BADSPACEBASE **)iVar2 = register0x0000000c;
  (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),2,0);
  uVar5 = (**(code **)(**(int **)(this + 0x10) + 0x2c))();
  if ((uVar5 & 0xffffffff) < 0x10015) {
    uVar14 = 0;
  }
  else {
    uVar14 = uVar5 - 0x10015;
  }
  uVar11 = uVar4 - 0x450;
  do {
    do {
      if ((uVar5 & 0xffffffff) <= (uVar14 & 0xffffffff)) {
        return 1;
      }
      uVar5 = uVar5 - 0x3ea & 0x3ea - ((ulonglong)(0x3e9 < uVar5) + 0x3ea);
      cVar10 = (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),0,uVar5);
      if (cVar10 == '\0') {
        return 0;
      }
      uVar6 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                        (*(int **)(this + 0x10),uVar4 - 0x450,0x400);
    } while ((uVar6 & 0xffffffff) < 0x16);
    for (uVar6 = uVar6 + (uVar4 - 0x510) + 0xaa; pcVar13 = (char *)uVar6,
        (uVar11 & 0xffffffff) < (uVar6 & 0xffffffff); uVar6 = uVar6 - 1) {
      if ((*pcVar13 == 'P') && (iVar7 = _memcmp(pcVar13,&DAT_0091aa78,4), iVar7 == 0)) {
        _memcpy((void *)(iVar2 + 0x48),pcVar13 + 4,0x12);
        *(ushort *)(iVar2 + 0x48) = CONCAT11(uStack_4c7,local_4c8);
        *(ushort *)(iVar2 + 0x4a) = CONCAT11(uStack_4c5,local_4c6);
        *(ushort *)(iVar2 + 0x4c) = CONCAT11(uStack_4c3,local_4c4);
        *(ushort *)(iVar2 + 0x4e) = CONCAT11(uStack_4c1,local_4c2);
        *(uint *)(iVar2 + 0x50) =
             (uint)bStack_4bd << 0x18 | (uint)bStack_4be << 0x10 | (uint)bStack_4bf << 8 |
             (uint)local_4c0;
        *(uint *)(iVar2 + 0x54) =
             (uint)bStack_4b9 << 0x18 | (uint)bStack_4ba << 0x10 | (uint)bStack_4bb << 8 |
             (uint)local_4bc;
        *(ushort *)(iVar2 + 0x58) = CONCAT11(uStack_4b7,local_4b8);
        cVar10 = (**(code **)(**(int **)(this + 0x10) + 0x28))(*(int **)(this + 0x10),0);
        if (cVar10 != '\0') {
          lVar12 = uVar4 - 0x49c;
          while ((uVar8 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                                    (*(int **)(this + 0x10),uVar4 - 0x450,4), 3 < uVar8 &&
                 (iVar7 = _memcmp((void *)(iVar2 + 0xc0),&DAT_0091aa74,4), iVar7 == 0))) {
            iVar7 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                              (*(int **)(this + 0x10),uVar4 - 0x4b4,0x2a);
            if (iVar7 != 0x2a) {
              return 0;
            }
            *(ushort *)(iVar2 + 0x60) = CONCAT11(uStack_4af,local_4b0);
            *(ushort *)(iVar2 + 0x62) = CONCAT11(uStack_4ad,local_4ae);
            *(ushort *)(iVar2 + 100) = CONCAT11(uStack_4ab,local_4ac);
            *(ushort *)(iVar2 + 0x66) = CONCAT11(uStack_4a9,local_4aa);
            *(uint *)(iVar2 + 0x68) =
                 (uint)bStack_4a5 << 0x18 | (uint)bStack_4a6 << 0x10 | (uint)bStack_4a7 << 8 |
                 (uint)local_4a8;
            *(uint *)(iVar2 + 0x6c) =
                 (uint)bStack_4a1 << 0x18 | (uint)bStack_4a2 << 0x10 | (uint)bStack_4a3 << 8 |
                 (uint)local_4a4;
            *(uint *)(iVar2 + 0x70) =
                 (uint)bStack_49d << 0x18 | (uint)bStack_49e << 0x10 | (uint)bStack_49f << 8 |
                 (uint)local_4a0;
            uVar3 = CONCAT11(((undefined1 *)lVar12)[1],*(undefined1 *)lVar12);
            uVar8 = (uint)uVar3;
            *(ushort *)(iVar2 + 0x74) = uVar3;
            *(ushort *)(iVar2 + 0x76) = CONCAT11(uStack_499,local_49a);
            *(ushort *)(iVar2 + 0x78) = CONCAT11(uStack_497,local_498);
            *(ushort *)(iVar2 + 0x7a) = CONCAT11(uStack_495,local_496);
            *(ushort *)(iVar2 + 0x7c) = CONCAT11(uStack_493,local_494);
            *(uint *)(iVar2 + 0x7e) =
                 (uint)bStack_48f << 0x18 | (uint)bStack_490 << 0x10 | (uint)bStack_491 << 8 |
                 (uint)local_492;
            *(uint *)(iVar2 + 0x82) =
                 (uint)bStack_48b << 0x18 | (uint)bStack_48c << 0x10 | (uint)bStack_48d << 8 |
                 (uint)local_48e;
            if (0x400 < uVar8) {
              return 0;
            }
            uVar9 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                              (*(int **)(this + 0x10),uVar4 - 0x450,uVar8);
            if (uVar8 != uVar9) {
              return 0;
            }
            uVar1 = *(ushort *)(iVar2 + 0x74);
            (acStack_451 + 1)[uVar3] = '\0';
            if ((acStack_451[uVar1] == '/') || (acStack_451[uVar1] == '\\')) {
              cVar10 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                                 (*(int **)(this + 0x10),1,
                                  (ulonglong)*(ushort *)(iVar2 + 0x76) +
                                  (ulonglong)*(ushort *)(iVar2 + 0x78));
              if (cVar10 == '\0') {
                return 0;
              }
            }
            else {
              *(undefined4 *)(iVar2 + 0x88) = 0;
              *(undefined4 *)(iVar2 + 0x8c) = 0;
              *(undefined4 *)(iVar2 + 0x90) = 0;
              std::string::assign(local_488,acStack_451 + 1);
              *(undefined2 *)(iVar2 + 0x94) = *(undefined2 *)(iVar2 + 0x5c);
              *(undefined2 *)(iVar2 + 0x96) = *(undefined2 *)(iVar2 + 0x5e);
              *(undefined2 *)(iVar2 + 0x98) = *(undefined2 *)(iVar2 + 0x60);
              *(undefined2 *)(iVar2 + 0x9a) = *(undefined2 *)(iVar2 + 0x62);
              *(undefined2 *)(iVar2 + 0x9c) = *(undefined2 *)(iVar2 + 100);
              *(undefined2 *)(iVar2 + 0x9e) = *(undefined2 *)(iVar2 + 0x66);
              *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar2 + 0x68);
              *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar2 + 0x6c);
              *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar2 + 0x70);
              *(undefined2 *)(iVar2 + 0xac) = *(undefined2 *)(iVar2 + 0x74);
              *(undefined2 *)(iVar2 + 0xae) = *(undefined2 *)(iVar2 + 0x76);
              *(undefined2 *)(iVar2 + 0xb0) = *(undefined2 *)(iVar2 + 0x78);
              *(undefined2 *)(iVar2 + 0xb2) = *(undefined2 *)(iVar2 + 0x7a);
              *(undefined2 *)(iVar2 + 0xb4) = *(undefined2 *)(iVar2 + 0x7c);
              *(undefined4 *)(iVar2 + 0xb6) = *(undefined4 *)(iVar2 + 0x7e);
              *(undefined4 *)(iVar2 + 0xba) = *(undefined4 *)(iVar2 + 0x82);
              fixPathDelimiters((string *)(iVar2 + 0x88),'/');
              *(ZipArchive **)(iVar2 + 0x44) = this + 0x30;
              std::
              __list_deleter<dice::ref2::io::ZipArchive::Entry,std::allocator<dice::ref2::io::ZipArchive::Entry>>
              ::insert(uVar4 - 0x4d0,(longlong)(int)this + 0x2c,uVar4 - 0x4cc,uVar4 - 0x488);
              std::string::~string((string *)(iVar2 + 0x88));
            }
          }
          if (*(int *)(this + 0x2c) != 0) {
            return 1;
          }
        }
        return 0;
      }
    }
  } while( true );
}


