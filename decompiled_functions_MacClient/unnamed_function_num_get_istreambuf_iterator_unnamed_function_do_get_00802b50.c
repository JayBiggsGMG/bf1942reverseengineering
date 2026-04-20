/*
 * Program: Battlefield 1942
 * Function: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
 * Entry: 00802b50
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00802d20) */
/* WARNING: Removing unreachable block (ram,0x00802d0c) */
/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&, __bool8&) const */

void std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
               (undefined4 *param_1,int *param_2,ulonglong param_3,ulonglong param_4,int param_5,
               byte *param_6,undefined1 *param_7)

{
  ctype *pcVar1;
  int iVar2;
  undefined4 uStack00000020;
  uint local_70;
  uint local_6c;
  undefined1 auStack_64 [4];
  locale alStack_60 [8];
  string asStack_58 [12];
  string asStack_4c [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [40];
  
  uStack00000020 = (undefined4)param_3;
  if (((-param_3 | param_3) << 0x20) >> 0x3f == ((-param_4 | param_4) << 0x20) >> 0x3f) {
    *param_6 = 6;
  }
  else {
    *param_6 = 0;
    if ((*(ushort *)(param_5 + 0x30) & 1) == 0) {
      (**(code **)(*param_2 + 0xc))(auStack_64,param_2,uStack00000020);
      *param_6 = *param_6 | 4;
    }
    else {
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      ios_base::getloc();
      local_70 = (uint)local_70._1_3_;
      __use_facet<std::numpunct<char>>(alStack_60,local_70);
      local_6c = (uint)local_6c._1_3_;
      pcVar1 = __use_facet<std::ctype<char>>(alStack_60,local_6c);
      numpunct<char>::falsename();
      string::assign((string *)&local_40,asStack_58);
      string::~string(asStack_58);
      numpunct<char>::truename();
      string::assign((string *)&local_34,asStack_4c);
      string::~string(asStack_4c);
      iVar2 = __ZSt14__parse_a_wordISt19istreambuf_iteratorIcSt11char_traitsIcEEPKSsSt5ctypeIcEET0_RT_SK_S9_S9_RKT1_RNSt8ios_base7iostateEu7__bool8
                        (&stack0x00000020,param_4,&local_40,auStack_28,pcVar1,param_6,0);
      iVar2 = (iVar2 - (int)&local_40) / 0xc;
      if (iVar2 == 1) {
        *param_7 = 1;
      }
      else if ((iVar2 < 1) && (-1 < iVar2)) {
        *param_7 = 0;
      }
      else {
        *param_6 = *param_6 | 4;
      }
      locale::~locale(alStack_60);
      string::~string((string *)&local_34);
      string::~string((string *)&local_40);
    }
  }
  *param_1 = uStack00000020;
  return;
}


