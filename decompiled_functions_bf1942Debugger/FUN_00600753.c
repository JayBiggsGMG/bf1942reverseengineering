/*
 * Program: BF1942_r.exe
 * Function: FUN_00600753
 * Entry: 00600753
 * Naming: address-based
 */


void FUN_00600753(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *in_ECX;
  undefined4 uVar7;
  uint local_c;
  
  iVar3 = (**(code **)(*in_ECX + 0x78))();
  if (iVar3 != 0) {
    if ((char)in_ECX[0x47] == '\0') {
      if (in_ECX[0x4a] != -1) {
        (**(code **)(*in_ECX + 0x78))();
        while (piVar6 = (int *)thunk_FUN_0042029c(), piVar6 != (int *)0x0) {
          if (((int *)piVar6[0x13] != (int *)0x0) &&
             (iVar3 = (**(code **)(*(int *)piVar6[0x13] + 0xc))(), iVar3 == 0x9474)) {
            (**(code **)(*piVar6 + 0x98))(1,0);
          }
        }
        in_ECX[0x4a] = -1;
      }
    }
    else {
      if ((in_ECX[0x49] != -1) && (in_ECX[0x4a] != in_ECX[0x49])) {
        (**(code **)(*in_ECX + 0x78))();
LAB_0060083a:
        piVar6 = (int *)thunk_FUN_0042029c();
        if (piVar6 != (int *)0x0) {
          piVar4 = (int *)piVar6[0x13];
          if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0xc))(), iVar3 == 0x9474)) {
            bVar1 = false;
            bVar2 = false;
            local_c = 0;
            iVar3 = thunk_FUN_0047360f();
            if (iVar3 != 0) {
              piVar4 = (int *)piVar4[0x89];
              do {
                if (*piVar4 == in_ECX[0x49]) {
                  bVar1 = true;
                }
                else if (*piVar4 == in_ECX[0x4a]) {
                  bVar2 = true;
                }
                local_c = local_c + 1;
                piVar4 = piVar4 + 1;
                uVar5 = thunk_FUN_0047360f();
              } while (local_c < uVar5);
              if (bVar1) {
                if (bVar2) goto LAB_0060083a;
                uVar7 = 0;
              }
              else {
                if (!bVar2) goto LAB_0060083a;
                uVar7 = 1;
              }
              (**(code **)(*piVar6 + 0x98))(uVar7,0);
            }
          }
          goto LAB_0060083a;
        }
        in_ECX[0x4a] = in_ECX[0x49];
      }
      *(undefined1 *)(in_ECX + 0x47) = 0;
    }
  }
  return;
}


