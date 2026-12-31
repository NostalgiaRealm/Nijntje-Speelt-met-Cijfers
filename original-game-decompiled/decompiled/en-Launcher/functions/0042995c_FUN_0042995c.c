
/* ==== FUN_0042995c @ 0042995c ==== 
 * signature: undefined __register FUN_0042995c(void)
 * body: 0042995c-00429980
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042995c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0048493c = _DAT_0048493c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


