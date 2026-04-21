/*
 * Program: Battlefield 1942
 * Function: ScrollingTextBoxDraw
 * Entry: 00030bf8
 * Naming: semantic
 */


/* ScrollingTextBoxDraw(CGContext*, CGRect const*, ScrollingTextBoxData const*) */

undefined8 ScrollingTextBoxDraw(CGContext *param_1,CGRect *param_2,ScrollingTextBoxData *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  fStack_74 = *(float *)(param_3 + 0x20);
  local_80 = 0x4040000040400000;
  local_78 = (*(float *)(param_2 + 8) - 3.0) - 3.0;
  _CGRectInset(0x4008000000000000,0,&local_60,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
               *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  local_70 = local_60;
  uVar2 = local_70;
  local_68 = local_58;
  uVar1 = local_68;
  local_50 = (longlong)(int)local_80._4_4_;
  local_70._4_4_ = (float)local_60;
  local_48 = (longlong)(int)local_80._0_4_;
  local_68._4_4_ = (float)local_58;
  local_40 = (longlong)(int)(local_80._4_4_ + fStack_74);
  local_38 = (longlong)(int)(local_80._0_4_ + local_78);
  local_30 = (longlong)(int)local_70._4_4_;
  local_20 = (longlong)(int)(local_70._4_4_ + local_68._4_4_);
  local_70._0_4_ = (float)((ulonglong)local_60 >> 0x20);
  local_68._0_4_ = (float)((ulonglong)local_58 >> 0x20);
  local_90 = (undefined2)(int)local_80._4_4_;
  local_28 = (longlong)(int)local_70._0_4_;
  local_8e = (undefined2)(int)local_80._0_4_;
  local_18 = (longlong)(int)(local_70._0_4_ + local_68._0_4_);
  local_8c = (undefined2)(int)(local_80._4_4_ + fStack_74);
  local_8a = (undefined2)(int)(local_80._0_4_ + local_78);
  local_88 = (undefined2)(int)local_70._4_4_;
  local_86 = (undefined2)(int)local_70._0_4_;
  local_84 = (undefined2)(int)(local_70._4_4_ + local_68._4_4_);
  local_82 = (undefined2)(int)(local_70._0_4_ + local_68._0_4_);
  local_70 = uVar2;
  local_68 = uVar1;
  uVar2 = _NewRgn();
  _GetClip();
  _ClipRect(&local_88);
  _DrawThemeTextBox(*(undefined4 *)(param_3 + 4),0,1,1,&local_90,0,param_1);
  _SetClip(uVar2);
  _DisposeRgn(uVar2);
  return 0;
}


