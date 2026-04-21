/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::loadLightmapPalette
 * Entry: 00327d64
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00327e14) */
/* dice::ref2::geom::StandardMeshRenderer::loadLightmapPalette() */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::loadLightmapPalette(StandardMeshRenderer *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  char *pcVar10;
  char cVar12;
  int *piVar11;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  char cVar19;
  longlong lVar20;
  int *local_b50;
  string asStack_b4c [12];
  string asStack_b40 [12];
  string asStack_b34 [12];
  undefined1 local_b28 [1024];
  undefined1 auStack_728 [1048];
  undefined1 local_310 [784];
  
  pcVar10 = (char *)(**(code **)(*bf::game + 0x7c))();
  std::operator+(asStack_b4c,pcVar10);
  std::operator+(asStack_b40,(char *)asStack_b4c);
  local_b50 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_b40,2,0,0);
  std::string::~string(asStack_b40);
  if ((longlong)((ulonglong)(-(int)local_b50 | (uint)local_b50) << 0x20) < 0) {
    (**(code **)(*local_b50 + 0xc))(local_b50,auStack_728,0x418);
    lVar20 = 0x20;
    puVar17 = auStack_728;
    puVar18 = local_b28;
    do {
      uVar1 = puVar17[0x19];
      *puVar18 = puVar17[0x18];
      uVar2 = puVar17[0x1a];
      puVar18[1] = uVar1;
      uVar1 = puVar17[0x1c];
      puVar18[2] = uVar2;
      uVar2 = puVar17[0x1d];
      puVar18[3] = 0xff;
      uVar3 = puVar17[0x1e];
      puVar18[4] = uVar1;
      uVar1 = puVar17[0x20];
      puVar18[5] = uVar2;
      uVar2 = puVar17[0x21];
      puVar18[6] = uVar3;
      uVar3 = puVar17[0x22];
      puVar18[7] = 0xff;
      uVar4 = puVar17[0x24];
      puVar18[8] = uVar1;
      uVar1 = puVar17[0x25];
      puVar18[9] = uVar2;
      uVar2 = puVar17[0x26];
      puVar18[10] = uVar3;
      uVar3 = puVar17[0x28];
      puVar18[0xb] = 0xff;
      uVar5 = puVar17[0x29];
      puVar18[0xc] = uVar4;
      uVar4 = puVar17[0x2a];
      puVar18[0xd] = uVar1;
      uVar1 = puVar17[0x2c];
      puVar18[0xe] = uVar2;
      uVar2 = puVar17[0x2d];
      puVar18[0xf] = 0xff;
      uVar6 = puVar17[0x2e];
      puVar18[0x10] = uVar3;
      uVar3 = puVar17[0x30];
      puVar18[0x11] = uVar5;
      uVar5 = puVar17[0x31];
      puVar18[0x12] = uVar4;
      uVar4 = puVar17[0x32];
      puVar18[0x13] = 0xff;
      uVar7 = puVar17[0x34];
      puVar18[0x14] = uVar1;
      uVar1 = puVar17[0x35];
      puVar18[0x15] = uVar2;
      uVar2 = puVar17[0x36];
      puVar17 = puVar17 + 0x20;
      puVar18[0x16] = uVar6;
      puVar18[0x17] = 0xff;
      puVar18[0x18] = uVar3;
      puVar18[0x19] = uVar5;
      puVar18[0x1a] = uVar4;
      puVar18[0x1b] = 0xff;
      puVar18[0x1c] = uVar7;
      puVar18[0x1d] = uVar1;
      puVar18[0x1e] = uVar2;
      puVar18[0x1f] = 0xff;
      puVar18 = puVar18 + 0x20;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
  }
  else {
    std::operator+(asStack_b34,(char *)asStack_b4c);
    piVar11 = (int *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_b34,2,0,0);
    if (local_b50 != (int *)0x0) {
      (**(code **)(*local_b50 + 4))();
    }
    std::string::~string(asStack_b34);
    local_b50 = piVar11;
    if ((longlong)((ulonglong)(-(int)piVar11 | (uint)piVar11) << 0x20) < 0) {
      (**(code **)(*piVar11 + 0xc))(piVar11,local_310,0x300);
      lVar20 = 0x20;
      puVar17 = local_310;
      puVar18 = local_b28;
      do {
        uVar1 = puVar17[1];
        *puVar18 = *puVar17;
        uVar2 = puVar17[2];
        puVar18[1] = uVar1;
        uVar1 = puVar17[3];
        puVar18[2] = uVar2;
        uVar2 = puVar17[4];
        puVar18[3] = 0xff;
        uVar3 = puVar17[5];
        puVar18[4] = uVar1;
        uVar1 = puVar17[6];
        puVar18[5] = uVar2;
        uVar2 = puVar17[7];
        puVar18[6] = uVar3;
        uVar3 = puVar17[8];
        puVar18[7] = 0xff;
        uVar4 = puVar17[9];
        puVar18[8] = uVar1;
        uVar1 = puVar17[10];
        puVar18[9] = uVar2;
        uVar2 = puVar17[0xb];
        puVar18[10] = uVar3;
        uVar3 = puVar17[0xc];
        puVar18[0xb] = 0xff;
        uVar5 = puVar17[0xd];
        puVar18[0xc] = uVar4;
        uVar4 = puVar17[0xe];
        puVar18[0xd] = uVar1;
        uVar1 = puVar17[0xf];
        puVar18[0xe] = uVar2;
        uVar2 = puVar17[0x10];
        puVar18[0xf] = 0xff;
        uVar6 = puVar17[0x11];
        puVar18[0x10] = uVar3;
        uVar3 = puVar17[0x12];
        puVar18[0x11] = uVar5;
        uVar5 = puVar17[0x13];
        puVar18[0x12] = uVar4;
        uVar4 = puVar17[0x14];
        puVar18[0x13] = 0xff;
        uVar7 = puVar17[0x15];
        puVar18[0x14] = uVar1;
        uVar1 = puVar17[0x16];
        puVar18[0x15] = uVar2;
        uVar2 = puVar17[0x17];
        puVar17 = puVar17 + 0x18;
        puVar18[0x16] = uVar6;
        puVar18[0x17] = 0xff;
        puVar18[0x18] = uVar3;
        puVar18[0x19] = uVar5;
        puVar18[0x1a] = uVar4;
        puVar18[0x1b] = 0xff;
        puVar18[0x1c] = uVar7;
        puVar18[0x1d] = uVar1;
        puVar18[0x1e] = uVar2;
        puVar18[0x1f] = 0xff;
        puVar18 = puVar18 + 0x20;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
    }
    else {
      lVar20 = 0x20;
      puVar18 = local_b28;
      cVar19 = '\0';
      do {
        *puVar18 = 0;
        cVar16 = cVar19 + '\x01';
        cVar15 = cVar19 + '\x02';
        puVar18[1] = cVar19;
        cVar14 = cVar19 + '\x03';
        cVar13 = cVar19 + '\x04';
        puVar18[2] = cVar19;
        cVar12 = cVar19 + '\x05';
        cVar9 = cVar19 + '\x06';
        puVar18[3] = 0xff;
        cVar8 = cVar19 + '\a';
        cVar19 = cVar19 + '\b';
        puVar18[4] = 0;
        puVar18[5] = cVar16;
        puVar18[6] = cVar16;
        puVar18[7] = 0xff;
        puVar18[8] = 0;
        puVar18[9] = cVar15;
        puVar18[10] = cVar15;
        puVar18[0xb] = 0xff;
        puVar18[0xc] = 0;
        puVar18[0xd] = cVar14;
        puVar18[0xe] = cVar14;
        puVar18[0xf] = 0xff;
        puVar18[0x10] = 0;
        puVar18[0x11] = cVar13;
        puVar18[0x12] = cVar13;
        puVar18[0x13] = 0xff;
        puVar18[0x14] = 0;
        puVar18[0x15] = cVar12;
        puVar18[0x16] = cVar12;
        puVar18[0x17] = 0xff;
        puVar18[0x18] = 0;
        puVar18[0x19] = cVar9;
        puVar18[0x1a] = cVar9;
        puVar18[0x1b] = 0xff;
        puVar18[0x1c] = 0;
        puVar18[0x1d] = cVar8;
        puVar18[0x1e] = cVar8;
        puVar18[0x1f] = 0xff;
        puVar18 = puVar18 + 0x20;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
    }
  }
  piVar11 = (int *)rend::States::getDevice();
  (**(code **)(*piVar11 + 0x108))(piVar11,0,local_b28);
  this[0xa1] = (StandardMeshRenderer)0x1;
  if (local_b50 != (int *)0x0) {
    (**(code **)(*local_b50 + 4))();
  }
  std::string::~string(asStack_b4c);
  return;
}


