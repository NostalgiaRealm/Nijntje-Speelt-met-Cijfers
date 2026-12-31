
/* ==== FUN_00406450 @ 00406450 ==== 
 * signature: undefined __register FUN_00406450(void)
 * body: 00406450-00406474
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00406450(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484674 = _DAT_00484674 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


