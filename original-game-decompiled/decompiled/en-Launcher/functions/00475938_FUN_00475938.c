
/* ==== FUN_00475938 @ 00475938 ==== 
 * signature: undefined __register FUN_00475938(void)
 * body: 00475938-0047595c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00475938(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c44 = _DAT_00484c44 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


