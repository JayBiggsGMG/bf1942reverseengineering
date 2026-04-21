/*
 * Program: Battlefield 1942
 * Function: FUN_000e01b8
 * Entry: 000e01b8
 * Naming: address-based
 */


void FUN_000e01b8(void)

{
  double dVar1;
  double dVar2;
  
  FUN_007a44c8();
  std::__nInit::__nInit((__nInit *)&DAT_0098cc88);
  ___register_global_object(&DAT_0098cc88,std::__nInit::~__nInit,&DAT_0098cc8c);
  std::__wInit::__wInit((__wInit *)&DAT_0098cc78);
  ___register_global_object(&DAT_0098cc78,std::__wInit::~__wInit,&DAT_0098cc7c);
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    dice::ref2::BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  DAT_0098cc38 = dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
  DAT_0098cc40 = DAT_009751f0;
  DAT_0098cc48 = DAT_009751f8;
  DAT_0098cc50 = DAT_00975200;
  DAT_0098cc58 = DAT_00975208;
  DAT_0098cc60 = DAT_00975210;
  DAT_0098cc68 = DAT_00975218;
  DAT_0098cc70 = DAT_00975220;
  std::string::string((string *)&DAT_0098cb78,"A");
  ___register_global_object(&DAT_0098cb78,std::string::~string,&DAT_0098cc2c);
  std::string::string((string *)&DAT_0098cb84,"B");
  ___register_global_object(&DAT_0098cb84,std::string::~string,&DAT_0098cc20);
  std::string::string((string *)&DAT_0098cb90,"C");
  ___register_global_object(&DAT_0098cb90,std::string::~string,&DAT_0098cc14);
  std::string::string((string *)&DAT_0098cb9c,"D");
  ___register_global_object(&DAT_0098cb9c,std::string::~string,&DAT_0098cc08);
  std::string::string((string *)&DAT_0098cba8,"E");
  ___register_global_object(&DAT_0098cba8,std::string::~string,&DAT_0098cbfc);
  std::string::string((string *)&DAT_0098cbb4,"F");
  ___register_global_object(&DAT_0098cbb4,std::string::~string,&DAT_0098cbf0);
  std::string::string((string *)&DAT_0098cbc0,"G");
  ___register_global_object(&DAT_0098cbc0,std::string::~string,&DAT_0098cbe4);
  std::string::string((string *)&DAT_0098cbcc,"H");
  ___register_global_object(&DAT_0098cbcc,std::string::~string,&DAT_0098cbd8);
  DAT_0098cb40 = 0;
  DAT_0098cb48 = 0x3f800000;
  DAT_0098cb30 = 0;
  DAT_0098cb38 = 0x3f80000000000000;
  DAT_0098cb20 = 0x3f800000;
  DAT_0098cb28 = 0;
  DAT_0098cb10 = 0x3f80000000000000;
  DAT_0098cb18 = 0;
  DAT_0098cb00 = 0;
  DAT_0098cb08 = 0x3f800000;
  DAT_0098caf0 = 0;
  DAT_0098caf8 = 0xbf80000000000000;
  DAT_0098cae0 = 0x3f800000;
  DAT_0098cae8 = 0;
  DAT_0098cad0 = 0xbf80000000000000;
  DAT_0098cad8 = 0;
  dVar1 = (double)_cos(0xbff921fb60000000);
  dVar2 = (double)(float)dVar1;
  dVar1 = (double)_sin(0xbff921fb60000000);
  DAT_0098cac0 = 0;
  DAT_0098cab0 = (ulonglong)(uint)(float)dVar1;
  DAT_0098cac8 = 0x3f800000;
  DAT_0098cab8 = (ulonglong)(uint)(float)dVar2 << 0x20;
  DAT_0098caa0 = (ulonglong)(uint)(float)dVar2;
  DAT_0098caa8 = (ulonglong)(uint)-(float)dVar1 << 0x20;
  DAT_0098ca90 = 0x3f80000000000000;
  DAT_0098ca98 = 0;
  if (__ZGV__ZNSt7num_putIcSt19ostreambuf_iteratorIcSt11char_traitsIcEEE2idE == '\0') {
    __ZGV__ZNSt7num_putIcSt19ostreambuf_iteratorIcSt11char_traitsIcEEE2idE = '\x01';
  }
  if (__ZGV__ZNSt8numpunctIcE2idE == '\0') {
    __ZGV__ZNSt8numpunctIcE2idE = '\x01';
  }
  FUN_007a4514();
  return;
}


