// Function: FUN_005baed0
// Address: 005baed0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005baed0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [20];
  undefined4 uStack_8;
  int iStack_4;
  
  if (DAT_009ab950 != (undefined4 *)0x0) {
    (**(code **)*DAT_009ab950)(1);
  }
  iVar2 = FUN_0045baf0(0x68);
  if (iVar2 == 0) {
    DAT_009ab950 = (undefined4 *)0x0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_1c,"roadMap");
    DAT_009ab950 = (undefined4 *)FUN_007255c0(abStack_1c,0,0,6,DAT_00a89920,DAT_00a89918);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  }
  iVar2 = DAT_009abd9c;
  for (uVar3 = 0; (iVar2 != 0 && (uVar3 < (uint)(DAT_009abda0 - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    piVar1 = *(int **)(iVar2 + uVar3 * 4);
    if (piVar1 != (int *)0x0) {
      uStack_8 = 0x5baace;
      (**(code **)(*piVar1 + 0x14))();
      *(undefined4 *)(DAT_009abd9c + uVar3 * 4) = 0;
      iVar2 = DAT_009abd9c;
    }
  }
  if (DAT_009abd8c != 0) {
    iStack_4 = DAT_009abd8c;
    uStack_8 = 0x5baaf4;
    FUN_0045bb60();
  }
  DAT_009abd8c = 0;
  DAT_009abd90 = 0;
  _DAT_009abd94 = 0;
  return;
}


