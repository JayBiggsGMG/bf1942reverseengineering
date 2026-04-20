/*
 * Program: BF1942_r.exe
 * Function: FUN_005b9663
 * Entry: 005b9663
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b9663(void)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int *in_ECX;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((char)in_ECX[0x49] == '\0') {
    *(char *)(in_ECX + 0x49) = '\x01';
    fVar4 = (float10)FUN_00602944();
    in_ECX[0x4e] = (int)(float)fVar4;
    fVar2 = (float)_DAT_00c4d080;
    iVar1 = in_ECX[0x13];
    in_ECX[0x48] = -1;
    in_ECX[0x4f] = (int)fVar2;
    in_ECX[0x4b] = -1;
    *(undefined1 *)((int)in_ECX + 0x125) = 0;
    *(undefined1 *)((int)in_ECX + 0x126) = 0;
    *(undefined1 *)((int)in_ECX + 0x127) = 0;
    in_ECX[0x4a] = 0;
    *(undefined1 *)(in_ECX + 0x52) = 0;
    if (*(char *)(iVar1 + 0x28e) == '\0') {
      uVar6 = 0;
      uVar5 = 0x800;
    }
    else {
      uVar6 = 0x802;
      uVar5 = 0;
    }
    (**(code **)(*in_ECX + 0x28))(uVar5,uVar6);
    (**(code **)(*in_ECX + 0x28))(0,1);
    FUN_00521594();
    if ((int *)in_ECX[0x44] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x44] + 0x10))();
    }
    FUN_005b8c01();
    FUN_0056894c(&DAT_00bfe358);
    (**(code **)(*DAT_00c285d4 + 200))();
    if ((0.0 < *(float *)(iVar1 + 0x2a8)) && ((int *)in_ECX[0x17] != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(*(int *)in_ECX[0x17] + 8))(0xebc881fa);
      if (piVar3 != (int *)0x0) {
        local_10 = 0x3f800000;
        local_c = 0x3f800000;
        local_8 = 0x3f800000;
        (**(code **)(*piVar3 + 0xc))(&local_10);
      }
      (**(code **)(*in_ECX + 0x28))(0x1000,0);
    }
    if (0.0 < *(float *)(iVar1 + 0x21c)) {
      (**(code **)(*in_ECX + 0x28))(0x1000,0);
    }
    in_ECX[0x58] = in_ECX[0x58] + 1;
    if (*(char *)(iVar1 + 0x2b4) != '\0') {
      (**(code **)(*DAT_00c285d4 + 0x94))();
    }
  }
  return;
}


