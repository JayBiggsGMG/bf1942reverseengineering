/*
 * Program: Battlefield 1942
 * Function: FUN_0072dd98
 * Entry: 0072dd98
 * Naming: address-based
 */


void FUN_0072dd98(ulong param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar8;
  uint uVar5;
  int iVar6;
  int iVar7;
  string *psVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  undefined2 local_60;
  File aFStack_5c [4];
  string asStack_58 [12];
  string asStack_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  string asStack_34 [52];
  
  _strlen(".sm");
  std::string::substr((ulong)asStack_58,param_1);
  piVar4 = (int *)(**(code **)(*dice::bf::ai::IAIMeshLoader::instance + 0xc))
                            (dice::bf::ai::IAIMeshLoader::instance,asStack_58);
  std::operator+((char *)asStack_34,(string *)"AIMeshes/");
  std::operator+(asStack_4c,(char *)asStack_34);
  std::string::~string(asStack_34);
  dice::ref2::io::File::File(aFStack_5c);
  cVar8 = dice::ref2::io::File::open(aFStack_5c,asStack_4c,0,2,0);
  if (cVar8 == '\0') {
    dice::ref2::io::File::close(aFStack_5c);
  }
  uVar5 = (**(code **)(*piVar4 + 0x20))(piVar4);
  local_60._1_1_ = (undefined1)uVar5;
  local_60._0_1_ = (undefined1)(uVar5 >> 8);
  local_60 = CONCAT11((undefined1)local_60,local_60._0_1_);
  dice::ref2::io::File::write(aFStack_5c,(uint)&local_60);
  iVar12 = 0;
  for (uVar11 = 0; uVar11 < (uVar5 & 0xffff); uVar11 = uVar11 + 1) {
    iVar6 = (**(code **)(*piVar4 + 0x24))(piVar4);
    puVar13 = (ushort *)(iVar6 + iVar12);
    iVar6 = 0;
    do {
      iVar7 = (**(code **)(*piVar4 + 0x1c))(piVar4);
      psVar9 = asStack_34;
      iVar10 = 3;
      puVar3 = (undefined4 *)(iVar7 + (uint)*puVar13 * 0x10);
      local_40 = *puVar3;
      local_3c = puVar3[1];
      local_38 = puVar3[2];
      while( true ) {
        bVar1 = iVar10 == 0;
        iVar10 = iVar10 + -1;
        psVar9 = psVar9 + -4;
        if (bVar1) break;
        uVar2 = *(uint *)psVar9;
        *(uint *)psVar9 =
             uVar2 << 0x18 | (uVar2 & 0xff00) << 8 | uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
      }
      dice::ref2::io::File::write(aFStack_5c,(uint)&local_40);
      iVar6 = iVar6 + 1;
      puVar13 = puVar13 + 1;
    } while (iVar6 < 3);
    iVar12 = iVar12 + 8;
  }
  dice::ref2::io::File::close(aFStack_5c);
  dice::ref2::io::File::~File(aFStack_5c);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  return;
}


