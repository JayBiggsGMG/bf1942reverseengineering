/*
 * Program: Battlefield 1942
 * Function: std::istream::operator>>
 * Entry: 008eb9c0
 * Naming: semantic
 */


/* std::istream::TEMPNAMEPLACEHOLDERVALUE(double&) */

longlong __thiscall std::istream::operator>>(istream *this,double *param_1)

{
  uint uVar1;
  longlong lVar2;
  char cVar4;
  num_get *pnVar3;
  sentry asStack_30 [4];
  undefined1 local_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20 [2];
  locale alStack_18 [24];
  
  lVar2 = (longlong)(int)this;
  sentry::sentry(asStack_30,lVar2,0);
  cVar4 = sentry::operator_cast_to___bool8(asStack_30);
  if (cVar4 != '\0') {
    local_2c[0] = 0;
    ios_base::getloc();
    uVar1 = *(uint *)(*(int *)this + -0xc);
    istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
              ((istreambuf_iterator<char,std::char_traits<char>> *)local_20,(streambuf *)0x0);
    istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_24,this);
    pnVar3 = use_facet<std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
                       (alStack_18);
    num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
              (auStack_28,pnVar3,local_24,local_20[0],lVar2 + (ulonglong)uVar1,local_2c,param_1);
    locale::~locale(alStack_18);
    ios_base::setstate((ios_base *)(lVar2 + (ulonglong)*(uint *)(*(int *)this + -0xc)),local_2c[0]);
  }
  sentry::~sentry(asStack_30);
  return lVar2;
}


