/*
 * Program: Battlefield 1942
 * Function: std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
 * Entry: 007f3d6c
 * Naming: semantic
 */


/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, __bool8)
   const */

void std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
               (undefined8 param_1,int *param_2,undefined8 param_3,int param_4,undefined8 param_5,
               char param_6)

{
  int iVar1;
  uint local_60;
  locale alStack_58 [8];
  string local_50;
  string asStack_4f [3];
  uint local_4c;
  string *local_48;
  string asStack_44 [12];
  string asStack_38 [56];
  
  if ((*(ushort *)(param_4 + 0x30) & 1) == 0) {
    (**(code **)(*param_2 + 0xc))();
  }
  else {
    ios_base::getloc();
    local_60 = (uint)local_60._1_3_;
    __use_facet<std::numpunct<char>>(alStack_58,local_60);
    locale::~locale(alStack_58);
    if (param_6 == '\0') {
      numpunct<char>::falsename();
      iVar1 = -0x38;
    }
    else {
      numpunct<char>::truename();
      iVar1 = -0x44;
    }
    string::string(&local_50,(string *)(&stack0x00000000 + iVar1));
    if (param_6 == '\0') {
      string::~string(asStack_38);
    }
    else {
      string::~string(asStack_44);
    }
    if ((ulonglong)(LZCOUNT((uint)((byte)local_50 >> 7)) << 0x20) >> 0x25 != 0) {
      local_4c = (byte)local_50 & 0x7f;
      local_48 = asStack_4f;
    }
    __putnumber<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
              (param_1,param_3,param_4,param_5,0,0,local_48,local_4c);
    string::~string(&local_50);
  }
  return;
}


