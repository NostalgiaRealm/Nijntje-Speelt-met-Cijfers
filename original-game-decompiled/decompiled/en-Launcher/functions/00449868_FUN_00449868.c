
/* ==== FUN_00449868 @ 00449868 ==== 
 * signature: undefined1 __register FUN_00449868(int param_1)
 * body: 00449868-00449893
 */

undefined1 FUN_00449868(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x3c);
  if ((*(byte *)(param_1 + 0x3c) == 2) && (*(int *)(param_1 + 100) != 0)) {
    bVar1 = FUN_00449868(*(int *)(param_1 + 100));
    uVar2 = (uint)(byte)(&DAT_00482c38)[bVar1 & 0x7f];
  }
  return (&DAT_00482c3c)[uVar2 & 0x7f];
}


