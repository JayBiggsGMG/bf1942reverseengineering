/*
 * Program: Battlefield 1942
 * Function: _GOADecryptByte
 * Entry: 0026ef94
 * Naming: semantic
 */


byte _GOADecryptByte(int param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = *(char *)(param_1 + 0x101) + *(char *)(param_1 + (uint)*(byte *)(param_1 + 0x100));
  *(byte *)(param_1 + 0x101) = bVar2;
  *(byte *)(param_1 + 0x100) = *(byte *)(param_1 + 0x100) + 1;
  bVar1 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x104));
  *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x104)) =
       *(undefined1 *)(param_1 + (uint)bVar2);
  *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x101)) =
       *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x103));
  *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x103)) =
       *(undefined1 *)(param_1 + (uint)*(byte *)(param_1 + 0x100));
  *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x100)) = bVar1;
  bVar1 = *(char *)(param_1 + 0x102) + *(char *)(param_1 + (uint)bVar1);
  *(byte *)(param_1 + 0x102) = bVar1;
  bVar1 = param_2 ^ *(byte *)(param_1 +
                             ((uint)*(byte *)(param_1 + (uint)bVar1) +
                              (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x100)) & 0xff)) ^
          *(byte *)(param_1 +
                   (uint)*(byte *)(param_1 +
                                  ((uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x104)) +
                                   (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x101)) +
                                   (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x103)) &
                                  0xff)));
  *(byte *)(param_1 + 0x103) = bVar1;
  *(byte *)(param_1 + 0x104) = param_2;
  return bVar1;
}


