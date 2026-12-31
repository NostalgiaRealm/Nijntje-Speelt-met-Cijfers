
/* ==== FUN_0042a890 @ 0042a890 ==== 
 * signature: undefined __register FUN_0042a890(void)
 * body: 0042a890-0042a8b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a890(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484a4c = _DAT_00484a4c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


