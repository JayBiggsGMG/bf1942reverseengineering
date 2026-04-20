/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerManager::createPlayer
 * Entry: 00033084
 * Naming: semantic
 */


/* dice::ref2::world::PlayerManager::createPlayer(unsigned int, std::string const&, int) */

int * __thiscall
dice::ref2::world::PlayerManager::createPlayer
          (PlayerManager *this,uint param_1,string *param_2,int param_3)

{
  string sVar1;
  undefined4 *puVar2;
  bool bVar3;
  string *psVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  
  lVar13 = (longlong)param_3;
  if (param_3 < 0) {
    lVar13 = 0;
    while (iVar5 = (**(code **)(*(int *)this + 0x18))(this,lVar13), iVar5 != 0) {
      lVar13 = lVar13 + 1;
    }
  }
  else {
    iVar5 = (**(code **)(*(int *)this + 0x18))(this,lVar13);
    if (iVar5 != 0) {
      return (int *)0x0;
    }
  }
  uVar12 = (ulonglong)(LZCOUNT((uint)((byte)*param_2 >> 7)) << 0x20) >> 0x25;
  uVar8 = 0x38462;
  uVar7 = 0x9ba2;
  uVar9 = 0;
  if (uVar12 == 0) {
    uVar14 = (ulonglong)*(uint *)(param_2 + 4);
  }
  else {
    uVar14 = (ulonglong)(byte)*param_2 & 0x7f;
  }
  lVar11 = 0;
  for (; uVar14 != 0; uVar14 = uVar14 - 1) {
    if (uVar12 == 0) {
      psVar4 = *(string **)(param_2 + 8);
    }
    else {
      psVar4 = param_2 + 1;
    }
    uVar10 = (uint)(char)psVar4[(int)uVar9];
    iVar5 = (int)(char)psVar4[(int)uVar9];
    if ((0x60 < uVar10) && (uVar10 < 0x7b)) {
      iVar5 = uVar10 - 0x20;
    }
    lVar11 = lVar11 + (uVar9 | ((ulonglong)
                                (uint)(iVar5 << (((uVar8 & 7) + 0x10) - (uVar7 & 7) & 0x3f)) +
                                (ulonglong)
                                (uint)((int)lVar11 << ((0xf - (uVar8 & 3)) + (uVar7 & 3) & 0x3f)) <<
                               0x20) >> 0x2e);
    uVar7 = uVar7 + 0x57542289;
    uVar9 = uVar9 + 1;
    uVar8 = uVar8 + 0x89234534;
  }
  uVar12 = lVar11 + ((ulonglong)(lVar11 << 0x20) >> 0x30);
  sVar1 = *param_2;
  puVar2 = *(undefined4 **)
            (*(int *)(this + 0x24) +
            (int)((uVar12 - (longlong)
                            (int)((uVar12 & 0xffffffff) / (ulonglong)*(uint *)(this + 0x28)) *
                            (longlong)(int)*(uint *)(this + 0x28) & 0xffffffff) << 2));
  do {
    if (puVar2 == (undefined4 *)0x0) {
      bVar3 = false;
LAB_00033254:
      if (bVar3) {
        (**(code **)(*(int *)this + 0x54))(this,0);
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*classManager + 0x28))(classManager,param_1,&DAT_0000c3e6,0);
        if (piVar6 == (int *)0x0) {
          (**(code **)(*(int *)this + 0x54))(this,0);
          piVar6 = (int *)0x0;
        }
        else {
          (**(code **)(*piVar6 + 0x18))(piVar6,(longlong)(int)param_2);
          (**(code **)(*piVar6 + 0x4c))(piVar6,lVar13);
          (**(code **)(*(int *)this + 0xc))(this,piVar6);
        }
      }
      return piVar6;
    }
    if (((ulonglong)(byte)sVar1 << 0x20) >> 0x27 == 0) {
      uVar12 = (longlong)(int)param_2 + 1;
    }
    else {
      uVar12 = (ulonglong)*(uint *)(param_2 + 8);
    }
    if (((ulonglong)*(byte *)(puVar2 + 1) << 0x20) >> 0x27 == 0) {
      iVar5 = (int)puVar2 + 5;
    }
    else {
      iVar5 = puVar2[3];
    }
    iVar5 = _stricmp(iVar5,uVar12);
    if (iVar5 == 0) {
      bVar3 = true;
      goto LAB_00033254;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}


