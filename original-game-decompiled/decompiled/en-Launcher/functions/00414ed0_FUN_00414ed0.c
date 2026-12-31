
/* ==== FUN_00414ed0 @ 00414ed0 ==== 
 * signature: undefined __register FUN_00414ed0(void)
 * body: 00414ed0-00414ef4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414ed0(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484848 = _DAT_00484848 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


