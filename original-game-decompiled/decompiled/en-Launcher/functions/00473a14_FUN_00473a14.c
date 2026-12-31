
/* ==== FUN_00473a14 @ 00473a14 ==== 
 * signature: undefined __register FUN_00473a14(void)
 * body: 00473a14-00473a38
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00473a14(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c24 = _DAT_00484c24 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


