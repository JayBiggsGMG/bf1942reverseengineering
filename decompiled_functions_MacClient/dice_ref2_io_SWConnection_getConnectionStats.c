/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::SWConnection::getConnectionStats
 * Entry: 0027d278
 * Naming: semantic
 */


/* dice::ref2::io::SWConnection::getConnectionStats(dice::ref2::io::CONNSTATSENTRY*) */

undefined8 __thiscall
dice::ref2::io::SWConnection::getConnectionStats(SWConnection *this,CONNSTATSENTRY *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  if ((this[0x30] == (SWConnection)0x0) || (*(int *)(this + 4) == 0)) {
    uVar2 = 0;
  }
  else {
    iVar3 = 0;
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
    *(float *)(param_1 + 0xc) = 0.0;
    *(float *)(param_1 + 0x10) = 0.0;
    *(float *)(param_1 + 0x14) = 0.0;
    *(float *)(param_1 + 0x18) = 0.0;
    *(float *)(param_1 + 0x1c) = 0.0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    for (iVar4 = 0; iVar4 < (int)*(uint *)this; iVar4 = iVar4 + 1) {
      *(float *)param_1 = *(float *)param_1 + *(float *)(*(int *)(this + 4) + iVar3);
      *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + *(float *)(*(int *)(this + 4) + iVar3 + 4)
      ;
      *(float *)(param_1 + 8) = *(float *)(param_1 + 8) + *(float *)(*(int *)(this + 4) + iVar3 + 8)
      ;
      *(float *)(param_1 + 0xc) =
           *(float *)(param_1 + 0xc) + *(float *)(*(int *)(this + 4) + iVar3 + 0xc);
      *(float *)(param_1 + 0x10) =
           *(float *)(param_1 + 0x10) + *(float *)(*(int *)(this + 4) + iVar3 + 0x10);
      *(float *)(param_1 + 0x14) =
           *(float *)(param_1 + 0x14) + *(float *)(*(int *)(this + 4) + iVar3 + 0x14);
      iVar1 = *(int *)(this + 4) + iVar3;
      iVar3 = iVar3 + 0x24;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *(int *)(iVar1 + 0x20);
    }
    *(float *)param_1 =
         (float)((double)*(float *)param_1 /
                ((double)CONCAT44(0x43300000,*(uint *)this ^ 0x80000000) - 4503601774854144.0));
    *(float *)(param_1 + 4) =
         (float)((double)*(float *)(param_1 + 4) /
                ((double)CONCAT44(0x43300000,*(uint *)this ^ 0x80000000) - 4503601774854144.0));
    *(float *)(param_1 + 8) =
         (float)((double)*(float *)(param_1 + 8) /
                ((double)CONCAT44(0x43300000,*(uint *)this ^ 0x80000000) - 4503601774854144.0));
    *(float *)(param_1 + 0xc) =
         (float)((double)*(float *)(param_1 + 0xc) /
                ((double)CONCAT44(0x43300000,*(uint *)this ^ 0x80000000) - 4503601774854144.0));
    *(float *)(param_1 + 0x10) =
         (float)((double)*(float *)(param_1 + 0x10) /
                ((double)CONCAT44(0x43300000,*(uint *)this ^ 0x80000000) - 4503601774854144.0));
    *(float *)(param_1 + 0x14) =
         (float)((double)*(float *)(param_1 + 0x14) /
                ((double)CONCAT44(0x43300000,*(uint *)this ^ 0x80000000) - 4503601774854144.0));
    uVar2 = 1;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) / *(uint *)this;
  }
  return uVar2;
}


