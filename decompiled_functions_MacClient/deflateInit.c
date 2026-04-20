/*
 * Program: Battlefield 1942
 * Function: _deflateInit_
 * Entry: 0035f00c
 * Naming: semantic
 */


int _deflateInit_(z_streamp strm,int level,char *version,int stream_size)

{
  int iVar1;
  
  iVar1 = _deflateInit2_(strm,level,8,0xf,8,0,version,stream_size);
  return iVar1;
}


