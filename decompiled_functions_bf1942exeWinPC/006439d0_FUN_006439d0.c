// Function: FUN_006439d0
// Address: 006439d0


undefined4 FUN_006439d0(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  short sStack00000010;
  byte bStack00000018;
  undefined3 uStack00000019;
  int *in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int local_10;
  int local_c;
  int aiStack_8 [2];
  
  uVar2 = _bStack00000018;
  iVar4 = 0;
  local_c = (_sStack00000010 >> 0x10) + -1;
  local_10 = in_stack_00000020;
  do {
    do {
      while( true ) {
        piVar5 = in_stack_0000001c;
        (**(code **)(*in_stack_0000001c + 0xc))(&stack0x00000018,1);
        if (bStack00000018 < 0x80) break;
        _bStack00000018 = CONCAT31(uStack00000019,bStack00000018 + 0x81);
        (**(code **)(*piVar5 + 0xc))(aiStack_8,uVar2);
        aiStack_8[1] = 0;
        if (bStack00000018 != '\0') {
          do {
            piVar5 = aiStack_8;
            piVar6 = (int *)(iVar4 * uVar2 + local_10);
            for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
              *piVar6 = *piVar5;
              piVar5 = piVar5 + 1;
              piVar6 = piVar6 + 1;
            }
            iVar4 = iVar4 + 1;
            for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(char *)piVar6 = (char)*piVar5;
              piVar5 = (int *)((int)piVar5 + 1);
              piVar6 = (int *)((int)piVar6 + 1);
            }
            if (iVar4 == sStack00000010) {
              iVar4 = 0;
              local_c = local_c + -1;
              local_10 = local_10 + in_stack_00000024;
              if (local_c < 0) goto LAB_00643b1e;
            }
            aiStack_8[1] = aiStack_8[1] + 1;
          } while (aiStack_8[1] < (int)(_bStack00000018 & 0xff));
        }
      }
      cVar1 = bStack00000018 + 1;
      _bStack00000018 = CONCAT31(uStack00000019,cVar1);
      aiStack_8[1] = 0;
    } while (cVar1 == '\0');
    do {
      (**(code **)(*piVar5 + 0xc))(aiStack_8,uVar2);
      piVar5 = aiStack_8;
      piVar6 = (int *)(iVar4 * uVar2 + local_10);
      for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
      iVar4 = iVar4 + 1;
      for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)piVar6 = (char)*piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
        piVar6 = (int *)((int)piVar6 + 1);
      }
      if (iVar4 == sStack00000010) {
        iVar4 = 0;
        local_c = local_c + -1;
        local_10 = local_10 + in_stack_00000024;
        if (local_c < 0) {
LAB_00643b1e:
          return CONCAT31((int3)((uint)local_c >> 8),1);
        }
      }
      aiStack_8[1] = aiStack_8[1] + 1;
      piVar5 = in_stack_0000001c;
    } while (aiStack_8[1] < (int)(_bStack00000018 & 0xff));
  } while( true );
}


