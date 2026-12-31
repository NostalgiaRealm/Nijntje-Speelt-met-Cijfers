
/* ==== FUN_0044983c @ 0044983c ==== 
 * signature: undefined1 __register FUN_0044983c(int param_1)
 * body: 0044983c-00449867
 */

undefined1 FUN_0044983c(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x3b);
  if ((*(byte *)(param_1 + 0x3b) == 2) && (*(int *)(param_1 + 100) != 0)) {
    bVar1 = FUN_0044983c(*(int *)(param_1 + 100));
    uVar2 = (uint)(byte)(&DAT_00482c38)[bVar1 & 0x7f];
  }
  return (&DAT_00482c3c)[uVar2 & 0x7f];
}


