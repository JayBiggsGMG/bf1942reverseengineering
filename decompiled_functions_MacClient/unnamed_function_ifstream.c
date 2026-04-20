/*
 * Program: Battlefield 1942
 * Function: std::ifstream::ifstream
 * Entry: 008c7ccc
 * Naming: semantic
 */


/* std::ifstream::ifstream(char const*, std::ios_base::openmode) */

void __thiscall std::ifstream::ifstream(ifstream *this,undefined8 param_2,byte param_3)

{
  int iVar1;
  c_filebuf<char,std::char_traits<char>> *this_00;
  
  *(undefined ***)(this + 0x5c) = &PTR__ios_00966b48;
  istream::istream((istream *)this,(streambuf *)&PTR_PTR_009719b4);
  *(undefined ***)this = &PTR__ifstream_0097196c;
  this_00 = (c_filebuf<char,std::char_traits<char>> *)(this + 8);
  *(undefined ***)(this + 0x5c) = &PTR__ifstream_00971980;
  Metrowerks::c_filebuf<char,std::char_traits<char>>::c_filebuf(this_00,(_FILE *)0x0);
  *(undefined ***)this_00 = &PTR__filebuf_0096e1ec;
  iVar1 = Metrowerks::c_filebuf<char,std::char_traits<char>>::open(this_00,param_2,param_3 | 8);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)this + -0xc);
    this[iVar1 + 0x32] = (ifstream)((byte)this[iVar1 + 0x32] | 4);
    if (*(int *)(this + iVar1 + 0x24) == 0) {
      this[iVar1 + 0x32] = (ifstream)((byte)this[iVar1 + 0x32] | 1);
    }
    if (((byte)this[iVar1 + 0x32] & (byte)this[iVar1 + 0x33]) != 0) {
      _fprintf((FILE *)&DAT_00950758,"ios_base failure in clear\n");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
  }
  return;
}


