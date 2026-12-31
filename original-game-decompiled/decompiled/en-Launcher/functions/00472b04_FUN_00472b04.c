
/* ==== FUN_00472b04 @ 00472b04 ==== 
 * signature: undefined __register FUN_00472b04(void)
 * body: 00472b04-00472b28
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00472b04(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c0c = _DAT_00484c0c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


