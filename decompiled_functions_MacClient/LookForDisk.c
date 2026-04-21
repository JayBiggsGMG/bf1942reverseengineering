/*
 * Program: Battlefield 1942
 * Function: LookForDisk
 * Entry: 0000b69c
 * Naming: semantic
 */


/* LookForDisk(unsigned char*, short*) */

undefined8 LookForDisk(uchar *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  undefined1 auStack_b0 [36];
  undefined1 auStack_8c [12];
  undefined4 local_80;
  undefined1 *local_7a;
  short local_76;
  short local_70;
  
  local_7a = auStack_b0;
  local_80 = 0;
  local_70 = 1;
  local_76 = 0;
  while ((sVar1 = _PBHGetVInfoSync(auStack_8c), sVar1 != 0 ||
         (sVar2 = _IdenticalString(auStack_b0,param_1,0), sVar2 != 0))) {
    local_70 = local_70 + 1;
    if (sVar1 == -0x23) {
      return 0;
    }
  }
  *param_2 = local_76;
  return 1;
}


