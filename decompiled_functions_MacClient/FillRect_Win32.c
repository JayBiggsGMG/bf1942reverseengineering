/*
 * Program: Battlefield 1942
 * Function: _FillRect_Win32
 * Entry: 0002ba30
 * Naming: semantic
 */


undefined8 _FillRect_Win32(int param_1,tagRECT *param_2,longlong param_3)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  Rect aRStack_20 [32];
  
  _GetGWorld(&local_30,&local_2c);
  _SetGWorld(*(undefined4 *)(param_1 + 0xc),local_2c);
  _GetForeColor(auStack_28);
  _RGBForeColor(param_3 + 0x10);
  Win2MacRect(param_2,aRStack_20);
  _FillRect(aRStack_20,param_3 + 8);
  _RGBForeColor(auStack_28);
  _SetGWorld(local_30,local_2c);
  return 1;
}


