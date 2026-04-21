/*
 * Program: Battlefield 1942
 * Function: _GetStockObject
 * Entry: 00026e7c
 * Naming: semantic
 */


HGDIOBJ_Mac * _GetStockObject(int param_1)

{
  HGDIOBJ_Mac *pHVar1;
  
  switch(param_1) {
  case 0:
    pHVar1 = _sStockWhiteBrush;
    if ((_sStockWhiteBrush == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HBRUSH_Mac::HBRUSH_Mac((HBRUSH_Mac *)pHVar1,param_1);
    }
    _sStockWhiteBrush = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockWhiteBrush);
    pHVar1 = _sStockWhiteBrush;
    break;
  case 1:
    pHVar1 = _sStockLtGrayBrush;
    if ((_sStockLtGrayBrush == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HBRUSH_Mac::HBRUSH_Mac((HBRUSH_Mac *)pHVar1,param_1);
    }
    _sStockLtGrayBrush = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockLtGrayBrush);
    pHVar1 = _sStockLtGrayBrush;
    break;
  case 2:
    pHVar1 = _sStockGrayBrush;
    if ((_sStockGrayBrush == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HBRUSH_Mac::HBRUSH_Mac((HBRUSH_Mac *)pHVar1,param_1);
    }
    _sStockGrayBrush = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockGrayBrush);
    pHVar1 = _sStockGrayBrush;
    break;
  case 3:
    pHVar1 = _sStockDkGrayBrush;
    if ((_sStockDkGrayBrush == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HBRUSH_Mac::HBRUSH_Mac((HBRUSH_Mac *)pHVar1,param_1);
    }
    _sStockDkGrayBrush = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockDkGrayBrush);
    pHVar1 = _sStockDkGrayBrush;
    break;
  case 4:
    pHVar1 = _sStockBlackBrush;
    if ((_sStockBlackBrush == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HBRUSH_Mac::HBRUSH_Mac((HBRUSH_Mac *)pHVar1,param_1);
    }
    _sStockBlackBrush = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockBlackBrush);
    pHVar1 = _sStockBlackBrush;
    break;
  case 5:
    pHVar1 = _sStockNullBrush;
    if ((_sStockNullBrush == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HBRUSH_Mac::HBRUSH_Mac((HBRUSH_Mac *)pHVar1,param_1);
    }
    _sStockNullBrush = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockNullBrush);
    pHVar1 = _sStockNullBrush;
    break;
  case 6:
    pHVar1 = _sStockWhitePen;
    if ((_sStockWhitePen == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HPEN_Mac::HPEN_Mac((HPEN_Mac *)pHVar1,param_1);
    }
    _sStockWhitePen = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockWhitePen);
    pHVar1 = _sStockWhitePen;
    break;
  case 7:
    pHVar1 = _sStockBlackPen;
    if ((_sStockBlackPen == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HPEN_Mac::HPEN_Mac((HPEN_Mac *)pHVar1,param_1);
    }
    _sStockBlackPen = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockBlackPen);
    pHVar1 = _sStockBlackPen;
    break;
  case 8:
    pHVar1 = _sStockNullPen;
    if ((_sStockNullPen == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x18), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HPEN_Mac::HPEN_Mac((HPEN_Mac *)pHVar1,param_1);
    }
    _sStockNullPen = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockNullPen);
    pHVar1 = _sStockNullPen;
    break;
  default:
    pHVar1 = (HGDIOBJ_Mac *)0x0;
    break;
  case 10:
    pHVar1 = _sStockOEMFixedFont;
    if ((_sStockOEMFixedFont == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x10), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HFONT_Mac::HFONT_Mac((HFONT_Mac *)pHVar1,param_1);
    }
    _sStockOEMFixedFont = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockOEMFixedFont);
    pHVar1 = _sStockOEMFixedFont;
    break;
  case 0xb:
    pHVar1 = _sStockANSIFixedFont;
    if ((_sStockANSIFixedFont == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x10), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HFONT_Mac::HFONT_Mac((HFONT_Mac *)pHVar1,param_1);
    }
    _sStockANSIFixedFont = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockANSIFixedFont);
    pHVar1 = _sStockANSIFixedFont;
    break;
  case 0xc:
    pHVar1 = _sStockANSIVarFont;
    if ((_sStockANSIVarFont == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x10), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HFONT_Mac::HFONT_Mac((HFONT_Mac *)pHVar1,param_1);
    }
    _sStockANSIVarFont = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockANSIVarFont);
    pHVar1 = _sStockANSIVarFont;
    break;
  case 0xd:
    pHVar1 = _sStockSystemFont;
    if ((_sStockSystemFont == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x10), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HFONT_Mac::HFONT_Mac((HFONT_Mac *)pHVar1,param_1);
    }
    _sStockSystemFont = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockSystemFont);
    pHVar1 = _sStockSystemFont;
    break;
  case 0xe:
    pHVar1 = _sStockDeviceDefaultFont;
    if ((_sStockDeviceDefaultFont == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x10), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HFONT_Mac::HFONT_Mac((HFONT_Mac *)pHVar1,param_1);
    }
    _sStockDeviceDefaultFont = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockDeviceDefaultFont);
    pHVar1 = _sStockDeviceDefaultFont;
    break;
  case 0x10:
    pHVar1 = _sStockSystemFixedFont;
    if ((_sStockSystemFixedFont == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x10), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HFONT_Mac::HFONT_Mac((HFONT_Mac *)pHVar1,param_1);
    }
    _sStockSystemFixedFont = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockSystemFixedFont);
    pHVar1 = _sStockSystemFixedFont;
    break;
  case 0x11:
    pHVar1 = _sStockDefaultGUIFont;
    if ((_sStockDefaultGUIFont == (HGDIOBJ_Mac *)0x0) &&
       (pHVar1 = operator_new(0x10), pHVar1 != (HGDIOBJ_Mac *)0x0)) {
      HFONT_Mac::HFONT_Mac((HFONT_Mac *)pHVar1,param_1);
    }
    _sStockDefaultGUIFont = pHVar1;
    HGDIOBJ_Mac::AddRef(_sStockDefaultGUIFont);
    pHVar1 = _sStockDefaultGUIFont;
  }
  return pHVar1;
}


