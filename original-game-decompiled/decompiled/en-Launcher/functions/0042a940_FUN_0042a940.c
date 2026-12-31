
/* ==== FUN_0042a940 @ 0042a940 ==== 
 * signature: undefined __register FUN_0042a940(void)
 * body: 0042a940-0042a964
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a940(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484a58 = _DAT_00484a58 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


