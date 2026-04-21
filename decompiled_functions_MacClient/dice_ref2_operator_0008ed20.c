/*
 * Program: Battlefield 1942
 * Function: dice::ref2::operator>>
 * Entry: 0008ed20
 * Naming: semantic
 */


/* dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::RandomDistribution&) */

istream * dice::ref2::operator>>(istream *param_1,RandomDistribution *param_2)

{
  undefined8 uVar1;
  istream *piVar2;
  undefined1 auStack_110 [4];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  string asStack_100 [16];
  char acStack_f0 [64];
  undefined **local_b0 [2];
  undefined **local_a8 [7];
  locale alStack_8c [16];
  string asStack_7c [12];
  undefined **local_70 [28];
  
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  std::istream::getline(param_1,acStack_f0,0x40,'/');
  std::string::string(asStack_100,acStack_f0);
  local_70[0] = &PTR__ios_00966b48;
  std::istream::istream((istream *)local_b0,(streambuf *)&PTR_PTR_00967334);
  local_b0[0] = &PTR__istringstream_009672ec;
  local_70[0] = &PTR__istringstream_00967300;
  std::stringbuf::stringbuf((stringbuf *)local_a8,asStack_100,8);
  std::string::~string(asStack_100);
  operator>>((istream *)local_b0,param_2);
  uVar1 = std::istream::operator>>(param_1,(float *)(param_2 + 4));
  piVar2 = std::operator>>(uVar1,auStack_110);
  uVar1 = std::istream::operator>>(piVar2,(float *)(param_2 + 8));
  piVar2 = std::operator>>(uVar1,auStack_110);
  std::istream::operator>>(piVar2,param_2 + 0xc);
  local_b0[0] = &PTR__istringstream_009672ec;
  local_70[0] = &PTR__istringstream_00967300;
  local_a8[0] = &PTR__stringbuf_00966ac8;
  std::string::~string(asStack_7c);
  local_a8[0] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_8c);
  local_b0[0] = (undefined **)PTR_PTR_00967334;
  *(undefined **)((istream *)local_b0 + *(int *)(PTR_PTR_00967334 + -0xc)) = PTR_PTR_00967338;
  local_70[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_70);
  std::string::~string((string *)&local_10c);
  return param_1;
}


