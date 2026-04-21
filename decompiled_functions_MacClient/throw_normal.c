/*
 * Program: Battlefield 1942
 * Function: __throw_normal
 * Entry: 007a19b0
 * Naming: semantic
 */


/* WARNING: Heritage AFTER dead removal. Example location: s0x00000008 : 0x007a1a44 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* __throw_normal(char*, void*, void*) */

void __throw_normal(char *param_1,void *param_2,void *param_3)

{
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  char *pcStack00000018;
  void *pvStack0000001c;
  void *pvStack00000020;
  undefined1 auStack_3c0 [920];
  uint uStack_28;
  undefined1 *puStack_24;
  undefined1 *puStack_1c;
  char *pcStack_14;
  void *pvStack_10;
  void *pvStack_c;
  
  uStack_28 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
              (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
              (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
              | (uint)(in_cr7 & 0xf);
  pcStack00000018 = param_1;
  pvStack0000001c = param_2;
  pvStack00000020 = param_3;
  puStack_24 = (undefined1 *)register0x0000000c;
  puStack_1c = (undefined1 *)register0x0000000c;
  pcStack_14 = param_1;
  pvStack_10 = param_2;
  pvStack_c = param_3;
  FUN_007a1c44(auStack_3c0);
  return;
}


