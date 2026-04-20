/*
 * Program: Battlefield 1942
 * Function: FUN_00316d60
 * Entry: 00316d60
 * Naming: address-based
 */


undefined8 FUN_00316d60(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x1c) == 6) {
    fVar1 = **(float **)(param_1 + 0x2c);
    iVar4 = **(int **)(param_1 + 0x20);
    fVar2 = **(float **)(param_1 + 0x24);
    fVar3 = **(float **)(param_1 + 0x34);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::geom::HelperClass::setLodRange
              (dice::ref2::geom::helperClass,fVar2,iVar4,fVar1,(int)*(float **)(param_1 + 0x34),
               fVar3);
  }
  return 0;
}


