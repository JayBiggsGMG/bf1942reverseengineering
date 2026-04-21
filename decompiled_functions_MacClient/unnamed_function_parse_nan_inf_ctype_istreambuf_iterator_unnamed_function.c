/*
 * Program: Battlefield 1942
 * Function: std::__parse_nan_inf<std::ctype<char>,std::istreambuf_iterator<char,std::char_traits<char>>>
 * Entry: 00806724
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__parse_nan_inf<std::ctype<char>, std::istreambuf_iterator<char, std::char_traits<char>
   > >(std::istreambuf_iterator<char, std::char_traits<char> >&, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ctype<char> const&, std::ios_base::iostate&, std::_BCD&) */

void std::__parse_nan_inf<std::ctype<char>,std::istreambuf_iterator<char,std::char_traits<char>>>
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,byte *param_4,
               string *param_5)

{
  int iVar1;
  _BCD a_Stack_90 [12];
  undefined2 local_84;
  undefined2 local_82;
  _BCD a_Stack_80 [12];
  undefined2 local_74;
  undefined2 local_72;
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [40];
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  __literal((char *)asStack_70,-0x48);
  string::assign((string *)&local_4c,asStack_70);
  string::~string(asStack_70);
  __literal((char *)asStack_64,'8');
  string::assign((string *)&local_40,asStack_64);
  string::~string(asStack_64);
  __literal((char *)asStack_58,-0x44);
  string::assign((string *)&local_34,asStack_58);
  string::~string(asStack_58);
  iVar1 = __ZSt14__parse_a_wordISt19istreambuf_iteratorIcSt11char_traitsIcEEPKSsSt5ctypeIcEET0_RT_SK_S9_S9_RKT1_RNSt8ios_base7iostateEu7__bool8
                    (param_1,param_2,&local_4c,auStack_28,param_3,param_4,1);
  iVar1 = (iVar1 - (int)&local_4c) / 0xc;
  if (iVar1 == 2) {
    _BCD::_BCD(a_Stack_80,(longdouble)(double)___float_nan);
    string::assign(param_5,(string *)a_Stack_80);
    *(undefined2 *)(param_5 + 0xc) = local_74;
    *(undefined2 *)(param_5 + 0xe) = local_72;
    string::~string((string *)a_Stack_80);
  }
  else if ((iVar1 < 2) && (-1 < iVar1)) {
    _BCD::_BCD(a_Stack_90,(longdouble)(double)___float_huge);
    string::assign(param_5,(string *)a_Stack_90);
    *(undefined2 *)(param_5 + 0xc) = local_84;
    *(undefined2 *)(param_5 + 0xe) = local_82;
    string::~string((string *)a_Stack_90);
  }
  else {
    *param_4 = *param_4 | 4;
  }
  string::~string((string *)&local_34);
  string::~string((string *)&local_40);
  string::~string((string *)&local_4c);
  return;
}


