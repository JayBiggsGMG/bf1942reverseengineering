/*
 * Program: Battlefield 1942
 * Function: std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
 * Entry: 00802950
 * Naming: semantic
 */


/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::ios_base::iostate&, long double&) const */

void std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
               (undefined4 *param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
               undefined8 param_5,byte *param_6,double *param_7)

{
  ctype *pcVar1;
  numpunct *pnVar2;
  char cVar4;
  int iVar3;
  char cVar5;
  double dVar6;
  undefined4 uStack00000020;
  uint local_40;
  uint local_3c;
  locale alStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  short local_22;
  
  uStack00000020 = (undefined4)param_3;
  if (((-param_3 | param_3) << 0x20) >> 0x3f == ((-param_4 | param_4) << 0x20) >> 0x3f) {
    *param_6 = 6;
    *param_1 = uStack00000020;
  }
  else {
    *param_6 = 0;
    ios_base::getloc();
    local_40 = (uint)local_40._1_3_;
    pcVar1 = __use_facet<std::ctype<char>>(alStack_38,local_40);
    local_3c = (uint)local_3c._1_3_;
    pnVar2 = __use_facet<std::numpunct<char>>(alStack_38,local_3c);
    cVar4 = __parsesign<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>>
                      (&stack0x00000020,param_4,param_6,pcVar1);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_22 = 0;
    iVar3 = __parseFloatDigits<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>,std::numpunct<char>>
                      (&stack0x00000020,param_4,pcVar1,pnVar2,param_6,&local_30);
    if ((*param_6 & 4) == 0) {
      if (local_22 == 0) {
        cVar5 = __parseFraction<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>,std::numpunct<char>>
                          (&stack0x00000020,param_4,pcVar1,pnVar2,param_6,&local_30);
        if ((cVar5 == '\0') && (iVar3 == 0)) {
          *param_6 = *param_6 | 4;
          *param_1 = uStack00000020;
          string::~string((string *)&local_30);
          locale::~locale(alStack_38);
          return;
        }
        __parseExponent<std::istreambuf_iterator<char,std::char_traits<char>>,std::ctype<char>>
                  (&stack0x00000020,param_4,pcVar1,param_6,&local_30);
        if ((*param_6 & 4) != 0) {
          *param_1 = uStack00000020;
          string::~string((string *)&local_30);
          locale::~locale(alStack_38);
          return;
        }
      }
      dVar6 = (double)_BCD::to_long_double((_BCD *)&local_30);
      *param_7 = dVar6;
      if (cVar4 != '\0') {
        *param_7 = -*param_7;
      }
      *param_1 = uStack00000020;
      string::~string((string *)&local_30);
      locale::~locale(alStack_38);
    }
    else {
      *param_1 = uStack00000020;
      string::~string((string *)&local_30);
      locale::~locale(alStack_38);
    }
  }
  return;
}


