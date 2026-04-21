/*
 * Program: Battlefield 1942
 * Function: FSDeleteContainer
 * Entry: 000092d0
 * Naming: semantic
 */


/* FSDeleteContainer(FSRef const*) */

undefined8 FSDeleteContainer(FSRef *param_1)

{
  undefined8 uVar1;
  ushort local_a0 [80];
  
  uVar1 = _FSGetCatalogInfo(param_1,2,local_a0,0,0,0);
  if ((short)uVar1 == 0) {
    if ((local_a0[0] & 0x10) == 0) {
      uVar1 = 0xffffffffffffff88;
    }
    else {
      uVar1 = FSDeleteContainerContents(param_1);
      if ((short)uVar1 == 0) {
        if ((local_a0[0] & 1) != 0) {
          local_a0[0] = local_a0[0] & 0xfffe;
          _FSSetCatalogInfo(param_1,2,local_a0);
        }
        uVar1 = _FSDeleteObject(param_1);
      }
    }
  }
  return uVar1;
}


