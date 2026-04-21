/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::update
 * Entry: 0028367c
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::update(float) */

void dice::ref2::io::KeyboardDevice::update(float param_1)

{
  int *piVar1;
  int in_r3;
  int iVar2;
  int *piVar3;
  uint uVar4;
  double dVar5;
  double extraout_f1;
  double extraout_f1_00;
  uint local_20 [8];
  
  dVar5 = (double)param_1;
  if (*(int *)(in_r3 + 0x20c) != 0) {
    local_20[0] = 0;
    iVar2 = -0x7ff8ffe2;
    do {
      if (iVar2 != -0x7ff8ffe2) {
        if (iVar2 < 0) {
          return;
        }
        _memcpy((void *)(in_r3 + 0x10c),(void *)(in_r3 + 0xc),0x100);
        iVar2 = (**(code **)(**(int **)(in_r3 + 0x20c) + 0x24))
                          (*(int **)(in_r3 + 0x20c),0x100,in_r3 + 0xc);
        if (iVar2 < 0) {
          return;
        }
        piVar3 = &g_keyDod;
        for (uVar4 = 0; uVar4 < local_20[0]; uVar4 = uVar4 + 1) {
          iVar2 = *piVar3;
          piVar1 = piVar3 + 1;
          piVar3 = piVar3 + 5;
          *(byte *)(in_r3 + iVar2 + 0xc) = *(byte *)(in_r3 + iVar2 + 0xc) | (byte)*piVar1 & 0x80;
        }
        return;
      }
      local_20[0] = 10;
      iVar2 = (**(code **)(**(int **)(in_r3 + 0x20c) + 0x28))
                        (dVar5,*(int **)(in_r3 + 0x20c),0x14,&g_keyDod,local_20,0);
      dVar5 = extraout_f1;
    } while ((iVar2 != -0x7ff8ffe2) ||
            (iVar2 = (**(code **)(**(int **)(in_r3 + 0x20c) + 0x1c))(), dVar5 = extraout_f1_00,
            -1 < iVar2));
  }
  return;
}


