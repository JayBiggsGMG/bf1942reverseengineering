/*
 * Program: Battlefield 1942
 * Function: dice::bf::operator<
 * Entry: 003ce740
 * Naming: semantic
 */


/* dice::bf::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ToneBufferDesc const&, dice::bf::ToneBufferDesc
   const&) */

ulonglong dice::bf::operator<(ToneBufferDesc *param_1,ToneBufferDesc *param_2)

{
  char cVar3;
  longlong lVar1;
  ulonglong uVar2;
  
  if ((ulonglong)(byte)param_1[0xd] == (ulonglong)(byte)param_2[0xd]) {
    if ((ulonglong)(byte)param_1[0xc] == (ulonglong)(byte)param_2[0xc]) {
      if ((ulonglong)(byte)param_1[0xe] == (ulonglong)(byte)param_2[0xe]) {
        cVar3 = std::operator==();
        if (cVar3 == '\0') {
          lVar1 = std::string::compare((string *)param_1,(string *)param_2);
          uVar2 = (ulonglong)(lVar1 << 0x20) >> 0x3f;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = ((ulonglong)(byte)param_1[0xe] - (ulonglong)(byte)param_2[0xe] << 0x20) >> 0x3f;
      }
    }
    else {
      uVar2 = ((ulonglong)(byte)param_1[0xc] - (ulonglong)(byte)param_2[0xc] << 0x20) >> 0x3f;
    }
  }
  else {
    uVar2 = ((ulonglong)(byte)param_1[0xd] - (ulonglong)(byte)param_2[0xd] << 0x20) >> 0x3f;
  }
  return uVar2;
}


