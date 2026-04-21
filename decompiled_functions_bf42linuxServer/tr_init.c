// Original: _tr_init
// Cleaned: tr::init
// Address: 0x08100B90


void __regparm2 _tr_init(undefined4 param_1,undefined4 param_2,int param_3)

{
  tr_static_init(param_2);
  *(undefined1 **)(param_3 + 0xb18) = static_l_desc;
  *(int *)(param_3 + 0xb10) = param_3 + 0x8c;
  *(undefined1 **)(param_3 + 0xb24) = static_d_desc;
  *(undefined1 **)(param_3 + 0xb30) = static_bl_desc;
  *(int *)(param_3 + 0xb1c) = param_3 + 0x980;
  *(undefined2 *)(param_3 + 0x16b0) = 0;
  *(undefined4 *)(param_3 + 0x16b4) = 0;
  *(int *)(param_3 + 0xb28) = param_3 + 0xa74;
  *(undefined4 *)(param_3 + 0x16ac) = 8;
  init_block();
  return;
}

