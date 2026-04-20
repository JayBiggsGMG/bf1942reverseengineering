/*
 * Program: Battlefield 1942
 * Function: ___flush_line_buffered_output_files
 * Entry: 007916f8
 * Naming: semantic
 */


undefined8 ___flush_line_buffered_output_files(void)

{
  int iVar1;
  undefined8 uVar2;
  FILE *pFVar3;
  
  uVar2 = 0;
  pFVar3 = (FILE *)&___files;
  while( true ) {
    if (pFVar3 == (FILE *)0x0) break;
    if (((((((ulonglong)*(ushort *)&pFVar3->_r << 0x20) >> 0x26 & 7) != 0) &&
         ((((ulonglong)*(byte *)&pFVar3->_r << 0x20) >> 0x21 & 1) != 0)) &&
        (((ulonglong)*(byte *)&pFVar3->_w << 0x20) >> 0x25 == 1)) &&
       (iVar1 = _fflush(pFVar3), iVar1 != 0)) {
      uVar2 = 0xffffffffffffffff;
    }
    pFVar3 = *(FILE **)&pFVar3->_offset;
  }
  return uVar2;
}


