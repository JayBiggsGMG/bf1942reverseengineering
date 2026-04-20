/*
 * Program: Battlefield 1942
 * Function: dice::bf::MapEvent::MapEvent
 * Entry: 00414e4c
 * Naming: semantic
 */


/* dice::bf::MapEvent::MapEvent(__bool8, std::string const&, dice::bf::GamePlayMode, std::string
   const&) */

void __thiscall
dice::bf::MapEvent::MapEvent
          (MapEvent *this,undefined8 param_2,byte *param_3,MapEvent param_4,byte *param_5)

{
  byte bVar1;
  int unaff_100000d2;
  int unaff_1000010f;
  size_t sVar2;
  size_t sVar3;
  byte *pbVar4;
  
  bVar1 = *param_3;
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a6a8;
  this[0xf] = param_4;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    pbVar4 = param_3 + 1;
  }
  else {
    pbVar4 = *(byte **)(param_3 + 8);
  }
  sVar3 = _strlen((char *)pbVar4);
  sVar2 = 0x3f;
  if (sVar3 < 0x3f) {
    sVar2 = sVar3;
  }
  bVar1 = *param_5;
  this[0xd] = SUB41(sVar2,0);
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    pbVar4 = param_5 + 1;
  }
  else {
    pbVar4 = *(byte **)(param_5 + 8);
  }
  sVar3 = _strlen((char *)pbVar4);
  sVar2 = 0x1f;
  if (sVar3 < 0x1f) {
    sVar2 = sVar3;
  }
  bVar1 = *param_3;
  this[0xe] = SUB41(sVar2,0);
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(unaff_100000d2 + 8);
  }
  _strncpy((char *)(this + 0x10),(char *)param_3,(uint)(byte)this[0xd]);
  bVar1 = *param_5;
  this[(byte)this[0xd] + 0x10] = (MapEvent)0x0;
  if (((ulonglong)bVar1 << 0x20) >> 0x27 == 0) {
    param_5 = param_5 + 1;
  }
  else {
    param_5 = *(byte **)(unaff_1000010f + 8);
  }
  _strncpy((char *)(this + 0x50),(char *)param_5,(uint)(byte)this[0xe]);
  this[(byte)this[0xe] + 0x50] = (MapEvent)0x0;
  return;
}


